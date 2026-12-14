#include <stdio.h>


int main () {

int a = 12345678;
int b = 7895643;

unsigned char *p = (unsigned char *)&a;
unsigned char *t = (unsigned char *)&b;

printf("The first byte of a -> %d\n", p[0]);
printf("The second byte of a -> %d\n", p[1]);
printf("The third byte of a -> %d\n", p[2]);
printf("The fourth byte of a -> %d\n", p[3]);

printf("The first byte of b -> %d\n", t[0]);
printf("The second byte of b -> %d\n", t[1]);
printf("The third byte of b -> %d\n", t[2]);
printf("The fourth byte of b -> %d\n", t[3]);

printf("a-i 2rd %d\n", p[2]); 
printf("b-i 1in %d\n", t[1]);


int sum = p[2] + t[1];
printf("sum is: %d\n", sum);


p[0] = sum;

printf("%d\n", a); 

 }
  
