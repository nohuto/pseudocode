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
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 0);
  v6 = 0;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    v10 = PtiCurrent(v9, v8);
    LOBYTE(v11) = IAMThreadAccessGranted(v10);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v7 + 24) + 5448LL;
      v15[1] = v7;
      v15[0] = v12;
      HMAssignmentLock((__int64)v15, 0LL);
      v6 = 1;
    }
    else
    {
      UserSetLastError(5);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
