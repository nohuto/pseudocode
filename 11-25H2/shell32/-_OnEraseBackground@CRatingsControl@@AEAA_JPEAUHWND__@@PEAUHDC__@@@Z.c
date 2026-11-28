/*
 * XREFs of ?_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z @ 0x180425A20
 * Callers:
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425FD8 (-_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRatingsControl::_OnEraseBackground(CRatingsControl *this, HWND a2, HDC a3)
{
  HBRUSH SysColorBrush; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  GetClientRect(a2, &Rect);
  if ( DrawThemeParentBackground(a2, a3, &Rect) )
  {
    SysColorBrush = GetSysColorBrush(5);
    FillRect(a3, &Rect, SysColorBrush);
  }
  return 1LL;
}
