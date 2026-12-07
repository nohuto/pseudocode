/*
 * XREFs of Feature_3499334969__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream
 * Callees:
 *     Feature_3499334969__private_IsEnabledFallback
 */

__int64 Feature_3499334969__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3499334969__private_featureState & 0x10) != 0 )
  {
    return Feature_3499334969__private_featureState & 1;
  }
  else
  {
    return Feature_3499334969__private_IsEnabledFallback((unsigned int)Feature_3499334969__private_featureState, 3);
  }
}
