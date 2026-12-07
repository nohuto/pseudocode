/*
 * XREFs of NtUserClearWindowState
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?ValidateState@@YAHK@Z
 *     SetOrClrWF
 */

LOGICAL NtUserClearWindowState(HWND hwnd, ULONG Flag)
{
  __int16 v2; // bp
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LOGICAL v8; // edi
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = Flag;
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd((__int64)hwnd, 1);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    if ( *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL) == *((_QWORD *)PtiCurrent(v11, v10) + 58) && ValidateState(v2) )
    {
      SetOrClrWF(0, v9, v2, 1);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    v8 = 1;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
