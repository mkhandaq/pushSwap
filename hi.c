#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <sys/wait.h>

int main(void)
{
	open("fuckyou", O_RDONLY);
	perror("open: ");
}
