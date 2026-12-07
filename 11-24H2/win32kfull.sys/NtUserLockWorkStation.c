/*
 * XREFs of NtUserLockWorkStation
 * Callers:
 *     <none>
 * Callees:
 *     CheckWinstaAttributeAccess
 *     UserSetLastError
 */

BOOL NtUserLockWorkStation(void)
{
  BOOL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    PostWinlogonMessage(1027LL, 0LL);
    v0 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
