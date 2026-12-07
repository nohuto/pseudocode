/*
 * XREFs of NtUserRegisterUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _RegisterUserApiHook
 */

__int64 __fastcall NtUserRegisterUserApiHook(__int64 a1, __int64 a2, ULONG64 a3, ULONG64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v13 = 0LL;
  v12[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  v10 = (int)RegisterUserApiHook(a1, a2, a3, a4);
  if ( v12[0] )
  {
    v9 = v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
