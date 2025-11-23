//
// https://www.youtube.com/watch?v=D-EJng071E0
//
//  FORTY
//+   TEN
//+   TEN
//-------------
//  SIXTY
//
// Different letter is diferent digit.
//

#include <stdafx.h>
#include <time.h>

#define cFOR( p ) nMask ## p = 1 << 9, n ## p = 9; nMask ## p; nMask ## p >>= 1, n ## p--

//
//
//
int main(int argc, char* argv[])
{
	unsigned int nMaskF, nMaskO, nMaskR, nMaskT, nMaskY, nMaskE, nMaskN, nMaskS, nMaskI, nMaskX;
	unsigned int nF, nO, nR, nT, nY, nE, nN, nS, nI, nX;
	unsigned int nFORTY, nTEN, nSIXTY;
	unsigned int nMask = 0;
	int i = 0;
	time_t tmStart, tmFinish;

	time( &tmStart );
 
	//for( nMaskF = 1 << 9, nF = 9; nMaskF; nMaskF >>= 1, nF-- )
	for( cFOR( F ) )
	{
		nMask |= nMaskF;

		for( cFOR( O ) )
		{
			if( nMask & nMaskO )continue;
			nMask |= nMaskO;

			for( cFOR( R ) )
			{
				if( nMask & nMaskR )continue;
				nMask |= nMaskR;

				for( cFOR( T ) )
				{
					if( nMask & nMaskT )continue;
					nMask |= nMaskT;

					for( cFOR( Y ) )
					{
						if( nMask & nMaskY )continue;
						nMask |= nMaskY;

						for( cFOR( E ) )
						{
							if( nMask & nMaskE )continue;
							nMask |= nMaskE;

							for( cFOR( N ) )
							{
								if( nMask & nMaskN )continue;
								nMask |= nMaskN;

								for( cFOR( S ) )
								{
									if( nMask & nMaskS )continue;
									nMask |= nMaskS;

									for( cFOR( I ) )
									{
										if( nMask & nMaskI )continue;
										nMask |= nMaskI;

										for( cFOR( X ) )
										{
											if( nMask & nMaskX )continue;
											nMask |= nMaskX;

											nFORTY = 10000*nF + 1000*nO + 100*nR + 10*nT + nY;
											nTEN = 100*nT + 10*nE + nN;
											nSIXTY = 10000*nS + 1000*nI + 100*nX+ 10*nT + nY;

											if( ( nFORTY + nTEN + nTEN ) == nSIXTY )
											{
												i++;
												printf( "%8i: %5u + %3u + %3u = %5u\n", i, nFORTY, nTEN, nTEN, nSIXTY );
											}
											nMask &= ~nMaskX;
										}
										nMask &= ~nMaskI;
									}
									nMask &= ~nMaskS;
								}
								nMask &= ~nMaskN;
							}
							nMask &= ~nMaskE;
						}
						nMask &= ~nMaskY;
					}
					nMask &= ~nMaskT;
				}
				nMask &= ~nMaskR;
			}
			nMask &= ~nMaskO;
		}
		nMask &= ~nMaskF;

		if( 0 != nMask )printf( "Error\n" );
	}

	time( &tmFinish );

	printf( "Calculation Time %u sec\n", (unsigned int)difftime( tmFinish, tmStart ) );

	return 0;
}

