/*
 * XREFs of PopPowerAggregatorSessionSwitchWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetTimer2
 *     PdcTaskClientRequest
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

__int64 PopPowerAggregatorSessionSwitchWorker()
{
  char v0; // di
  char v1; // bl
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v1 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( byte_140F09BF9 )
  {
    unk_140F09BF8 = 0;
    v0 = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
  }
  else
  {
    byte_140F09BF9 = 1;
    v1 = 1;
  }
  result = PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  if ( v0 )
  {
    return PdcTaskClientRequest(PopSleepStudyTaskClientActivator, 0);
  }
  if ( v1 )
  {
    PdcTaskClientRequest(PopSleepStudyTaskClientActivator, 1);
    v3[0] = 0LL;
    v3[1] = -1LL;
    return KeSetTimer2((__int64)&unk_140F09C20, -50000000LL, 0LL, (__int64)v3);
  }
  return result;
}
