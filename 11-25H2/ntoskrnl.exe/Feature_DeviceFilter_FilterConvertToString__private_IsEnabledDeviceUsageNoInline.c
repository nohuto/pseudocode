/*
 * XREFs of Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FilterConvertToString
 * Callees:
 *     Feature_DeviceFilter_FilterConvertToString__private_IsEnabledFallback
 */

__int64 Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DeviceFilter_FilterConvertToString__private_featureState & 0x10) != 0 )
  {
    return Feature_DeviceFilter_FilterConvertToString__private_featureState & 1;
  }
  else
  {
    return Feature_DeviceFilter_FilterConvertToString__private_IsEnabledFallback(
             (unsigned int)Feature_DeviceFilter_FilterConvertToString__private_featureState,
             3);
  }
}
