/*
 * XREFs of PopPowerAggregatorNotifyDisplayPoweredOn
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

__int64 PopPowerAggregatorNotifyDisplayPoweredOn()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140F09BD8 == 2 )
  {
    LOBYTE(xmmword_140F09BE8) = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
