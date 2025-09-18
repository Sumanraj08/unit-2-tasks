#include<stdio.h>
int main(){
	int a;
	double b;
	char c;
	float d;
	printf("The integer:%zu byte\n",sizeof(a));
	printf("The character:%zu byte\n",sizeof(c));
	printf("The float:%zu byte\n",sizeof(d));
	printf("The double:%zu byte\n",sizeof(b));
	return 0;
}