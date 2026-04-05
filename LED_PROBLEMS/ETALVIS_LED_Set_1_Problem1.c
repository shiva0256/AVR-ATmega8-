void setup() {
  volatile char *dird,*outd;
  dird=0x2A;
  *dird=0x80;
  outd=0x2B;
  *outd=0x80;


}
