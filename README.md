Project Name: Arduino_Project
Type: Basic Arduino Project
License: MIT License (Copyright © 2025 debabratamca)

Project Configuration
Setting	Value
Platform	AVR (Atmel AVR microcontrollers)
Board	Arduino UNO
Framework	Arduino
Debug Tool	SimAVR
Debug Speed	115200 baud
Dependencies	jdolinay/avr-debugger v1.5
Functionality: LED Board with Pushbutton
This is a simple Arduino project that implements a toggle LED control system using a pushbutton.

Hardware Setup:

LED: Connected to Pin 13 (built-in LED on Arduino UNO)
Pushbutton: Connected to Pin 7 with internal pull-up resistor
How It Works:

The setup phase configures Pin 13 as OUTPUT (LED) and Pin 7 as INPUT_PULLUP (button)
The main loop continuously reads the button state
When the button is pressed (LOW signal detected), the LED toggles its state
The logic uses edge detection - it only toggles when transitioning from unpressed to pressed
The LED state is maintained and reflected on the output pin
Code Logic:

Uses debounce-like approach by tracking previous button state (prev_btn_read)
Only processes button press when state changes from HIGH to LOW
Toggles LED state using bitwise NOT operator: led_state = !led_state
Project Structure
Available Build Tasks
PlatformIO Build - Compiles the project
PlatformIO Upload - Compiles and uploads to Arduino UNO (COM3)
PlatformIO Monitor - Opens serial monitor on COM3 (115200 baud)
