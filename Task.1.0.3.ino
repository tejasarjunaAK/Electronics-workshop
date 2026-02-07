//Task.1.0.3

int button=3;
int ledPin=2;
int last_state=HIGH;
int current_state=HIGH;
void setup(){
 pinMode(button,INPUT_PULLUP);
 pinMode(ledPin,OUTPUT);
}
void loop(){
 last_state=current_state;
 current_state=digitalRead(button);
 if (current_state==LOW && last_state==HIGH){
   if( digitalRead(ledPin)==LOW){
   digitalWrite(ledPin,HIGH);
   delay(500);}
   else{
   digitalWrite(ledPin,LOW);
   delay(500);
   }}
 
