/*
 * XREFs of Feature_2693159227__private_IsEnabledDeviceUsageNoInline @ 0x140046B80
 * Callers:
 *     NtfsTransformUsaBlock @ 0x1402AB400 (NtfsTransformUsaBlock.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB770 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     Feature_2693159227__private_IsEnabledFallback @ 0x140046BB8 (Feature_2693159227__private_IsEnabledFallback.c)
 */

__int64 Feature_2693159227__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2693159227__private_featureState & 0x10) != 0 )
    return Feature_2693159227__private_featureState & 1;
  else
    return Feature_2693159227__private_IsEnabledFallback((unsigned int)Feature_2693159227__private_featureState, 3LL);
}
