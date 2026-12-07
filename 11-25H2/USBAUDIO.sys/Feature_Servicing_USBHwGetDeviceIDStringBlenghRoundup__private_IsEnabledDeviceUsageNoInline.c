/*
 * XREFs of Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBHwGetDeviceIDString
 *     USBHwSyncGetStringDescriptor
 * Callees:
 *     Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledFallback
 */

__int64 Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledFallback(
             Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_featureState,
             3);
  }
}
