#include<stdio.h>
char getStatus(int delay){
    for(int i=0;i<10;i++){
        if(delay<=5){
            return 'O';
        }
        else if(delay<=20){
            return 'W';
        }
        else{
            return 'C';
        }
    }
}
void computeStatuses(int delays[10], char status[10]){
    for(int i=0;i<10;i++){
        getStatus(delays[i]);
        printf("%c  ",getStatus(delays[i]));
    }
    
}
int main(){
    int delays[10]={2,10,25,5,18,30,1,0,22,7};
    char status[10];
    computeStatuses(delays,status);
   printf("{");
    for(int i=0;i<10;i++){
        printf("%c ",status[i]);
    }
    printf("}");

    return 0;
    
}