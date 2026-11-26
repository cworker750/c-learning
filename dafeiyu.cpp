#include<stdio.h>
#include<math.h> 
int main( )
{
	int num,num1,num2;
	printf("输入一个数:");
	
	scanf("%d",&num);
	num1 = num*num;
	num2= num%2;
	
    printf("%d的平方是%d\n",num,num1); 
    printf("%d除2的余数%d\n",num,num2);
    
     return 0;
}
