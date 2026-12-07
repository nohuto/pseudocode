/*
 * XREFs of NtUserSetCancelRotationDelayHintWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

LOGICAL NtUserSetCancelRotationDelayHintWindow(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  __int64 v7; // rsi
  const struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD v14[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 0);
  v6 = 0;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    v8 = PtiCurrent();
    LOBYTE(v10) = IAMThreadAccessGranted(v8, v9);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v7 + 24) + 5448LL;
      v14[1] = v7;
      v14[0] = v11;
      HMAssignmentLock((__int64)v14, 0LL);
      v6 = 1;
    }
    else
    {
      UserSetLastError(5);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
