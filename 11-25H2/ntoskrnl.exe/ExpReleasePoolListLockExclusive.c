/*
 * XREFs of ExpReleasePoolListLockExclusive
 * Callers:
 *     ExpPrivatePoolCreate
 *     ExpPrivatePoolDestroy
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void ExpReleasePoolListLockExclusive()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E6C060, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E6C060);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E6C060);
  KeLeaveCriticalRegion();
}
