#include <Arduino.h>
#include <M5_PbHub.h>
#include <MicroOscSlip.h>

#define channelSensor 0
#define channelAngle 1

M5_PbHub myPbHub;
MicroOscSlip<128> monOsc(&Serial);

void setup() {
  Wire.begin();
  myPbHub.begin();
  Serial.begin(115200);

}

void loop() {
  
  int lectureSensor = myPbHub.analogRead(channelSensor);
  int lectureAngle = myPbHub.analogRead(channelAngle);

  monOsc.sendInt( "/sensor" , lectureSensor);
  monOsc.sendInt( "/angle" , lectureAngle);
  
  delay(20);
}