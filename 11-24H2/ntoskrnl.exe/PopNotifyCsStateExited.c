/*
 * XREFs of PopNotifyCsStateExited
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

__int64 PopNotifyCsStateExited()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_PDC_PHASES_EXITED, 0, 0LL);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
}
