/*
 * XREFs of ?_OnSize@CMenuDeskBar@@MEAAXXZ @ 0x180560590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMenuDeskBar::_OnSize(CMenuDeskBar *this)
{
  bool v1; // zf
  int left; // r8d
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 11) == 0LL;
  Rect = 0LL;
  if ( !v1 )
  {
    GetClientRect(*((HWND *)this + 6), &Rect);
    if ( *((_DWORD *)this + 54) )
    {
      left = Rect.left;
    }
    else
    {
      left = Rect.left + *((_DWORD *)this + 55);
      v1 = (*((_BYTE *)this + 252) & 2) == 0;
      Rect.left = left;
      if ( !v1 )
        Rect.left = ++left;
    }
    SetWindowPos(*((HWND *)this + 11), 0LL, left, Rect.top, Rect.right - left, Rect.bottom - Rect.top, 0x34u);
    Rect.right = Rect.left;
    Rect.left -= *((_DWORD *)this + 55);
    if ( (*((_BYTE *)this + 104) & 1) != 0 )
      InvalidateRect(*((HWND *)this + 6), &Rect, 1);
  }
}
