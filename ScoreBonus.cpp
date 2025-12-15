#include <stdio.h>
int main(){
	int score;
	scanf ("%d",&score);
	
	if(score<=100 && score>=0) {
		if(score>=68){
		if(score>=85){
			printf("A \n");
		}
	else if(score>=75){
			printf("B \n");
			printf("grade A is %d score",85-score);
		}
	else if(score>=68){
			printf("C \n");
			printf("grade B is %d score",75-score);
		}
	}
	else {
		 if (score >= 55){
	printf("D \n");
	printf("grade C is %d score",68-score);
	}
    else {printf("F \n");
	printf("grade D is %d score",55-score);}
    }

	}
else{printf("error score");
}	
return 0;
	}

