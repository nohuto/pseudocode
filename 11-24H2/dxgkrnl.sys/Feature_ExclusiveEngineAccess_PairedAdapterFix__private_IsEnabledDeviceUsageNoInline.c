/*
 * XREFs of Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 * Callees:
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledFallback
 */

__int64 Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExclusiveEngineAccess_PairedAdapterFix__private_featureState & 0x10) != 0 )
  {
    return Feature_ExclusiveEngineAccess_PairedAdapterFix__private_featureState & 1;
  }
  else
  {
    return Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledFallback(
             (unsigned int)Feature_ExclusiveEngineAccess_PairedAdapterFix__private_featureState,
             3);
  }
}
