#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	
	float a, b;
	
	printf("Enter the numberator : ");
	scanf("%f", &a);
	
	printf("Enter the denominator : ");
	scanf("%f", &b);
	
	printf("The result of the divison is %.6f.\n", a / b);
	
	return 0;
}