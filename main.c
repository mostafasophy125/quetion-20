/*
  Write a C program to evaluate the expression: result = (a + b) * c / d - e, where a, b, c, d, and e are input by
the user.
 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int a,b,c,d,e;
  puts("Enter 4 input number :");
  scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
  int result = (a + b) * c / d - e;

  printf("result=%d",result);


    return 0;
}
