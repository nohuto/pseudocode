/*
 * XREFs of Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 *     DpiInitializeGlobalState
 *     DpiPdoAddPdo
 *     DpiPdoRemovePdo
 *     DpiSessionCreateCallback
 * Callees:
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback
 */

__int64 Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ForceConnectionDetectionOnDcToAc__private_featureState & 0x10) != 0 )
  {
    return Feature_ForceConnectionDetectionOnDcToAc__private_featureState & 1;
  }
  else
  {
    return Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledFallback(
             (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_featureState,
             3);
  }
}
