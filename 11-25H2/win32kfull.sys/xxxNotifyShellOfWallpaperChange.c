/*
 * XREFs of ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendMessageCallback
 */

__int64 xxxNotifyShellOfWallpaperChange(void)
{
  unsigned int v0; // ebx
  struct tagTHREADINFO *v1; // rax
  struct tagWND *ShellWindow; // rax
  struct tagTHREADINFO **v3; // rdi
  __int64 v4; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  v1 = PtiCurrent();
  ShellWindow = _GetShellWindow(*((struct tagDESKTOP **)v1 + 62));
  v3 = (struct tagTHREADINFO **)ShellWindow;
  if ( ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v0 = xxxSendMessageCallback(v3, 0x34uLL, (HDC)4, 0LL, 0LL, 0LL, 0, 1, 0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v4);
  }
  return v0;
}
