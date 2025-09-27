#include <iostream>
#include <string>
#define DBG
#include "dbg.h"


int main()
{
    // this is just for readable code (not to print) 
    // use it with "SIGMA or sigma" (extension)
    int Σ = 5;
    int σ = 0;
    
    // this is for printing, (coming from dbg.h)
    // use namespace "Greek::"
    p(Color::Regular::Red, Greek::Sigma, ": ", Color::Color_Off, Σ, "\n");
    p(Color::Regular::Red, Greek::sigma, ": ", Color::Color_Off, σ, "\n");
}