#include <Servo.h>
#include <LiquidCrystal.h>

LiquidCrystal lcd1(13, A0, A1, A2, A3, A4);

Servo servo1;
Servo servo2;

#define TRIG1 2
#define ECHO1 3
#define TRIG2 4
#define ECHO2 5

#define SERVO1_PIN 9
#define SERVO2_PIN 10

#define BUZZER 8

#define RED1 6
#define GREEN1 7
#define RED2 11
#define GREEN2 12

long duration;
bool tComing = 0;
int dState = 0;
int gate=0;


float getDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delay(2);
  digitalWrite(trigPin, HIGH);
  delay(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);
  float distance = duration * 0.034 / 2;
  return distance;
}

void setup() {

  pinMode(TRIG1, OUTPUT);
  pinMode(ECHO1, INPUT);
  pinMode(TRIG2, OUTPUT);
  pinMode(ECHO2, INPUT);

  pinMode(BUZZER, OUTPUT);

  pinMode(RED1, OUTPUT);
  pinMode(GREEN1, OUTPUT);
  pinMode(RED2, OUTPUT);
  pinMode(GREEN2, OUTPUT);

  servo1.attach(SERVO1_PIN);
  servo2.attach(SERVO2_PIN);

  lcd1.init();
  lcd1.backlight();
  if (gate ==0){
  
  servo1.write(0);
  servo2.write(0);
  }

  lcd1.setCursor(0, 0);
  lcd1.print("WELCOME TO");
  lcd1.setCursor(0, 1);
  lcd1.print("RAILWAY CROSSING");
  
  digitalWrite(GREEN1, HIGH);
  digitalWrite(GREEN2, HIGH);
}

void loop() {

  float d1 = getDistance(TRIG1, ECHO1);
  float d2 = getDistance(TRIG2, ECHO2);

  
  //Warning train coming
  if (d1>0 && d1<15) {
    digitalWrite(RED1, HIGH);
    digitalWrite(GREEN1, LOW);
    digitalWrite(RED2, HIGH);
    digitalWrite(GREEN2, LOW);
	
    if (tComing==0){
    if (dState != 1) {
      lcd1.clear();
      lcd1.setCursor(0, 0);
      lcd1.print("Train Coming");
      lcd1.setCursor(0, 1);
      lcd1.print("Gate Closing");
      dState = 1;
    }
     tone(BUZZER, 750);
    delay(300);
    noTone(BUZZER);
      tComing=1;
    }
    if (dState != 2) {
      lcd1.clear();
      lcd1.setCursor(0, 0);
      lcd1.print("Train Passing");
      lcd1.setCursor(0, 1);
      lcd1.print("Gate Closed");
      dState = 2;
	}
    for(int i =0;i<=90;i++){
      if(gate==1){
        break;
      }
      servo1.write(i);
      servo2.write(i);
      delay(10);
    }
    gate =1;
    tone(BUZZER, 750);
    delay(850);
    noTone(BUZZER);
  }

  //Gate Opening
  else if (d2>0 && d2<10) {
    digitalWrite(RED1, LOW);
    digitalWrite(GREEN1, HIGH);
    digitalWrite(RED2, LOW);
    digitalWrite(GREEN2, HIGH);

    if (dState != 0) {
      lcd1.clear();
      lcd1.setCursor(0, 0);
      lcd1.print("Safe to Go");
      lcd1.setCursor(0, 1);
      lcd1.print("Gate Open");
      dState = 0;
    }
    if(gate==1){
      for (int i = 90;i>=0;i--){
        servo1.write(i);
        servo2.write(i);
        delay(10);
      }
      gate=0;
    }
    tComing=0;
  }
  
}