/*
 * XREFs of NtUserGetIMEShowStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetIMEShowStatus
 */

LOGICAL NtUserGetIMEShowStatus(void)
{
  __int64 v0; // rcx
  LOGICAL IMEShowStatus; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  IMEShowStatus = GetIMEShowStatus(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return IMEShowStatus;
}
