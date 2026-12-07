/*
 * XREFs of ?UpdateXamlViewSize@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     __security_check_cookie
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
  {
    SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
  v3 = CDesktopBrowser::SetDesktopXamlIslandWorkAreas(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2676LL,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
