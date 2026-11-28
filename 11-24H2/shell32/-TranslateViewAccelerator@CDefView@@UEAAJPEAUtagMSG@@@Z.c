/*
 * XREFs of ?TranslateViewAccelerator@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1802EABA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::TranslateViewAccelerator(CDefView *this, struct tagMSG *a2)
{
  HWND v3; // rcx
  unsigned int v5; // ebx
  HWND v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 52);
  v5 = 1;
  if ( v3 )
  {
    if ( IsWindowVisible(v3) )
    {
      v6 = (HWND)*((_QWORD *)this + 52);
      Rect = 0LL;
      GetClientRect(v6, &Rect);
      if ( !*((_DWORD *)this + 300) && Rect.right != Rect.left && Rect.bottom != Rect.top )
        return TranslateAcceleratorW(*((HWND *)this + 51), *((HACCEL *)this + 53), a2) == 0;
    }
  }
  return v5;
}
