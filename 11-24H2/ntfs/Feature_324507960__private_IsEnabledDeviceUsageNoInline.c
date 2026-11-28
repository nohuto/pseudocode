/*
 * XREFs of Feature_324507960__private_IsEnabledDeviceUsageNoInline @ 0x14004E4B0
 * Callers:
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 * Callees:
 *     Feature_324507960__private_IsEnabledFallback @ 0x14004E4E8 (Feature_324507960__private_IsEnabledFallback.c)
 */

__int64 Feature_324507960__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_324507960__private_featureState & 0x10) != 0 )
    return Feature_324507960__private_featureState & 1;
  else
    return Feature_324507960__private_IsEnabledFallback((unsigned int)Feature_324507960__private_featureState, 3LL);
}
