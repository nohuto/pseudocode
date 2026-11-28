/*
 * XREFs of ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z @ 0x18041D4E0
 * Callers:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x18041D3A4 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CRatingsControl::_NeedToTrackMouse(CRatingsControl *this, HWND a2)
{
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  GetWindowRect(a2, &Rect);
  v4 = 0;
  if ( !*((_DWORD *)this + 76)
    && !*((_DWORD *)this + 67)
    && IsWindowVisible(a2)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*((_DWORD *)this + 71) & 6) == 2 )
  {
    return GetCapture() == 0LL;
  }
  return v4;
}
