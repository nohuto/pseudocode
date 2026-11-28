/*
 * XREFs of Feature_2125102394__private_IsEnabledDeviceUsageNoInline @ 0x14004F348
 * Callers:
 *     NtfsCancelRepairRequest @ 0x14004F4E0 (NtfsCancelRepairRequest.c)
 *     NtfsCancelOverflowRequest @ 0x140056950 (NtfsCancelOverflowRequest.c)
 * Callees:
 *     Feature_2125102394__private_IsEnabledFallback @ 0x14004F380 (Feature_2125102394__private_IsEnabledFallback.c)
 */

__int64 Feature_2125102394__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2125102394__private_featureState & 0x10) != 0 )
    return Feature_2125102394__private_featureState & 1;
  else
    return Feature_2125102394__private_IsEnabledFallback((unsigned int)Feature_2125102394__private_featureState, 3LL);
}
