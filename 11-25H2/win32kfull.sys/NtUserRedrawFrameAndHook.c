/*
 * XREFs of NtUserRedrawFrameAndHook
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 *     xxxSetWindowPos
 */

LOGICAL NtUserRedrawFrameAndHook(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  struct tagWND *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rbx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 1);
  v6 = 0;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    xxxSetWindowPos(v7, 0LL, 0, 0, 0, 0, 55);
    if ( IsTrayWindow(v7, 1) )
    {
      v9 = *(_QWORD *)v7;
      xxxCallHook(6LL, *(_QWORD *)v7, 0LL, 10);
      PostShellHookMessagesEx((LastWokenThread *)6, v9);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
    v6 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
