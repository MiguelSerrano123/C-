#include<stdio.h>

int main(){
	char letras[4];
	int cont;
	//leemos las cuatro letras
	for(cont=0;cont<4;cont++){
		printf("\nletras[%i]= ",cont);
		scanf(" %c",&letras[cont]);	
	}
	//las mostramos por partanlla
	for(cont=4;cont>=0;cont--){        //Cambia esta fila 
		printf(" %c ",letras[cont]);
	}
	
	
	
	return(0);	
}
