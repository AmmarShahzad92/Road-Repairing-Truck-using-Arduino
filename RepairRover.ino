#include <Servo.h>
#include <SoftwareSerial.h>
SoftwareSerial BT(11,12);
Servo flapper;
Servo filler;
int LMF= 5;  
int LMR= 6;
int RMF= 7;
int RMR= 8;
int LMS= 9;
int RMS= 10;
int flapper= 3;
int filler= 11; 
char t;
void setup() {
  // put your setup code here, to run once:=
pinMode (LMF, OUTPUT);
pinMode (LMR, OUTPUT);
pinMode (RMF, OUTPUT);
pinMode (RMR, OUTPUT);
pinMode (RMS, OUTPUT);
pinMode (LMS, OUTPUT);
Serial.begin(9600);
BT.begin(9600);
}

void loop() 
{
  // put your main code here, to run repeatedly:
if(BT.available())
{
    char core=BT.read();
  if(t=='F'){
  digitalWrite(LMF,HIGH);
  digitalWrite(RMF,HIGH);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}
 
else if(t=='B'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,HIGH);
  digitalWrite(RMR,HIGH);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='L'){
  digitalWrite(LMF,HIGH);
  digitalWrite(RMF,HIGH);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='R'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,HIGH);
  digitalWrite(RMR,HIGH);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='G'){
  digitalWrite(LMF,HIGH);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='l'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,HIGH);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='H'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,HIGH);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}
  
  else if(t=='J'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,HIGH);
  analogWrite(LMS,125);
  analogWrite(RMS,125);}

  else if(t=='S'){
  digitalWrite(LMF,LOW);
  digitalWrite(RMF,LOW);
  digitalWrite(LMR,LOW);
  digitalWrite(RMR,LOW);
  analogWrite(LMS,0);
  analogWrite(RMS,0);
  }

if(t=='O')
  {
  filler.write(50);
  filler.write(0);
 int i;
 for(i=0, i<30, i)
   {
   filler.write(i);
   delay(50);
   }
  }
 }  
} 
