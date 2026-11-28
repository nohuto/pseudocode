/*
 * XREFs of ?DelayActivation@CDefView@@UEAAJXZ @ 0x1801CC100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DelayActivation(CDefView *this)
{
  if ( !*((_DWORD *)this + 282) )
  {
    *((_DWORD *)this + 283) = 0;
    *((_DWORD *)this + 282) = 1;
    SetTimer(*((HWND *)this + 47), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
