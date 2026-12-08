/*
 * XREFs of PopEsEnterSleepShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopEsSnapTelemetry
 *     PopReleaseRwLock
 */

__int64 PopEsEnterSleepShutdown()
{
  _OWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C738);
  v1[0] = xmmword_140F0C748;
  v1[1] = xmmword_140F0C758;
  PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0C738);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsSnapTelemetry((__int64)v1);
  PopEsLastStateChangeTimeStamp = 0LL;
  return PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
}
