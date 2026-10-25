#include <stdio.h>
void salting(char password[100]);
int main(){
	char pass[100];
	char password[100];
	printf("enter your username:");
	scanf("%s", pass);
	printf("enter you password :");
	scanf("%s",&password);
	
	salting(password);



}
void salting(char password[100]){
	int i;
	int j=0;
	char m[100];
	char n[100];
	char salt[100]="QWE";
	
	for (; password[j]!='\0' ; j+=1){

	}
	
	for (int i=0 ; salt[i]!='\0' ; i+=1 , j+=1 ){
		password[j]=salt[i];

	}
	password[j]='\0';
	printf("new password is : %s \n ", password);

}


