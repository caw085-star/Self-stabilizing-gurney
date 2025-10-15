/*
  ADXL3xx

  Reads an Analog Devices ADXL3xx accelerometer and communicates the
  acceleration to the computer. The pins used are designed to be easily
  compatible with the breakout boards from SparkFun, available from:
  https://www.sparkfun.com/categories/80

  The circuit:
  - analog 0: accelerometer self test
  - analog 1: z-axis
  - analog 2: y-axis
  - analog 3: x-axis
  - analog 4: ground
  - analog 5: vcc

  created 2 Jul 2008
  by David A. Mellis
  modified 30 Aug 2011
  by Tom Igoe

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/sensors/ADXL3xx/
*/

// these constants describe the pins. They won't change:
const int groundpin = 18;  // analog input pin 4 -- ground
const int powerpin = 19;   // analog input pin 5 -- voltage
const int xpin = A3;       // x-axis of the accelerometer
const int ypin = A2;       // y-axis
const int zpin = A1;       // z-axis (only on 3-axis models)
 int Mtilt1 =8 ;
 int Mtilt2 = 9; //pin for tilt motor
 int Mpitch1 = 3;
 int Mpitch2 = 2;// pin for pitch motor
 int tilt;
  int pitch;

void setup() {
  // initialize the serial communications:
  Serial.begin(9600);

  // Provide ground and power by using the analog inputs as normal digital pins.
  // This makes it possible to directly connect the breakout board to the
  // Arduino. If you use the normal 5V and GND pins on the Arduino,
  // you can remove these lines.
  pinMode(groundpin, OUTPUT);
  pinMode(powerpin, OUTPUT);
  digitalWrite(groundpin, LOW);
  digitalWrite(powerpin, HIGH);
  pinMode(Mtilt1, OUTPUT);
  pinMode(Mtilt2, OUTPUT);
  pinMode(Mpitch1, OUTPUT);
  pinMode(Mpitch1, OUTPUT);
}

void loop() {
  // print the sensor values:
  Serial.print(analogRead(xpin));
  // print a tab between values:
  Serial.print("\t");
  Serial.print(analogRead(ypin));
  // print a tab between values:
  Serial.print("\t");
  Serial.print(analogRead(zpin));
  Serial.println();
  // delay before next reading:
 tilt = xpin - 300; // true value of the gyro need to be calibrated
 pitch = ypin - 300;
  while (tilt == 0 && pitch ==0){
    digitalWrite(Mtilt1, LOW);
    digitalWrite(Mtilt2, LOW);
    digitalWrite(Mpitch1, LOW);
    digitalWrite(Mpitch2, LOW);
    tilt = xpin - 300; 
 pitch = ypin - 300;
  }
while(tilt == !0 || pitch ==!0){
  if(tilt > 0){
    digitalWrite(Mtilt1, HIGH);
    digitalWrite(Mtilt2, LOW);
  }
  if(tilt < 0){
    digitalWrite(Mtilt1, LOW);
    digitalWrite(Mtilt2, HIGH);
  }
  if(tilt == 0){
    digitalWrite(Mtilt1, LOW);
    digitalWrite(Mtilt2, HIGH);
  }
  if(pitch > 0){
   digitalWrite(Mpitch1, HIGH);
    digitalWrite(Mpitch2, LOW); 
  }
  if(pitch < 0){
    digitalWrite(Mpitch1, LOW);
    digitalWrite(Mpitch2, HIGH);
  }
  if(pitch == 0){
    digitalWrite(Mpitch1, LOW);
    digitalWrite(Mpitch2, LOW);
  }
   tilt = xpin - 300; 
 pitch = ypin - 300;
}

}
