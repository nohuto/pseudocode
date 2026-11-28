/*
 * XREFs of Feature_2320477497__private_IsEnabledDeviceUsageNoInline @ 0x14003F310
 * Callers:
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbFromMemory @ 0x140245D70 (NtfsUpdateScbFromMemory.c)
 * Callees:
 *     Feature_2320477497__private_IsEnabledFallback @ 0x140043944 (Feature_2320477497__private_IsEnabledFallback.c)
 */

__int64 Feature_2320477497__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2320477497__private_featureState & 0x10) != 0 )
    return Feature_2320477497__private_featureState & 1;
  else
    return Feature_2320477497__private_IsEnabledFallback((unsigned int)Feature_2320477497__private_featureState, 3LL);
}
