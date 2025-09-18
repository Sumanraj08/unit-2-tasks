#include<stdio.h>
int main(){
	int a = 2;
	int b = 5;
	a = a+b;
	b = a-b;
	a = a-b;
	printf("after swaping two number is:\n a=%d\n b=%d\n",a,b);
	return 0;
}