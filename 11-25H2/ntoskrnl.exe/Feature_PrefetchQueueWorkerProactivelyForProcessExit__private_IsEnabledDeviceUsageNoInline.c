/*
 * XREFs of Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiQueuePageAccessLog
 *     PfpReturnAccessBuffer
 * Callees:
 *     Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledFallback
 */

__int64 Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_featureState & 0x10) != 0 )
  {
    return Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_featureState & 1;
  }
  else
  {
    return Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledFallback(
             (unsigned int)Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_featureState,
             3LL);
  }
}
