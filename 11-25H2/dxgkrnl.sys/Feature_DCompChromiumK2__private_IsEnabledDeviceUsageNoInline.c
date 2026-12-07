/*
 * XREFs of Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?ValidateSizePreference@@YAJW4SizePreference@@@Z
 * Callees:
 *     Feature_DCompChromiumK2__private_IsEnabledFallback
 */

__int64 Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DCompChromiumK2__private_featureState & 0x10) != 0 )
  {
    return Feature_DCompChromiumK2__private_featureState & 1;
  }
  else
  {
    return Feature_DCompChromiumK2__private_IsEnabledFallback(
             (unsigned int)Feature_DCompChromiumK2__private_featureState,
             3);
  }
}
