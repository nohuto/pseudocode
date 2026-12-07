/*
 * XREFs of NtUserInitThreadCoreMessagingIocp
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _InitThreadCoreMessagingIocp2
 *     UserSetLastError
 */

ULONG_PTR NtUserInitThreadCoreMessagingIocp(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  ULONG_PTR v7; // rbx
  __int64 inited; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 0);
  v6 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    v16 = 0;
    inited = InitThreadCoreMessagingIocp2(v6, &v16);
    v10 = v16;
    v7 = inited;
    if ( v16 )
    {
      UserSetLastError(1247);
      v13 = PtiCurrent(v12, v11);
      HMAssignmentUnlock((__int64)v13 + 8 * v10 + 1752);
      v7 = 0LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  else
  {
    v7 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
