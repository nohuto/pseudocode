/*
 * XREFs of PopPolicyTimeChange
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireTimeRefreshLockShared
 *     ExReleaseTimeRefreshLockShared
 *     PopEventCalloutDispatch
 *     ZwUpdateWnfStateData
 */

__int64 PopPolicyTimeChange()
{
  ExAcquireTimeRefreshLockShared();
  ZwUpdateWnfStateData(&WNF_PO_SYSTEM_TIME_CHANGED, &PopTimeChangeInfo, 0x10u, 0LL, 0LL, 0, 0);
  ExReleaseTimeRefreshLockShared();
  PopEventCalloutDispatch(3, 0LL);
  return 0LL;
}
