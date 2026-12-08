/*
 * XREFs of ?BoundaryFromValue@CInteractionTracker@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@@YA?AW4Boundary@@MMM@Z
 */

__int64 __fastcall CInteractionTracker::BoundaryFromValue(float *a1, float a2, int a3)
{
  float v4; // xmm1_4
  float v5; // xmm2_4
  int v6; // r8d

  v4 = 0.0;
  v5 = 0.0;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v4 = a1[61];
        v5 = a1[62];
      }
    }
    else
    {
      v4 = a1[50];
      v5 = a1[53];
    }
  }
  else
  {
    v4 = a1[49];
    v5 = a1[52];
  }
  return BoundaryFromValue(a2, v4, v5);
}
