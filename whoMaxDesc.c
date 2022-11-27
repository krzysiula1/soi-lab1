#include <stdio.h>
#include <stdlib.h>
#include <lib.h>
#include <unistd.h>

void wnuczek()
{
for (int i=0; i<2; i++)
   {
    if (fork() == 0){
	return;
    }
    else 
    {

    }
   } 
sleep(4);
}


void dziecko()
{
for (int i=0; i<3; i++)
   {
    if (fork() == 0){
	wnuczek();
	return;
    }
    else 
    {

    }
   } 
   sleep(4);

}

int main(int argc, char ** argv)
{
if (argc!=2)
	return 0;

int a;
a = atoi(argv[1]);

message m;
m.m1_i1 = a;

for (int i=0; i<30; i++)
   {
    if (fork() == 0){
	
	return 0;
    }
    else 
    {

    }
   }

sleep(2);
int ret = _syscall( PM_PROC_NR, WHOMAXDESC, & m );
printf( "pid: %d\n", ret );
return 0;
}
