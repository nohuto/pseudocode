/*
 * XREFs of Feature_469132601__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callees:
 *     Feature_469132601__private_IsEnabledFallback
 */

__int64 Feature_469132601__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_469132601__private_featureState & 0x10) != 0 )
  {
    return Feature_469132601__private_featureState & 1;
  }
  else
  {
    return Feature_469132601__private_IsEnabledFallback((unsigned int)Feature_469132601__private_featureState, 3);
  }
}
