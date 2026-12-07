/*
 * XREFs of NtUserCanCurrentThreadChangeForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 */

BOOL NtUserCanCurrentThreadChangeForeground(void)
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  v5 = 0LL;
  v4[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v4);
  v0 = (unsigned __int8)RunForegroundAccessCheck(0LL, 1LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v4);
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
