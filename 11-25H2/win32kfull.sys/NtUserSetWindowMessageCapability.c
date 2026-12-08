/*
 * XREFs of NtUserSetWindowMessageCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowMessageCapability(HWND a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v16; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  v9 = ValidateReceivingHwnd((__int64)a1, 0);
  if ( v9 )
  {
    v16 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 16) + 464LL) == v11 )
    {
      LOBYTE(v12) = ExGetPreviousMode();
      if ( (int)UserCaptureSid(a3, v12, (__int64)&v16) >= 0 )
      {
        v8 = (unsigned __int8)UserSetWindowMessageCapability(a1, a2, v16, a4 != 0);
        Win32FreePool(v16);
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v8;
}
