/*
 * XREFs of ?SetTextColor@CPropertyControlBase@@UEAAJK@Z
 * Callers:
 *     ?SetTextColor@CPropertyControlBase@@W7EAAJK@Z
 *     ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z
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
    {
      InvalidateRect(v3, 0LL, 1);
    }
  }
  return 0LL;
}
