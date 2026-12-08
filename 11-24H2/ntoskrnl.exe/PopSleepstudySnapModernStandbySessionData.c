/*
 * XREFs of PopSleepstudySnapModernStandbySessionData
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 * Callees:
 *     KeQueryInterruptTimePrecise
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopReleaseRwLock
 */

__int64 PopSleepstudySnapModernStandbySessionData()
{
  __int64 v0; // rbx
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h]
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  v0 = 14LL * (unsigned int)dword_140F0B2C8;
  PopCalculateIdleInformation((__int64)&v2);
  PopSleepstudySessionContext[v0 + 37] = v3;
  PopSleepstudySessionContext[v0 + 38] = *((_QWORD *)&v2 + 1);
  PopSleepstudySessionContext[v0 + 39] = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  return PopReleaseRwLock((UNICODE_STRING *)&PopSleepstudySessionLock);
}
