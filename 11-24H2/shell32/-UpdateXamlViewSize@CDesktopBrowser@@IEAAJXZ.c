/*
 * XREFs of ?UpdateXamlViewSize@CDesktopBrowser@@IEAAJXZ @ 0x180201BC0
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x1802345E8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateXamlViewSize(CDesktopBrowser *this)
{
  HWND v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (HWND)*((_QWORD *)this + 18);
  Rect = 0LL;
  if ( GetClientRect(v2, &Rect) )
    SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v3 = CDesktopBrowser::SetDesktopXamlIslandWorkAreas(this);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA74,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
