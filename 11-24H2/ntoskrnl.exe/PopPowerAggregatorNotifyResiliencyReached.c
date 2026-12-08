/*
 * XREFs of PopPowerAggregatorNotifyResiliencyReached
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PopPowerAggregatorNotifyResiliencyReached()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140F09BB0 == 1 )
  {
    BYTE9(xmmword_140F09BC0) = 0;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
