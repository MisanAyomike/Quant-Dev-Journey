/*
#include <iostream>

void printRef(const int& y) // y is a const reference
{
    std::cout << y << '\n';
}

int main()
{
    int x { 5 };
    printRef(x);   // ok: x is a modifiable lvalue, y binds to x

    const int z { 5 };
    printRef(z);   // ok: z is a non-modifiable lvalue, y binds to z

    printRef(5);   // ok: 5 is rvalue literal, y binds to temporary int object

    return 0;
}
//Favor passing by const reference over passing by non-const reference unless you have
a specific reason to do otherwise (e.g. the function needs to change the value of an argument).

--

#include <string>

void foo(int a, int& b, const std::string& c)
{
}

int main()
{
    int x { 5 };
    const std::string s { "Hello, world!" };

    foo(5, x, s);

    return 0;
}
In the above example, the first argument is 
passed by value, the second by reference, and the third by const reference.

As a rule of thumb, pass fundamental types by value and class types by const reference.

Here’s a partial list of other interesting cases:

The following are often passed by value (because it is more efficient):

Enumerated types (unscoped and scoped enumerations).
Views and spans (e.g. std::string_view, std::span).
Types that mimic references or (non-owning) pointers (e.g. iterators, std::reference_wrapper).
Cheap-to-copy class types that have value semantics (e.g. std::pair with elements of fundamental types, 
std::optional, std::expected).
Pass by reference should be used for the following:

Arguments that need to be modified by the function.
Types that aren’t copyable (such as std::ostream).
Types where copying has ownership implications that we want to avoid (e.g. std::unique_ptr, std::shared_ptr).
Types that have virtual functions or are likely to be inherited from (due to object slicing concerns, covered 
in lesson 25.9 -- Object slicing).

*/