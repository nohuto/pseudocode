/*
 * XREFs of Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ExpQueueWorkItem
 *     ExpWorkerThread
 *     ExpWorkQueueHealthMetricsEnabled
 * Callees:
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledFallback
 */

__int64 Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_WorkQueueShardingWithinNodes__private_featureState & 2) != 0 )
  {
    return Feature_WorkQueueShardingWithinNodes__private_featureState & 1;
  }
  else
  {
    return Feature_WorkQueueShardingWithinNodes__private_IsEnabledFallback(
             (unsigned int)Feature_WorkQueueShardingWithinNodes__private_featureState,
             0LL);
  }
}
