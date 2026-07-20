#include<stdio.h>
int main()
{
	float num1,num2;
	int choice;
	printf("enter first number:");
	scanf("%f",&num1);
	printf("enter second number:");
	scanf("%f",&num2);
	printf("\n choose an operation:\n);
	printf("1. Addition\n");
	printf("2. Subtraction\n");
	printf("3. Multiplication\n");
	printf("4. Divison\n");
	printf("enter your choice(1-4):");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
		printf("result=%.2f\n",num1+num2);
		break;
		case 2:
		printf("result=%.2f\n",num1-num2);
		break;
		case 3:
		printf("result=%.2f\n",num1*num2);
		break:
		case 4:
		printf("result=%.2f\n",num1\num2);
		break;
		else
			printf("error!division by zero is not allowed\n");
		break;
		default:
		printf("invalid choice!\n);
	}
	return 0;
}
		




	
	