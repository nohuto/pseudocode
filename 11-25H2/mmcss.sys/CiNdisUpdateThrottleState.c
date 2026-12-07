/*
 * XREFs of CiNdisUpdateThrottleState
 * Callers:
 *     CiThreadDecrementScheduledCount
 *     CiThreadIncrementScheduledCount
 * Callees:
 *     <none>
 */

void CiNdisUpdateThrottleState()
{
  if ( CiNdisDeviceHandle )
  {
    if ( !CiNdisThrottleInProgress )
    {
      CiNdisThrottleInProgress = 1;
      IoQueueWorkItem(CiNdisThrottleWorkItem, CiNdisThrottle, NormalWorkQueue, 0LL);
    }
  }
}
