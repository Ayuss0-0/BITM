#include <Stdio.h>
int main(){
	int a,n,c;
	printf("Enter 1=triangle, 2=reverse triangle, 3=square, 4=rectangle:");
	scanf("%d",&a);
	if (a==1){
		printf("Enter how many number of rows:");
	    scanf("%d",&n);
		for (int i=1;i<=n;i++){
			printf("\n");
			for (int j=1;j<=i;j++){
				printf ("*");
			}
		}
	} else if (a==2){
		printf("Enter how many number of rows:");
	    scanf("%d",&n);
		for (int i=n;i>=1;i--){
			printf("\n");
			for (int j=1;j<=i;j++){
				printf ("*");
			}
		}
	} else if (a==3){
		printf("Enter size of square:");
	    scanf("%d",&n);
		for(int i=1;i<=n;i++){
			printf("\n");
			for (int j=1;j<=n;j++){
				printf("*");
			}
		}
	} else if (a==4){
		printf("Enter how many number of rows:");
	    scanf("%d",&n);
	    printf("Enter how many number of columns:");
	    scanf("%d",&c);
	    for (int i=1;i<=n;i++){
	    	printf("\n");
	    	for(int j=1;j<=c;j++){
	    		printf("*");
			}
		}
	} else { printf("invalid request");
	}
	return 0;
	}
