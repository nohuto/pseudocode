/*
 * XREFs of Feature_2894485816__private_IsEnabledDeviceUsageNoInline @ 0x14004C848
 * Callers:
 *     NtfsPinMftRecord @ 0x14020A0F8 (NtfsPinMftRecord.c)
 * Callees:
 *     Feature_2894485816__private_IsEnabledFallback @ 0x14004C880 (Feature_2894485816__private_IsEnabledFallback.c)
 */

__int64 Feature_2894485816__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2894485816__private_featureState & 0x10) != 0 )
    return Feature_2894485816__private_featureState & 1;
  else
    return Feature_2894485816__private_IsEnabledFallback((unsigned int)Feature_2894485816__private_featureState, 3LL);
}
