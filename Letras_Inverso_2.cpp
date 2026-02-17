#include<stdio.h>

int main(){
	char letras[4];
	int cont;
	//leemos las cuatro letras
	for(cont=3;cont>=0;cont--){      //Ahora cambiamos el vector
		printf("\nletras[%i]= ",cont);   
		scanf(" %c",&letras[cont]);	
	}
	//las mostramos por partanlla
	for(cont=0;cont<4;cont++){
		printf(" %c ",letras[cont]);
	}
	
	
	
	return(0);	
}
