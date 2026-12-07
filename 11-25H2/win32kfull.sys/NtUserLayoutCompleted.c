/*
 * XREFs of NtUserLayoutCompleted
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _GetTopLevelWindow
 *     DwmAsyncCancelRotationDelay
 *     EtwTraceLayoutChangeStop
 *     GreWindowLayoutComplete
 *     HandleAsyncResizeComplete
 */

__int64 __fastcall NtUserLayoutCompleted(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 TopLevelWindow; // rax
  __int64 v14; // rbx
  Gre::Base *v15; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v18; // [rsp+48h] [rbp+10h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd(a1, 0);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    EtwTraceLayoutChangeStop(v2, a1, v7);
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 24) + 5448LL) == v7 )
    {
      v10 = (void *)ReferenceDwmApiPort(v9, v8);
      DwmAsyncCancelRotationDelay(v10, v11);
    }
    PostIAMShellHookMessage(0x26u, a1);
    if ( *(char *)(*(_QWORD *)(v7 + 40) + 25LL) < 0 )
    {
      TopLevelWindow = GetTopLevelWindow(v7);
      v14 = TopLevelWindow;
      if ( TopLevelWindow )
      {
        v12 = *(_WORD *)(*(_QWORD *)(TopLevelWindow + 40) + 42LL) & 0x2FFF;
        if ( (_DWORD)v12 != 669 )
        {
          v15 = *(Gre::Base **)TopLevelWindow;
          v18 = 0;
          GreWindowLayoutComplete(v15, &v18);
          if ( v18 )
          {
            HandleAsyncResizeComplete(v14);
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    v6 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
