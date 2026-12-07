/*
 * XREFs of Feature_591108408__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsMarkUserLimit
 *     NtfsUpdateFileQuota
 * Callees:
 *     Feature_591108408__private_IsEnabledFallback
 */

__int64 Feature_591108408__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_591108408__private_featureState & 0x10) != 0 )
  {
    return Feature_591108408__private_featureState & 1;
  }
  else
  {
    return Feature_591108408__private_IsEnabledFallback((unsigned int)Feature_591108408__private_featureState, 3);
  }
}
