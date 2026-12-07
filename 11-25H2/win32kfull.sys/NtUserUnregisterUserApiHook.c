/*
 * XREFs of NtUserUnregisterUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _UnregisterUserApiHook
 */

__int64 NtUserUnregisterUserApiHook()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v7 = 0LL;
  v6[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v6);
  v2 = (int)UnregisterUserApiHook(v1, v0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v6);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
