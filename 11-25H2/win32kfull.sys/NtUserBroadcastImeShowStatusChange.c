/*
 * XREFs of NtUserBroadcastImeShowStatusChange
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 */

LOGICAL NtUserBroadcastImeShowStatusChange(HWND Ime, LOGICAL Show)
{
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

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd((__int64)Ime, 1);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    v11 = *(_WORD *)(*((_QWORD *)v9 + 5) + 42LL) & 0x2FFF;
    if ( (_DWORD)v11 == 681 )
    {
      LOBYTE(v8) = Show != 0;
      *(_DWORD *)(W32GetUserSessionState(v11, v10) + 15320) = v8;
      xxxNotifyImeShowStatus(v9, v12);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    v8 = 1;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
