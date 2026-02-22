#include<cstring>
#include<cctype>
#include<cstdlib>
#include"strlib.h"
char* str_reverse(const char* str){
    int len=std::strlen(str);
    char* result=new char[len+1];
    for(int i=0; i<len; i++){
        result[i]=str[len-1-i];
    }
    result[len]='\0';
    return result;
}
char* str_to_upper(const char* str){
    int len=std::strlen(str);
    char* result=new char[len+1];
    for(int i=0; i<len; i++){
        result[i]=std::toupper(str[i]);
    }
    result[len]='\0';
    return result;
}
char* str_to_lower(const char* str){
    int len=std::strlen(str);
    char* result=new char[len+1];
    for(int i=0; i<len; i++){
        result[i]=std::tolower(str[i]);
    }
    result[len]='\0';
    return result;
}
int str_count(const char* str, char c){
    int len=std::strlen(str);
    int count=0;
    for(int i=0; i<len; i++){
        if(str[i]==c){
            count++;
        }
    }
    return count;
}
char* str_trim(const char* str){
    int start=0;
    int end=std::strlen(str)-1;
    while(start<=end&&std::isspace(str[start])){
        start++;
    }
    while(end>start&&std::isspace(str[end])){
        end--;
    }
    int len=end-start+1;
    char* result=new char[len+1];
    std::strncpy(result,str+start,len);
    result[len]='\0';
    return result;
}