/*
 * XREFs of ?SetFocus@CWin32ApplicationView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSwitchWindow@CWin32ApplicationView@@QEBAJPEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWin32ApplicationView::SetFocus(CWin32ApplicationView *this)
{
  unsigned int v1; // ebx
  int SwitchWindow; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  hWnd = 0LL;
  SwitchWindow = CWin32ApplicationView::GetSwitchWindow(this, &hWnd);
  v3 = SwitchWindow;
  if ( SwitchWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd) )
    {
      v1 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        182LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)0x80070005LL);
    }
    return v1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      180LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)SwitchWindow);
    return v3;
  }
}
