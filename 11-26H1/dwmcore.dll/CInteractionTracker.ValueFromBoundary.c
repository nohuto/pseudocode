/*
 * XREFs of ?ValueFromBoundary@CInteractionTracker@@UEBAMW4Boundary@@W4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ValueFromBoundary@@YAMW4Boundary@@MM@Z
 */

__m128 __fastcall CInteractionTracker::ValueFromBoundary(unsigned int *a1, int a2, int a3)
{
  double v3; // xmm1_8
  double v4; // xmm2_8
  int v5; // r8d

  v3 = 0.0;
  v4 = 0.0;
  if ( a3 )
  {
    v5 = a3 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)&v3 = a1[61];
        *(_QWORD *)&v4 = a1[62];
      }
    }
    else
    {
      *(_QWORD *)&v3 = a1[50];
      *(_QWORD *)&v4 = a1[53];
    }
  }
  else
  {
    *(_QWORD *)&v3 = a1[49];
    *(_QWORD *)&v4 = a1[52];
  }
  return ValueFromBoundary(a2, v3, v4);
}
