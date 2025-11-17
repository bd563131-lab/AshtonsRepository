void setup() {
#include <Arduino.h>
#include <MeMCore.h>


MeDCMotor motor1(M1);
MeDCMotor motor2(M2);

void setup() {
  // put your setup code here, to run once:
  motor1.run(100); // Can be an int from -255 to 255
  motor2.run(-100);
  delay(1000);
  motor1.stop();
  motor2.stop();
 
}

void loop() {
  // put your main code here, to run repeatedly:
#include <MeMCore.h>

MeRGBLED led(0, 30);

void setup()
{
  led.septin(13);
}

void loop()
{
  led.setColor(255, 255, 255); //Set both LED to White
  led.show();                   // Must use .show() to make new color take effect.
  delay(500);

  led.setColorAt(0, 255, 0, 0); //Set LED0 (RGBLEd1) (RightSide) to Red
  led.setColorAt(1, 0, 0, 255); //Set LED1 (RGBLED2) (Lefside) to Blue
  led.show();
  delay(500);

  led.setColorAt(0,0,0,255); //Set LED0 (RGBLED1) (Rightside) to Blue
  led.setColorAt(1,255,0,0); //Set LED1 (RGBLED2) (LeftSide) to Red

  #include <MeCore.h>

  MeDCMotor motor(M1); //Motor1 is Left Motor
  MeDCMotor motor(M2); //Motor2 is Right Motor

  void setup(){}

  void loop()
  {
    //motor.run() maximum speed is 255 to -255, 0 is stop
    motor.run(-100); //Motor1 (Left) forward is -negative
    motor2.run(100); //Motor2 (Right) forward is +positive
    delay(500);

    motor1.run(100); //Motor1 (Left) backward is +positive
    motor2.run(-100); //Motor2 (Right) backward is -negative
` Z
    motor1.stop(); //Stop Motor1
    motor2.stop(); //Stop Motor1
    delay(500);
  }