/*
 * XREFs of PopPowerAggregatorActiveToScreenOffStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 */

__int64 __fastcall PopPowerAggregatorActiveToScreenOffStateHandler(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  _DWORD v4[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v4, 0, 32);
  v4[0] = 3;
  v1 = a1;
  PopPowerAggregatorSetCurrentState(a1, (__int64)v4);
  v2 = *(_DWORD *)(v1 + 24);
  *(_DWORD *)(v1 + 304) = 0;
  LODWORD(v1) = PopGetMonitorReasonFromPowerEventId(v2) & 0xFFFFFF;
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  PopSleepstudyStartNextSession(1, v1);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  return 0LL;
}
