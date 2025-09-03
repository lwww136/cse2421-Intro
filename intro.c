#include <stdio.h>

/*Author: Lindsay Wang*/

int main(void)
{
	int numbers[] = { 10, 20, 30};
	int size = sizeof(numbers)/sizeof(numbers[0]);
	int i;
	int total;
	
	for (i = 0; i <  size; i++){
		total += numbers[i];
	}
	printf("total is %d", total);
}


