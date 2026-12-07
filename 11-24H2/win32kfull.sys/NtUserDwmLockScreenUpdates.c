/*
 * XREFs of NtUserDwmLockScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     _DwmLockScreenUpdates
 */

ULONG_PTR NtUserDwmLockScreenUpdates(LOGICAL LockUpdates)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = DwmLockScreenUpdates(LockUpdates);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
