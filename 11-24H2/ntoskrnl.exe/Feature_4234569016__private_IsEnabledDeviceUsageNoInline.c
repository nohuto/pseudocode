/*
 * XREFs of Feature_4234569016__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     Feature_4234569016__private_IsEnabledFallback
 */

__int64 Feature_4234569016__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4234569016__private_featureState & 0x10) != 0 )
  {
    return Feature_4234569016__private_featureState & 1;
  }
  else
  {
    return Feature_4234569016__private_IsEnabledFallback((unsigned int)Feature_4234569016__private_featureState, 3);
  }
}
