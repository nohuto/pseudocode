/*
 * XREFs of RtlpFeatureConfigurationClonePrepare
 * Callers:
 *     RtlCloneUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlRunOnceBeginInitialize
 */

void RtlpFeatureConfigurationClonePrepare()
{
  RtlRunOnceBeginInitialize(&stru_1801D8D90, 0, 0LL);
  RtlAcquireSRWLockExclusive(&RtlpFcProcessManager);
  RtlAcquireSRWLockExclusive(&stru_1801D8DA0);
}
