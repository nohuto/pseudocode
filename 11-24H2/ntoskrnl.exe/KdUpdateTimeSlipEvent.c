/*
 * XREFs of KdUpdateTimeSlipEvent
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall KdUpdateTimeSlipEvent(void *a1)
{
  KIRQL v2; // di

  if ( !KdPitchDebugger )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&KdpTimeSlipEventLock);
    if ( KdpTimeSlipEvent )
    {
      ObfDereferenceObjectWithTag(KdpTimeSlipEvent, 'tlfD');
    }
    KdpTimeSlipEvent = a1;
    KeReleaseSpinLock(&KdpTimeSlipEventLock, v2);
  }
}
