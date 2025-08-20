#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert Rs to Dollars.*/
	int a,b;
	clrscr();
	printf(" Enter the number of Rupees ");
	scanf("%d", &a);    //input
	b=a/48;
	printf(" %dRrs = %ddollars.\n", a,b);
	getch();
}