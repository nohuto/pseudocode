/*
 * XREFs of KiReleaseDpcCorralLock
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveGuardedRegion
 */

void KiReleaseDpcCorralLock()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiDpcCorralLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiDpcCorralLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiDpcCorralLock);
  KeLeaveGuardedRegion();
}
