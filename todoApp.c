
#include<stdio.h>
#include<string.h>
// create to-Do-List App
#define max_task 10
#define max_length 50
int main(){
    char tasks[max_task][max_length];
    int taskCount=0;
    char input[max_length];
    int choice;
    while(1){
        printf("\n__________________________\n\tTO-DO-List\n1.Add\n2.View\n3.Exit\n___________________________\n");
        printf("Enter your choice_");
        scanf("%d",&choice);
        getchar();
        if(choice==1){
           if(taskCount<max_task){
               printf("Enter task:");
               fgets(input,max_length,stdin);
               input[strcspn(input,"\n")]=0;
               strcpy(tasks[taskCount],input);
               printf("task added\n");
               taskCount++;
           }
        }
        else if(choice==2){
            printf("\n \tYour tasks \n***********************\n");
            for(int i=0; i<taskCount; i++){
                printf("%d.%s\n",i+1,tasks[i]);
            }
            printf("***********************\n");
        }
        else if(choice==3){
            printf("Exiting....\n");
        }
        else{
            printf("invalied choice !");
        }
    }
  return 0;  
}