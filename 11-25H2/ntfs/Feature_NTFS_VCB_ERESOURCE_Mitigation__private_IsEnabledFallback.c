/*
 * XREFs of Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback @ 0x14003F444
 * Callers:
 *     Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline @ 0x140039954 (Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_NTFS_VCB_ERESOURCE_Mitigation__private_descriptor);
}
