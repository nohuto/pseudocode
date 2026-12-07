/*
 * XREFs of Feature_LocGateNum__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_LocGateNum_IsEnabledWithReporting
 * Callees:
 *     Feature_LocGateNum__private_IsEnabledFallback
 */

__int64 Feature_LocGateNum__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LocGateNum__private_featureState & 0x10) != 0 )
  {
    return Feature_LocGateNum__private_featureState & 1;
  }
  else
  {
    return Feature_LocGateNum__private_IsEnabledFallback((unsigned int)Feature_LocGateNum__private_featureState, 3);
  }
}
