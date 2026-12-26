# ARM-Based Real-Time Digital Automotive Instrument Cluster

## Project Overview

The **ARM-Based Real-Time Digital Automotive Instrument Cluster** is an embedded systems project developed using two LPC2129 microcontrollers based on the ARM7TDMI-S architecture.

The system uses **Controller Area Network (CAN)** communication to exchange vehicle-related information between two independent nodes, Node A and Node B.

The project focuses on automotive parameter monitoring, sensor interfacing, data acquisition, interrupt handling and inter-controller communication using Embedded C.

## System Architecture

The project consists of two LPC2129 development boards communicating through the CAN protocol.

- **Node A – Data Acquisition and Transmission:** Handles sensor interfacing, input operations, data processing and CAN data transmission.
- **Node B – Data Reception and Monitoring:** Receives CAN messages and handles the corresponding data processing and monitoring operations.

## Hardware Requirements

- LPC2129 ARM7 Development Boards (2)
- LM35 Temperature Sensor
- HC-SR04 Ultrasonic Sensor
- Fuel Sensor
- CAN Transceiver Modules
- UART-to-USB Converter
- Connecting Wires and Supporting Components

## Software Requirements

- **Programming Language:** Embedded C
- **IDE:** Keil µVision
- **Microcontroller Programming Tool:** Flash Magic
- **Microcontroller:** LPC2129
- **Processor Architecture:** ARM7TDMI-S

## Key Features and Implementations

- **CAN Communication:** Data exchange between two LPC2129 microcontrollers using the CAN protocol.
- **Sensor Interfacing:** Interfacing automotive-related sensors for parameter monitoring.
- **ADC:** Acquiring and processing analog sensor data.
- **UART:** Serial communication and monitoring of sensor values.
- **GPIO:** Digital input and output interfacing.
- **Timers:** Implementing timing operations and pulse measurement.
- **External Interrupts:** Handling external events through interrupt mechanisms.
- **Fuel Monitoring:** Fuel sensor interfacing and related data processing.

## Communication Protocol

The Controller Area Network (CAN) protocol is used for communication between Node A and Node B.

- **CAN Baud Rate:** 125 kbps
- **Communication Architecture:** Two-node communication.
- **Data Exchange:** CAN identifiers, Data Length Code (DLC) and data fields.
- **Interface:** CAN transceiver modules.

## Repository Structure

```text
ARM-Based-Automotive-Instrument-Cluster/
│
├── Node_A/
│   ├── Node_A_main.c
│   ├── adc_driver.c
│   ├── can1_driver.c
│   ├── delay.c
│   ├── ext_intr_CL_IL_HL.c
│   ├── fuel_sensor.c
│   ├── header.h
│   └── uart0_driver.c
│
├── Node_B/
│   ├── can1_driver_rx.c
│   ├── delay.c
│   ├── header.h
│   ├── node_B_main.c
│   ├── p1.ini
│   ├── timer_intr.c
│   └── uart0_driver.c
│
├── README.md
└── .gitignore
```

## Node A – Source File Description

| File | Description |
|---|---|
| `Node_A_main.c` | Main application program |
| `adc_driver.c` | ADC configuration and data acquisition |
| `can1_driver.c` | CAN1 communication and transmission |
| `delay.c` | Delay generation functions |
| `ext_intr_CL_IL_HL.c` | External interrupt handling for CL, IL and HL |
| `fuel_sensor.c` | Fuel sensor interfacing and processing |
| `header.h` | Header file containing declarations, definitions and macros |
| `uart0_driver.c` | UART0 serial communication driver |

## Node B – Source File Description

| File | Description |
|---|---|
| `node_B_main.c` | Main application program |
| `can1_driver_rx.c` | CAN1 reception driver |
| `delay.c` | Delay generation functions |
| `header.h` | Header file containing declarations, definitions and macros |
| `p1.ini` | Contains test code used to verify CAN transmission (TX) through the peripheral testing environment |
| `timer_intr.c` | Timer interrupt implementation |
| `uart0_driver.c` | UART0 serial communication driver |

## Learning Outcomes

Through this project, I gained hands-on experience in:

- ARM7 microcontroller programming.
- Embedded C programming and register-level interfacing.
- CAN protocol implementation and communication.
- ADC configuration and sensor interfacing.
- UART, GPIO and timer programming.
- External interrupt handling.
- Multi-node embedded system development.
- Automotive embedded system concepts.

## Development Environment

| Parameter | Details |
|---|---|
| Microcontroller | LPC2129 |
| Processor Architecture | ARM7TDMI-S |
| Programming Language | Embedded C |
| IDE | Keil µVision |
| Programming Tool | Flash Magic |
| Communication Protocol | CAN |
| CAN Baud Rate | 125 kbps |
| Number of Nodes | 2 |

## Project Status

**Completed**

Successfully implemented an ARM-based real-time automotive instrument cluster using two LPC2129 microcontrollers, incorporating CAN communication, sensor interfacing and peripheral integration.

---

**Author:** Chandrakala Peddakotla

*Exploring Embedded Systems, ARM Microcontrollers and Automotive Electronics.*
