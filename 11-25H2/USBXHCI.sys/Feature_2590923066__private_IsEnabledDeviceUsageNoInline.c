/*
 * XREFs of Feature_2590923066__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 * Callees:
 *     Feature_2590923066__private_IsEnabledFallback
 */

__int64 Feature_2590923066__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2590923066__private_featureState & 0x10) != 0 )
  {
    return Feature_2590923066__private_featureState & 1;
  }
  else
  {
    return Feature_2590923066__private_IsEnabledFallback(Feature_2590923066__private_featureState, 3);
  }
}
