/*
 * XREFs of NtUserSetMsgBox
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     SetOrClrWF
 */

LOGICAL NtUserSetMsgBox(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  struct tagWND *v7; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 1);
  v6 = 0;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    v9 = **(_QWORD **)(*((_QWORD *)v7 + 3) + 8LL);
    ++*(_DWORD *)(v9 + 48);
    SetOrClrWF(1, v7, 0x20u, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    v6 = 1;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
