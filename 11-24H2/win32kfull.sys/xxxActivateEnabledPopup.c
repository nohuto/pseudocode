/*
 * XREFs of xxxActivateEnabledPopup
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     _GetDesktopWindow
 *     DWP_GetEnabledPopup
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxActivateEnabledPopup(struct tagWND *a1)
{
  struct tagWND *EnabledPopup; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  RECT BugCheckParameter3; // [rsp+40h] [rbp-18h] BYREF

  EnabledPopup = DWP_GetEnabledPopup(a1);
  if ( !EnabledPopup || EnabledPopup == *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112) )
  {
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)EnabledPopup);
  xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 19);
  xxxSetActiveWindow(EnabledPopup, v3);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v4);
  return 1LL;
}
