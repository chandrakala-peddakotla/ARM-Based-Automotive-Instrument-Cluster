/*nodeB*/
#include<lpc21xx.h>
#include "header.h"
#define led (1<<11)   //for temp exceeds

#define h_led (1<<2)
#define i_led (1<<3)
#define c_led (1<<4)

CAN1 r1;


extern u8 flag,t_flag;
int main(){
	int hl=0,il=0,cl=0,speed=0,fuel=0,temp=0;
	can1_init();
	timer1_init();
	config_vic_for_can1();

	uart0_init(9600);

	uart0_tx_string("in nodeB\r\n");
	IODIR0|=led | h_led | i_led  |c_led ;
	IOSET0=led | h_led | i_led  |c_led;

	while(1){
	   if(flag)
	   {
	   	flag=0;
		if(r1.id==0x100)
		{
			speed=r1.byteA;
			hl= r1.byteB&1;
			il=(r1.byteB)&2;
			cl= (r1.byteB)&4;
		}
		else if(r1.id==0x101)
		{
			fuel=r1.byteA;
			temp=r1.byteB;
			if(temp>=50)
				IOCLR0=led;
			else
				IOSET0=led;
		}
		}
		if(t_flag)
		{
			t_flag=0;

			if(hl)
			{
				IOCLR0=h_led;
				uart0_tx_string("\r\nHeadlight ON\r\n");
				}
			else
			{
				IOSET0=h_led;
		   		uart0_tx_string("\r\nHeadlight OFF\r\n");
			  }
		 
			if(il)
			{
				IOCLR0=i_led;
				uart0_tx_string("Indicator ON\r\n");
				}
			else
			{
				IOSET0=i_led;
		   		uart0_tx_string("Indicator OFF\r\n");
			}
					
			if(cl)
			{
				IOCLR0=c_led;
				uart0_tx_string("Central Lock ON\r\n");
			}
			else
			{
				IOSET0=c_led;
		  		uart0_tx_string("Central Lock OFF\r\n");
			}

		  	uart0_tx_string("SPEED: ");
		  	uart0_integer(speed);
		  	uart0_tx_string(" KM/H\r\n");

		  	uart0_tx_string("Fuel level : ");
		  	if(fuel==0)
		  		uart0_tx_string("FULL\r\n");
		  	else if(fuel<=10)
		  		uart0_tx_string("75% \r\n");
		  	else if(fuel<=20)
		  		uart0_tx_string("50% \r\n");
		  	else if(fuel<=30)
		  		uart0_tx_string("25% \r\n");
		  	else
		  		uart0_tx_string("EMPTY \r\n");

		  	uart0_tx_string("Temp : ");
		  	uart0_integer(temp);
		  	uart0_tx_string("\r\n\n");
			}
	
}
}
