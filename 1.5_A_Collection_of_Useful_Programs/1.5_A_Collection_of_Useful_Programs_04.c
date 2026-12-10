#include <stdio.h>

#define YES 1
#define NO 0

int main(void)
{
	int c, nl, nw, nc, inword;

	inword = NO; 
	nl = nw = nc = 0; 
	while ((c = getchar()) != EOF)
	{
		++nc;
		if (c == '\n')
		{
			++nl;
			inword = NO;
		}
		if (c == ' ' || c == '\n' || c == '	')
			inword = NO;

		else if ( inword == NO ) 
		{
			inword = YES;
			++nw;
		}
	}
	printf("%d %d %d\n", nl, nw, nc);
}
