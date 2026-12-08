/*
 * XREFs of xxxBroadcastPaletteChanged
 * Callers:
 *     xxxFlushPalette
 *     xxxRealizePalette
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetDesktopWindow
 *     xxxRealizeDesktop
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxBroadcastPaletteChanged(__int64 *a1)
{
  HDC v1; // rdi
  __int64 DesktopWindow; // rax
  __int64 v3; // rcx
  HWND v4; // rbx
  int v5; // edx
  __int64 v6; // rdx
  RECT BugCheckParameter3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (HDC)*a1;
  DesktopWindow = GetDesktopWindow((__int64)a1);
  v4 = (HWND)DesktopWindow;
  if ( v5 || v3 != DesktopWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, DesktopWindow);
    xxxRealizeDesktop(v4);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v6);
  }
  return xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x311uLL, v1, 0LL, 1);
}
