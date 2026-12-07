/*
 * XREFs of ?GetScrollRange@CInteractionTracker2@@QEBAXW4ScrollAxis@@PEAM1@Z
 * Callers:
 *     ?BoundaryFromValue@CInteractionTracker2@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?ClampValueToBoundary@CInteractionTracker2@@UEAAMW4ScrollAxis@@M@Z
 *     ?ValueFromBoundary@CInteractionTracker2@@UEBAMW4Boundary@@W4ScrollAxis@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CInteractionTracker2::GetScrollRange(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // xmm0_4
  int v5; // xmm1_4
  int v6; // edx

  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v4 = a1[121];
        v5 = a1[122];
      }
    }
    else
    {
      v4 = a1[110];
      v5 = a1[113];
    }
  }
  else
  {
    v4 = a1[109];
    v5 = a1[112];
  }
  *a3 = v4;
  *a4 = v5;
}
