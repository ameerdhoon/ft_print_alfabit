/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <unistd.h>

void    ft_print_alfabit(void)
{
    char    r;
    
    r = 'a';
    while ('z' >= r)
    {
        write (1, &r, 1);
        r++;
    }
}

int main()
{
    ft_print_alfabit();
}