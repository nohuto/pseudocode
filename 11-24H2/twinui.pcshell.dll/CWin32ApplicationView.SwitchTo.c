/*
 * XREFs of ?SwitchTo@CWin32ApplicationView@@UEAAJXZ
 * Callers:
 *     ?HandleSwitchToView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWin32ApplicationView::SwitchTo(CWin32ApplicationView *this)
{
  int SwitchWindow; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hwnd; // [rsp+38h] [rbp+10h] BYREF

  hwnd = 0LL;
  SwitchWindow = CWin32ApplicationView::GetSwitchWindow(this, &hwnd);
  v2 = SwitchWindow;
  if ( SwitchWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)SwitchWindow);
    return v2;
  }
  else
  {
    SwitchToThisWindow(hwnd, 1);
    return 0LL;
  }
}
