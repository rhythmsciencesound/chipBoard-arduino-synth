/*
 * Rhythm Science Sound
 * introduction to electronic sound synthesis with Arduino
 * rhythmsciencesound.com
 */
 const int SPEAKER = 9;
 const int PITCH_KNOB = A0;
 const int TRIGGER = 8;
 int frequency;
 int pitch;
 int trigger_state;
void setup() {
  // put your setup code here, to run once:
pinMode(TRIGGER, INPUT_PULLUP);

}

void loop() {
  // put your main code here, to run repeatedly:
  
frequency = analogRead(PITCH_KNOB);
pitch = frequency;
trigger_state = digitalRead(TRIGGER);
if(trigger_state==LOW){
tone(SPEAKER, pitch);
}
if(trigger_state==HIGH){
noTone(SPEAKER);
}
}
