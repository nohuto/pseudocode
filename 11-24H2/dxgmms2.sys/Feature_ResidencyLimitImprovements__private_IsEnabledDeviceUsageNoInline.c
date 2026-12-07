/*
 * XREFs of Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     Feature_ResidencyLimitImprovements__private_IsEnabledFallback
 */

__int64 Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ResidencyLimitImprovements__private_featureState & 0x10) != 0 )
  {
    return Feature_ResidencyLimitImprovements__private_featureState & 1;
  }
  else
  {
    return Feature_ResidencyLimitImprovements__private_IsEnabledFallback(
             (unsigned int)Feature_ResidencyLimitImprovements__private_featureState,
             3);
  }
}
