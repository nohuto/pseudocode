/*
 * XREFs of ?BoundaryFromValue@CInteractionTracker@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@@YA?AW4Boundary@@MMM@Z
 */

__int64 __fastcall CInteractionTracker::BoundaryFromValue(float *a1, float a2, int a3, __int64 a4)
{
  float v5; // xmm1_4
  float v6; // xmm2_4
  int v7; // r8d

  v5 = 0.0;
  v6 = 0.0;
  if ( a3 )
  {
    v7 = a3 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v5 = a1[61];
        v6 = a1[62];
      }
    }
    else
    {
      v5 = a1[50];
      v6 = a1[53];
    }
  }
  else
  {
    v5 = a1[49];
    v6 = a1[52];
  }
  return BoundaryFromValue(a2, v5, v6, a4);
}
