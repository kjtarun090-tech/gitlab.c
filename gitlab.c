#include<stdio.h>
#include<math.h>

int main()
{
	int a,b;
	printf("enter two numbers:");
	scanf("%d %d",&a,&b);
	
	printf("Addition=%d\n",a+b);
	printf("Subtraction=%d\n",a-b);
	printf("multiplication=%d\n",a*b);
    
	if(b!=0)
	{
		printf("Division=%d\n",a/b);
		printf("modulus=%d\n",a%b);
    }
	else
	{
		printf("Division is not possible");
		printf("modulus is not possible");
	}
return 0;
	
}
