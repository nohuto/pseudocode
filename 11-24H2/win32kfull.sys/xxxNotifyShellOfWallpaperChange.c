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

__int64 __fastcall xxxNotifyShellOfWallpaperChange(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  struct tagWND *ShellWindow; // rax
  struct tagTHREADINFO **v5; // rdi
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v3 = PtiCurrent(a1, a2);
  ShellWindow = _GetShellWindow(*((struct tagDESKTOP **)v3 + 62));
  v5 = (struct tagTHREADINFO **)ShellWindow;
  if ( ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v2 = xxxSendMessageCallback(v5, 0x34u, (HDC)4, 0LL, 0LL, 0LL, 0, 1, 0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
  }
  return v2;
}
