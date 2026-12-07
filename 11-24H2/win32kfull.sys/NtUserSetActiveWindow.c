/*
 * XREFs of NtUserSetActiveWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 */

HWND NtUserSetActiveWindow(HWND WindowHandle)
{
  HWND v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagWND *v5; // rdi
  __int64 v6; // rdx
  struct tagWND *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  if ( WindowHandle )
  {
    v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v5 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v5);
  v7 = xxxSetActiveWindow(v5, v6);
  if ( v7 )
  {
    v2 = *(HWND *)v7;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
LABEL_6:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
