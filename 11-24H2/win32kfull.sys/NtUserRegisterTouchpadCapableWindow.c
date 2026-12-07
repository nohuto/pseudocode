/*
 * XREFs of NtUserRegisterTouchpadCapableWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterTouchpadCapableWindow(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = EnterCrit(0LL, 0LL);
  v10[0] = 0;
  v11 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  v6 = ValidateReceivingHwnd(a1, 0);
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 16) == v5 )
    {
      if ( a2 )
      {
        *(_DWORD *)(v6 + 380) |= 0x800u;
      }
      else
      {
        *(_DWORD *)(v6 + 380) &= ~0x800u;
      }
      v4 = 1LL;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
