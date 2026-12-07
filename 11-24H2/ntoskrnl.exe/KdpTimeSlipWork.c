/*
 * XREFs of KdpTimeSlipWork
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseTimeRefreshLockExclusive
 *     ExTryAcquireTimeRefreshLockExclusive
 *     ExUpdateSystemTimeFromCmos
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiSetTimerEx
 */

__int64 KdpTimeSlipWork()
{
  KIRQL v0; // bl

  if ( ExTryAcquireTimeRefreshLockExclusive() )
  {
    ExUpdateSystemTimeFromCmos(0, 0);
    ExReleaseTimeRefreshLockExclusive();
    v0 = KeAcquireSpinLockRaiseToDpc(&KdpTimeSlipEventLock);
    if ( KdpTimeSlipEvent )
    {
      KeSetEvent((PRKEVENT)KdpTimeSlipEvent, 0, 0);
    }
    KeReleaseSpinLock(&KdpTimeSlipEventLock, v0);
  }
  return KiSetTimerEx((__int64)&KdpTimeSlipTimer, -1800000000LL, 0, 0, (__int64)&KdpTimeSlipDpc);
}
