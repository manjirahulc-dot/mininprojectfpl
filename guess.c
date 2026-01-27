#include <time.h>
#include <stdlib.h>
#include<stdio.h>
void main()
{
printf("Fundamental of Programming Language Mini Project \n      -------GUESS NUMBER------\n");
printf("By:--\nManjiree Rahul Choudhari(F25311006),\nSwara Kulkarni(F25311015),\nSaish Bapat(F25311001),\nHarshad Salve(F2531108),");
printf("\nFirst-Year Mechanical Engineering-1 P Batch");
int ank;
    //generating a random number
srand(time(NULL));
int r = rand()%10+1;
 paratkaraata:

printf("\nEnter number between 1 to 10:");
scanf("%d",&ank);

if(1<=ank && ank<=10)
printf("");
else
    goto ed;
//to check if guessed number is high low or equal
if(ank>r)
   {
    printf("\nHigh");
    goto paratkaraata;
   }
if(ank<r)
    {printf("\nLow");
    goto paratkaraata;

}
if(ank==r)
    {printf("\nCorrect guess");
    goto byebye;}

ed:
    printf("Invalid number");

byebye:
}
