#include <stdio.h>
int main()
{
	int n;
	int i;
	int prod=1;
	printf("Inserisci il numero: ");
	scanf("%d", &n);
	while(n>0)
	{
		n--;
		prod*=n;
	}
	printf("Il fattoriale e %d \n", prod);
	return 0;
}
