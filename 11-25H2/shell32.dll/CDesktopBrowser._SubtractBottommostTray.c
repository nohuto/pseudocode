/*
 * XREFs of ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopBrowser::_SubtractBottommostTray(CDesktopBrowser *this, struct tagRECT *a2)
{
  HWND v4; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 96) + 24LL))(*((_QWORD *)this + 96)) & 3) == 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 30);
    Rect = 0LL;
    GetWindowRect(v4, &Rect);
    IntersectRect(&Rect, a2, &Rect);
    SubtractRect(a2, a2, &Rect);
  }
}
