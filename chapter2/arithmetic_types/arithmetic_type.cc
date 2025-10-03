#include <iostream>
#include <limits>
using namespace std;

// examples
int wchar_tExample(){
     wchar_t wideCharacter = L'A';    // wide character
    wcout << wideCharacter << endl;  // prints: A
    wcout << int(wideCharacter) << endl; // prints: 65

    return 0;
}

int char16_tExample(){
    char16_t utfCharacter = u'A';  
    cout << int(utfCharacter) << endl;  // prints: 65

    return 0;
}

int char32_tExample(){
    char32_t utf32Character = U'A';
    cout << int(utf32Character) << endl;  // prints: 65

    return 0;
}

int charExample(){
    char c = 'A';
    cout << c << endl;       // prints: A
    cout << int(c) << endl;  // prints ASCII code: 65

    return 0;
}

int shortExample(){
    short s = 30000;          // signed short
    cout << s << endl;        // prints: 30000

    unsigned short us = 60000; 
    cout << us << endl;       // prints: 60000

    return 0;
}

int intExample(){
    int x = 1000000;
    int y = -500000;
    cout << x << " " << y << endl;

    int maxInt = 2147483647;
    cout << maxInt + 1 << endl; // undefined behavior (usually wraps to -2147483648)

    return 0;
}

int longExample(){
     long a = 1000000000;
    long b = -5000000000;  // platform-dependent, may need LL suffix
    cout << a << " " << b << endl;

    unsigned long u = 4000000000;
    cout << u << endl;


return 0;
}

int longlongExample(){
     long long bigNum = 9000000000000000000LL;       // signed long long
    long long negativeNum = -9000000000000000000LL;
    cout << bigNum << " " << negativeNum << endl;

    unsigned long long uBig = 18000000000000000000ULL;
    cout << uBig << endl;

    return 0;
}

int floatExample(){
    float pi = 3.14159265f;       // f suffix for float literal
    float large = 1.23e10f;
    float negative = -0.00045f;

    cout << pi << " " << large << " " << negative << endl;
    return 0;
}

int doubleExample(){
     double pi = 3.141592653589793;   // default is double
    double large = 1.23456789012345e100;
    double negative = -0.00000000012345;

    cout << pi << " " << large << " " << negative << endl;

    return 0;
}

int longdoubleExample(){
    long double pi = 3.1415926535897932384626433L;   // L suffix
    long double huge = 1.234567890123456789e100L;

    cout << pi << " " << huge << endl;

    return 0;
}


int dataTypes(){
    /*
    // All data types and their usage
    Type                    Meaning                             Minimum size
    bool                    boolean                             NA
    char                    character                           8 bits
    wchar_t                 wide character                      16 bits
    char16_t                unicode character                   16 bits
    char32_t                unicode character                   32 bits
    short                   short integer                       16 bits
    int                     integer                             16 bits
    long                    long integer                        32 bits
    long long               long integer                        64 bits
    float                   single precision floating point     6 significant digits
    double                  double precision floating point     10 significant digits
    long double             extended precision floating point   10 significant digits
    */


    // declaration
    bool isTrue = false; // or true, only holds true or false value
    char star = '*'; // can only hold 1 value
    wchar_t wideCharacter = L'A'; // a char that can hold up to 16 bits of ascii values this is an old version and is also platform dependent (windows - 16bits, linux - 32bits) this can not be printed directly it only outputs numeric codes
    char16_t utf16Character = u'A'; // a char that can also hold 16 bits of ascii values this is more modern, this is commonly now known as UTF-16, this can also not be printed directly it only outputs numeric codes
    char32_t utf32Character = u'A'; // same as char16_t but can store 32 bits of char ascii
    short shortIntegerValue = 10000; //16 bit integer type, smaller than int has a Signed range: −32,768 to 32,767 and Unsigned range: 0 to 65,535, this is the best data type to save memory on smaller numbers
    int integerNumber = 10000; // default integer type in C++. Signed range: −2,147,483,648 … 2,147,483,647 Unsigned range (unsigned int): 0 … 4,294,967,295
    long longNumber = 100000; // a larger integer type than int, Size is implementation-dependent: Windows (LLP64): 32 bits, Linux/macOS (LP64): 64 bits,(Windows signed range −2,147,483,648 … 2,147,483,647, unsigned range 0 … 4,294,967,295), (Linux signed range −9,223,372,036,854,775,808 … 9,223,372,036,854,775,807, unsigned range 0 … 18,446,744,073,709,551,615), On Linux/macOS, long is bigger than int and can store very large numbers. Use when int is too small for your values.
    long long longlongNumber = 100000000000; // long long (or long long int) is at least 64 bits by the C++ standard. Guaranteed to be at least as large as long, but usually 64 bits on all modern platforms. Can be signed (long long) or unsigned (unsigned long long). (signed range −9,223,372,036,854,775,808 … 9,223,372,036,854,775,807, unsigned range 0 … 18,446,744,073,709,551,615)huge — enough for most calculations that need very large integers.
    float velocity = 1.0f; // single-precision floating-point number. Typically 32 bits (4 bytes). Can represent fractional numbers (numbers with decimals) as well as integers. Uses IEEE 754 standard: 1 bit for sign. 8 bits for exponent. 23 bits for mantissa (precision). their range is “~7 decimal digits” means numbers with more than 7 digits may lose precision.
    double rate = 1.0; // double is a double-precision floating-point number. Typically 64 bits (8 bytes). Uses IEEE 754 standard: 1 bit for sign. 11 bits for exponent. 52 bits for mantissa (precision). Provides much higher precision than float (~15–16 decimal digits).
    long double rocketVelocity = 1.012321312321412412; // long double is a high-precision floating-point number. Provides more precision and/or range than double. Size is implementation-dependent: On most modern x86/x64 compilers: 80 bits (extended precision) Sometimes 128 bits on certain platforms  Rarely smaller than 64 bits long double is mostly used in scientific simulations, high-precision physics, or situations where double is not accurate enough.
 
    //examples 

    wchar_tExample();
    char16_tExample();
    char32_tExample();
    charExample();
    shortExample();
    intExample();
    longExample();
    longlongExample();
    floatExample();
    floatExample();
    doubleExample();
    longdoubleExample();

    return 0;
}


int main(){
    

    
    // cout << "Max signed int = " << numeric_limits<int>::max() << endl;
    // cout << "Max unsigned int = " << numeric_limits<unsigned int>::max() << endl;

    // signed int maxSignedInt = 2147483648; // becomes negative, can handle both positive and negative
    // unsigned int maxUnsignedInt = 4294967296; // error if overflow by 1 cause it can only be positive

    // cout << "Max signed int limit =" << maxSignedInt << endl;
    // cout << "Max unsigned int limit =" << maxUnsignedInt << endl;
    dataTypes();
}