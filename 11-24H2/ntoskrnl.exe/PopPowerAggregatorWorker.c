/*
 * XREFs of PopPowerAggregatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorInvokeStateMachine
 *     PopReleaseRwLock
 */

__int64 PopPowerAggregatorWorker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_START, 0, 0LL);
  qword_140F0B190 = (__int64)KeGetCurrentThread();
  while ( (dword_140F09BA8 & 2) != 0 )
  {
    dword_140F09BA8 &= ~2u;
    PopPowerAggregatorInvokeStateMachine();
  }
  qword_140F0B190 = 0LL;
  dword_140F09BA8 &= ~1u;
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_END, 0, 0LL);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
