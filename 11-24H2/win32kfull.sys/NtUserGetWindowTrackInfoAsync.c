/*
 * XREFs of NtUserGetWindowTrackInfoAsync
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

ULONG_PTR NtUserGetWindowTrackInfoAsync(HWND hwnd)
{
  const struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  struct tagTHREADINFO **v7; // rsi
  const struct tagTHREADINFO *v8; // rbp
  int v9; // eax
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v3 = ValidateHwnd((__int64)hwnd);
  v6 = 0LL;
  v7 = (struct tagTHREADINFO **)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>((__int64)v2, v3, BugCheckParameter3);
    v8 = v7[2];
    LOBYTE(v9) = IAMThreadAccessGranted(v2);
    if ( !v9 || v2 == v8 || IsThreadHung(v8) || !ShellWindowManagement::WindowSubjectToBehavior((__int64)v7, 64LL, 1, 1) )
    {
      UserSetLastError(5);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
    else
    {
      v11 = PostEventMessageEx(v7[2], *((struct tagQ **)v7[2] + 59), 9u, (struct tagWND *)v7, 0x342u, 1uLL, 0LL, 0LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
      LOBYTE(v6) = v11 != 0;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
