/*
 * XREFs of Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline @ 0x1400513E4
 * Callers:
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 * Callees:
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback @ 0x14005141C (Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback.c)
 */

__int64 Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState & 0x10) != 0 )
    return Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState & 1;
  else
    return Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback(
             (unsigned int)Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_featureState,
             3LL);
}
