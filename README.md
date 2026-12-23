<div align="center">

# LeakAlert – Multi-Gas Leakage Monitor

<img src="Gas Leak Detector Thumbnail_page-0001.jpg" width="800">
</div>

# LeakAlert – LPG & Flammable Gas Alert System

## Overview
LeakAlert is an Arduino-based LPG and flammable gas alert system designed to detect elevated gas levels and provide an early warning using an LCD display and buzzer.

The system uses an MQ-6 gas sensor to monitor gas levels and an Arduino UNO to process sensor readings.

## Components Used
- Arduino UNO
- MQ-6 Gas Sensor
- 16x2 I2C LCD Display
- Buzzer
- Jumper Wires
- Breadboard

## Pin Connections

| Component | Arduino Pin |
|---|---|
| MQ-6 Analog Output | A1 |
| Buzzer | D3 |
| LCD SDA | A4 |
| LCD SCL | A5 |
| LCD VCC | 5V |
| LCD GND | GND |

## Circuit Diagram

The following diagram illustrates the hardware connections between the Arduino UNO, MQ-6 gas sensor, buzzer, and 16x2 I2C LCD display.

<div align="center">

<img src="circuit_MQ6_diagram.png" width="800" alt="LeakAlert Circuit Diagram">

</div>

## Working Principle
1. The MQ-6 sensor monitors LPG-related gas levels.
2. Arduino reads the sensor's analog output.
3. The reading is compared with a predefined threshold.
4. If the reading exceeds the threshold, the buzzer activates.
5. The LCD displays the corresponding gas alert.

## Detection Threshold
Experimental threshold: 350 (raw ADC reading).

The threshold requires calibration under suitable testing conditions.

## Software Used
- Arduino IDE
- Embedded C++
- LiquidCrystal_I2C Library

## Future Improvements
- Better sensor calibration.
- Wireless alert notifications using ESP32 microcontroller.
- Improved enclosure design.
- Battery backup.

## Project Status
Working Prototype.

## Disclaimer
This is an educational prototype, not a certified gas safety device. It must not replace approved LPG detectors or safety systems.
