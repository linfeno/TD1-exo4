/*
*Algorithme sommme et moyenne de 2 notes*

VARIABLES
	var note1,note2,sum,moyenne
DEBUT
	AFFICHE ("Entrez note1 : ")
	LIRE note1
	AFFICHE ("Entrez note1 : ")
	LIRE note2
	sum<-note1+note2
	moyenne<-sum/2
	AFFICHE("La somme est ",sum)
	AFFICHE("La moyenne est ",moyenne)
FIN
*/
#include<stdio.h>
#include<math.h>
void entrez(float *i, float *j);
float somme(float i, float j);
float moyen(float k);
void res(float i, float j);

void entrez(float *i, float *j)
{
	printf("Entrez note1 : ");
    	scanf("%f",i);
    	printf("Entrez note2 : ");
    	scanf("%f",j);
}

float somme(float i, float j)
{
	float sum;
	sum=i+j;
	return sum;
}

float moyen(float k)
{
	float moyenne;
	moyenne=k/2;
	return moyenne;
}

void res(float i, float j)
{
	printf("La somme est : %f\n",i);
    	printf("La moyenne est : %f\n",j);
}

int main()
{
    	float note1,note2,sum,moyenne;
	float *pn1,*pn2;
	pn1=&note1;
	pn2=&note2;
	entrez(pn1,pn2);
	sum=somme(note1,note2);
	moyenne=moyen(sum);
    	res(sum,moyenne);
    	return 0;
}
