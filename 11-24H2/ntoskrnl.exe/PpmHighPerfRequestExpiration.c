/*
 * XREFs of PpmHighPerfRequestExpiration
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopPowerRequestReferenceRelease
 */

void PpmHighPerfRequestExpiration()
{
  KIRQL v0; // di
  unsigned int i; // ebx

  v0 = KeAcquireSpinLockRaiseToDpc(&PpmHighPerfRequestLock);
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= (unsigned __int64)PpmHighPerfDeferredEndTime )
  {
    for ( i = 0; i < PpmHighPerfDeferredEndCount; ++i )
    {
      PopPowerRequestReferenceRelease(PpmHighPerfPowerRequest, 4u);
    }
    PpmHighPerfDeferredEndCount = 0;
  }
  KeReleaseSpinLock(&PpmHighPerfRequestLock, v0);
}
