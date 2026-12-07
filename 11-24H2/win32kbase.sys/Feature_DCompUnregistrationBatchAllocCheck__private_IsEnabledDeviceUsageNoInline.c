/*
 * XREFs of Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledFallback
 */

__int64 Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DCompUnregistrationBatchAllocCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_DCompUnregistrationBatchAllocCheck__private_featureState & 1;
  }
  else
  {
    return Feature_DCompUnregistrationBatchAllocCheck__private_IsEnabledFallback(
             (unsigned int)Feature_DCompUnregistrationBatchAllocCheck__private_featureState,
             3);
  }
}
