/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x18015AC70
 * Callers:
 *     ?SetTextColor@CPropertyControlBase@@W7EAAJK@Z @ 0x180415B20 (-SetTextColor@CPropertyControlBase@@W7EAAJK@Z.c)
 *     ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x180426920 (-SetTextColor@CStaticPropertyControl@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetTextColor(CPropertyControlBase *this, int a2)
{
  HWND v3; // rcx

  if ( a2 != *((_DWORD *)this + 32) )
  {
    *((_DWORD *)this + 32) = a2;
    v3 = (HWND)*((_QWORD *)this + 6);
    if ( v3 )
      InvalidateRect(v3, 0LL, 1);
  }
  return 0LL;
}
