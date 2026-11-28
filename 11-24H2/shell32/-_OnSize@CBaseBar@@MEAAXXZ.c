/*
 * XREFs of ?_OnSize@CBaseBar@@MEAAXXZ @ 0x180576B70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CBaseBar::_OnSize(CBaseBar *this)
{
  bool v1; // zf
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 11) == 0LL;
  Rect = 0LL;
  if ( !v1 )
  {
    GetClientRect(*((HWND *)this + 6), &Rect);
    SetWindowPos(*((HWND *)this + 11), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
}
