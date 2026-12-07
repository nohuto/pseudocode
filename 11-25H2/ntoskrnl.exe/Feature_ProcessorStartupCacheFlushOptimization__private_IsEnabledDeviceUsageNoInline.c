/*
 * XREFs of Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpInterruptInitSystem
 *     HalpInterruptReinitialize
 *     HalpInterruptSetProcessorStartContext
 * Callees:
 *     Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledFallback
 */

__int64 Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProcessorStartupCacheFlushOptimization__private_featureState & 0x10) != 0 )
  {
    return Feature_ProcessorStartupCacheFlushOptimization__private_featureState & 1;
  }
  else
  {
    return Feature_ProcessorStartupCacheFlushOptimization__private_IsEnabledFallback(
             (unsigned int)Feature_ProcessorStartupCacheFlushOptimization__private_featureState,
             3);
  }
}
