/*
 * XREFs of Feature_3646397753__private_IsEnabledDeviceUsageNoInline @ 0x14003F460
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 * Callees:
 *     Feature_3646397753__private_IsEnabledFallback @ 0x14003F498 (Feature_3646397753__private_IsEnabledFallback.c)
 */

__int64 Feature_3646397753__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3646397753__private_featureState & 0x10) != 0 )
    return Feature_3646397753__private_featureState & 1;
  else
    return Feature_3646397753__private_IsEnabledFallback((unsigned int)Feature_3646397753__private_featureState, 3LL);
}
