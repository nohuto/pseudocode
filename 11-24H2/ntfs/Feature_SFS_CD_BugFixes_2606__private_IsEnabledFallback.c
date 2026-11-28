/*
 * XREFs of Feature_SFS_CD_BugFixes_2606__private_IsEnabledFallback @ 0x14004DF1C
 * Callers:
 *     Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline @ 0x14004DEE4 (Feature_SFS_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_SFS_CD_BugFixes_2606__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_SFS_CD_BugFixes_2606__private_descriptor);
}
