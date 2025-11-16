/*
 * Rhythm Science Sound
 * introduction to electronic sound synthesis with Arduino
 * rhythmsciencesound.com
 */
 const int SPEAKER = 9;
 const int Pitch_Knob = A0;
 int frequency;
 int pitch;
void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
frequency = analogRead(Pitch_Knob);
pitch = frequency;
tone(SPEAKER, pitch);
}
