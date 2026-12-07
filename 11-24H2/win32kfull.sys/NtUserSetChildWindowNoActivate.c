/*
 * XREFs of NtUserSetChildWindowNoActivate
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

NTSTATUS NtUserSetChildWindowNoActivate(HWND WindowHandle)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)WindowHandle, 0);
  v6 = 0;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0x40) != 0 )
    {
      *(_DWORD *)(v7 + 380) |= 0x2000u;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
      v6 = STATUS_WAIT_1;
    }
    else
    {
      UserSetLastError(87);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
