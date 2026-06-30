#include <stdio.h>
#include <string.h>
int main(){
    char first[] = "listen";
    char second[] = "silent";

    int firstLen = strlen(first);
    int secondLen = strlen(second);

    if(firstLen != secondLen){
        printf("Not an Anagram!");
        return 0;
    }

    int letters1[26];
    int letters2[26];
    int length =  sizeof(letters1) / sizeof(letters1[0]);
    for(int i=0;i<length;i++){
        letters1[i] = 0;
        letters2[i] = 0;
    }
    for(int j =0;j<firstLen;j++){
        letters1[(int)first[j]]++;
    }
    for(int k =0;k<firstLen;k++){
        letters1[(int)first[k]]++;
    }
    for(int i=0;i<length;i++){
        if(letters1[i] != letters2[i]){
            printf("These words are NOT anagrams");
            return 0;
        }
    }
    printf("These words are anagrams");




}