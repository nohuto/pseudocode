/*
 * XREFs of Feature_4165622075__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_IsVendorMmioOffsetAccessible
 * Callees:
 *     Feature_4165622075__private_IsEnabledFallback
 */

__int64 Feature_4165622075__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4165622075__private_featureState & 0x10) != 0 )
  {
    return Feature_4165622075__private_featureState & 1;
  }
  else
  {
    return Feature_4165622075__private_IsEnabledFallback(Feature_4165622075__private_featureState, 3);
  }
}
