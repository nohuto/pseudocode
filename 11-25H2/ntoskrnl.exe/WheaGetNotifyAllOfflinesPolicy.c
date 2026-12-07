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
  return *(_DWORD *)off_140E09828 <= 1u;
}
