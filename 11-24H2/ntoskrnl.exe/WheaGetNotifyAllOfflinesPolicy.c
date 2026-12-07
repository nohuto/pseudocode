/*
 * XREFs of WheaGetNotifyAllOfflinesPolicy
 * Callers:
 *     WheapAttemptPhysicalPageOffline
 *     WheapExecuteRowFailureCheck
 * Callees:
 *     <none>
 */

BOOLEAN WheaGetNotifyAllOfflinesPolicy(void)
{
  return *(_DWORD *)off_140E097B8 <= 1u;
}
