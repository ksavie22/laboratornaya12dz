#include <stdio.h>
#include <wchar.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    char c;
    char* p1 = &c;
    char* p2 = (&c) + 1;
    printf("1) char: %ld байт\n", (long)(p2 - p1));

    short int si;
    char* p3 = (char*)&si;
    char* p4 = (char*)(&si + 1);
    printf("2) short int: %ld байт\n", (long)(p4 - p3));

    unsigned short int usi;
    char* p5 = (char*)&usi;
    char* p6 = (char*)(&usi + 1);
    printf("3) unsigned short int: %ld байт\n", (long)(p6 - p5));

    int i;
    char* p7 = (char*)&i;
    char* p8 = (char*)(&i + 1);
    printf("4) int: %ld байт\n", (long)(p8 - p7));

    unsigned char uc;
    char* p9 = &uc;
    char* p10 = (&uc) + 1;
    printf("5) unsigned char: %ld байт\n", (long)(p10 - p9));

    wchar_t wc;
    char* p11 = (char*)&wc;
    char* p12 = (char*)(&wc + 1);
    printf("6) wchar_t: %ld байт\n", (long)(p12 - p11));

    long long int lli;
    char* p13 = (char*)&lli;
    char* p14 = (char*)(&lli + 1);
    printf("7) long long int: %ld байт\n", (long)(p14 - p13));

    size_t st;
    char* p15 = (char*)&st;
    char* p16 = (char*)(&st + 1);
    printf("8) size_t: %ld байт\n", (long)(p16 - p15));

    float f;
    char* p17 = (char*)&f;
    char* p18 = (char*)(&f + 1);
    printf("9) float: %ld байт\n", (long)(p18 - p17));

    double d;
    char* p19 = (char*)&d;
    char* p20 = (char*)(&d + 1);
    printf("10) double: %ld байт\n", (long)(p20 - p19));

    signed int si2;
    char* p21 = (char*)&si2;
    char* p22 = (char*)(&si2 + 1);
    printf("11) signed int: %ld байт\n", (long)(p22 - p21));

    return 0;
}