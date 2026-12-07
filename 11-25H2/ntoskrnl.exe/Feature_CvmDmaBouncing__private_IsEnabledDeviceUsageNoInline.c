/*
 * XREFs of Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpDmaInit
 *     HalpEnlightenmentInitialize
 * Callees:
 *     Feature_CvmDmaBouncing__private_IsEnabledFallback
 */

__int64 Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CvmDmaBouncing__private_featureState & 0x10) != 0 )
  {
    return Feature_CvmDmaBouncing__private_featureState & 1;
  }
  else
  {
    return Feature_CvmDmaBouncing__private_IsEnabledFallback(
             (unsigned int)Feature_CvmDmaBouncing__private_featureState,
             3);
  }
}
