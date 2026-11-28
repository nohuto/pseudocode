/*
 * XREFs of Feature_3499334969__private_IsEnabledDeviceUsageNoInline @ 0x14004F2A0
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     Feature_3499334969__private_IsEnabledFallback @ 0x14004F2D8 (Feature_3499334969__private_IsEnabledFallback.c)
 */

__int64 Feature_3499334969__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3499334969__private_featureState & 0x10) != 0 )
    return Feature_3499334969__private_featureState & 1;
  else
    return Feature_3499334969__private_IsEnabledFallback((unsigned int)Feature_3499334969__private_featureState, 3LL);
}
