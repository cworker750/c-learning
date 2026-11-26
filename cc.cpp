#include<stdio.h>
int main( )
{
	char c,d;

	printf("ÊäÈëÒ»¸ö×ÖÄ¸£º"); 
	scanf("%c",&c);
	if(c>='A'&&c<='Z')d = c + 32; else d = c-32;
	
	printf("\'%c\' %d\n",c,c);
	printf("\' %c\' %d\n",d,d);
	
	return 0;
  
}
