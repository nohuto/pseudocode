/*
 * XREFs of Feature_1738430778__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HUBMISC_ParseAndInstallMsOs20RegistryValueDescriptors
 * Callees:
 *     Feature_1738430778__private_IsEnabledFallback
 */

__int64 Feature_1738430778__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1738430778__private_featureState[0] & 0x10) != 0 )
  {
    return Feature_1738430778__private_featureState[0] & 1;
  }
  else
  {
    return Feature_1738430778__private_IsEnabledFallback(Feature_1738430778__private_featureState[0], 3);
  }
}
