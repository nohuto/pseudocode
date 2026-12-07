/*
 * XREFs of Feature_CvmMasterAdapterBounceFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     Feature_CvmMasterAdapterBounceFix__private_IsEnabledFallback
 */

__int64 Feature_CvmMasterAdapterBounceFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CvmMasterAdapterBounceFix__private_featureState & 0x10) != 0 )
  {
    return Feature_CvmMasterAdapterBounceFix__private_featureState & 1;
  }
  else
  {
    return Feature_CvmMasterAdapterBounceFix__private_IsEnabledFallback(
             (unsigned int)Feature_CvmMasterAdapterBounceFix__private_featureState,
             3);
  }
}
