#include<stdio.h>        //Standard input output header file.
#include<conio.h>           //console input output header file.
void main()              //main function where execution begins.
{
int a,b,c;   // declare variable.
clrscr();      //clear the screen(Turbo c only)
printf("\n1. press 1 key to add two number.");
printf("\n2. press 2 key to subtract two number.");
printf("\n3. press 3 key to multiplication two number.");    //prints output on the screen
printf("\n4. press 4 key to devision two number.");
printf("\n5. press 5 key to mode two number.\n");
printf("Enter the number : ");
scanf("%d",&c);    //Reads input from keyboard.
printf("Enter user first number : ");
scanf("%d",&a);
printf("Enter user second number : ");
scanf("%d",&b);
switch(c){     // Used to check multiple condions.
case 1:  // Represents a specific value.
printf("sum is=%d\n",a+b);    //Add two value.
break;   // Stops the executions of switch.
case 2:
printf("sub is =  %d\n",a-b); //Subtratct two value.
break;
case 3:
printf("multi is = %d\n",a*b); //Multiply two value.
break;
case 4:
printf("devision is =  %d\n",a/b); //devision two value.
break;
case 5:
printf("mode is =%d \n",a%b);  // Mode two value.
break;
default :
printf("Fun mood main ho kya!");
break;
}
getch();  // Waits for a key press before closing the program
}