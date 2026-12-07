/*
 * XREFs of Feature_1421501755__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callees:
 *     Feature_1421501755__private_IsEnabledFallback
 */

__int64 Feature_1421501755__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1421501755__private_featureState & 0x10) != 0 )
  {
    return Feature_1421501755__private_featureState & 1;
  }
  else
  {
    return Feature_1421501755__private_IsEnabledFallback((unsigned int)Feature_1421501755__private_featureState, 3);
  }
}
