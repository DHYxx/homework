#define _CRT_SECURE_NO_WARNINGS  
#include <stdio.h>
#include <ctype.h>

void countCharFreq(char* str, FILE* fp) {
    int freq[36] = { 0 };
    int i = 0;
    while (str[i] != '\0') {
        char ch = str[i];
        if (isalpha(ch)) {
            ch = toupper(ch);
            freq[ch - 'A']++;
        }
        else if (isdigit(ch)) {
            freq[26 + (ch - '0')]++;
        }
        i++;
    }
    fprintf(fp, "字符\t频度\n");
    for (int j = 0; j < 26; j++) {
        if (freq[j] > 0) {
            fprintf(fp, "%c\t%d\n", 'A' + j, freq[j]);
        }
    }
    for (int j = 0; j < 10; j++) {
        if (freq[26 + j] > 0) {
            fprintf(fp, "%d\t%d\n", j, freq[26 + j]);
        }
    }
}

int main() {
    char str[1000];
    printf("请输入字符串：");

    scanf_s("%s", str, 1000);
    FILE* fp = fopen("char_freq.txt", "w");
    if (fp == NULL) {
        printf("文件打开失败！\n");
        system("pause");
        return 1;
    }
    countCharFreq(str, fp);
    fclose(fp);
    printf("字符频度统计结果已存入char_freq.txt文件\n");
    system("pause"); 
    return 0;
}
