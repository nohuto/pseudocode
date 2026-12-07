/*
 * XREFs of ?CloseDW@CToolBand@@UEAAJK@Z
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z
 *     ?CloseDW@CMenuBand@@UEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::CloseDW(CToolBand *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  return 0LL;
}
