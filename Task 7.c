#include <stdio.h>
int main(){
	int permission;
	
	printf("Please tell me you want to READ or WRITE or ACCESS the data?\n");
	printf("1-READ, 2-WRITE, 4-ACCESS. \n");
	scanf("%d",& permission);
	
	if(permission & 1){
		printf("You can only READ the documents.\n");
		printf("Are you sure you want to just READ the docs?\n");
		scanf("%d",& permission);
		if(permission & 2){
			printf("Permission Granted: You can READ as well as RIGHT the docs.\n");
		}
		else{
			printf("You can only READ the documents.\n");
		}
	}
	else if(permission & 4){
		printf("Perimission Granted: You can ACCESS the docs.");
	}
	else{
		printf("Permisssion denied.\n");
	}
	
	return 0;
}
