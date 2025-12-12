
//Program that will take two numbers (a, b) as inputs and compute the value of the equation – (Without using math.h)
/*X = (3.31a² + 2.01b³) / (7.16b² + 2.01a³)*/
#include<stdio.h>

int main()
{
  float a,b;
  printf("The value of the equation:\n");
  scanf("%f%f",&a,&b);
  float x=(3.31*a*a+2.01*b*b*b)/ (7.16*b*b+2.01*a*a*a);
  printf("x=%f",x);
}
