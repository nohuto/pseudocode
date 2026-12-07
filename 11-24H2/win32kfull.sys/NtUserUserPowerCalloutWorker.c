/*
 * XREFs of NtUserUserPowerCalloutWorker
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtUserUserPowerCalloutWorker(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxUserPowerCalloutWorker();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
