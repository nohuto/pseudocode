/*
 * XREFs of Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpWorkerInitialization
 *     ExpWorkQueueHealthMetricsMonitorCallback
 *     ExpWorkQueueInitializeHealthMetricsMonitor
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledFallback
 */

__int64 Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WorkQueueShardingWithinNodes__private_featureState & 0x10) != 0 )
  {
    return Feature_WorkQueueShardingWithinNodes__private_featureState & 1;
  }
  else
  {
    return Feature_WorkQueueShardingWithinNodes__private_IsEnabledFallback(
             (unsigned int)Feature_WorkQueueShardingWithinNodes__private_featureState,
             3LL);
  }
}
