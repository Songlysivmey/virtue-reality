 #include<stdio.h>
 #include<stdbool.h>
int countChar(char characters[5], char target) {
    int count = 0;
    for (int i = 0; i < 5; i++) {
        if (characters[i] == target) {
            count++;
        }
    }
    return count;
}

// Step 2 function
bool moreAthanB(char characters[5]) {
    int countA = countChar(characters, 'A');
    int countB = countChar(characters, 'B');
    return countA > countB;
}
int main(){
    char characters[5]={'A','B','A','A','A'};
    //for(int i=0;i<5;i++){
       // scanf("%c",&characters[i]);
    //}
    printf("%d",moreAthanB(characters));
    return 0;
    
}