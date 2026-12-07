/*
 * XREFs of KeQueryInterruptTimePrecise
 * Callers:
 *     ExProcessCounterSetCallback
 *     PopEnableSystemSleepCheckpoint
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorRecordIntent
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 *     PsSessionCreate
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

ULONG64 KeQueryInterruptTimePrecise(PULONG64 QpcTimeStamp)
{
  return RtlGetInterruptTimePrecise((PLARGE_INTEGER)QpcTimeStamp);
}
