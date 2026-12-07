/*
 * XREFs of NtUserLockSetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_LockSetForegroundWindow@@YA_NI@Z
 */

LOGICAL NtUserLockSetForegroundWindow(ULONG LockCode)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = (unsigned __int8)_LockSetForegroundWindow(LockCode);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
