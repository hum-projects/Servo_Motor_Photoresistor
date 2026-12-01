#include <Servo.h>
int servoPin = 9;
int servoPos = 1500;
int lightPin = A2;
int lightVal;
int dt = 200;
Servo myServo;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myServo.attach(servoPin);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  Serial.println(lightVal);
  delay(dt);
  servoPos = (180./43.) * (lightVal - 500.) + 600.; 
  myServo.writeMicroseconds(servoPos);
}
