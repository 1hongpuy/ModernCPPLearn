#ifndef __HEAD_H__
#define __HEAD_H__


#include "iostream"
#include "string"
#include "vector"

class Arith{
public:
    template <typename T>
    int add(T& A, T& B);
    template <typename T>
    int sub(T& A, T& B);
};

void pause_local(){
    std::cout << "pause" << std::endl;
    std::cin.get();
}



#endif

