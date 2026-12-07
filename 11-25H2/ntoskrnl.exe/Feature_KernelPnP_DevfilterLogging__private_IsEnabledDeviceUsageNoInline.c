/*
 * XREFs of Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ConvertDevpropcompkeyToString
 *     ConvertDevpropertyToString
 * Callees:
 *     Feature_KernelPnP_DevfilterLogging__private_IsEnabledFallback
 */

__int64 Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_KernelPnP_DevfilterLogging__private_featureState & 0x10) != 0 )
  {
    return Feature_KernelPnP_DevfilterLogging__private_featureState & 1;
  }
  else
  {
    return Feature_KernelPnP_DevfilterLogging__private_IsEnabledFallback(
             (unsigned int)Feature_KernelPnP_DevfilterLogging__private_featureState,
             3);
  }
}
