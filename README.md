# **Ultrasonic Distance Measurement using HC-SR04 and Arduino**

## **Overview**

This project demonstrates how to measure distance using an HC-SR04 ultrasonic sensor and an Arduino board. The sensor emits ultrasonic waves and measures the time taken for the echo to return, allowing the Arduino to calculate the distance to an object.

## **Components Used**

* Arduino Uno / Nano
* HC-SR04 Ultrasonic Sensor
* Jumper Wires
* USB Cable

## **Wiring**

| HC-SR04 Pin | Arduino Pin |
| ----------- | ----------- |
| VCC         | 5V          |
| GND         | GND         |
| TRIG        | D9          |
| ECHO        | D10         |

## **How It Works**

1. The Arduino sends a 10 µs pulse to the TRIG pin.
2. The HC-SR04 emits an ultrasonic sound wave.
3. The wave reflects off nearby objects and returns to the sensor.
4. The ECHO pin stays HIGH for the duration of the sound wave's round trip.
5. The Arduino measures this time and converts it into distance.

### **Distance Formula**

Distance (cm) = (Duration × 0.0343) / 2

Where:

* Duration = Echo pulse width in microseconds (µs)
* 0.0343 cm/µs = Speed of sound
* Division by 2 accounts for the round trip of the sound wave

## **Features**

* Real-time distance measurement
* Serial Monitor output
* Simple and beginner-friendly implementation
* Compatible with Arduino Uno and Nano

## **Example Output**

Duration: 580 us
Distance: 10.0 cm

Duration: 1160 us
Distance: 20.0 cm

## **Applications**

* Obstacle Avoidance Robots
* Smart Parking Systems
* Distance Measurement Devices
* Robotics Projects
* Automated Door Systems

## **Future Improvements**

* Add LCD/OLED display output
* Integrate buzzer alerts
* Control motors based on obstacle distance
* Wireless monitoring using NRF24L01 modules
