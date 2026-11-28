/*
 * XREFs of Feature_SFS_CD_BugFixes_2602__private_IsEnabledFallback @ 0x14004DE74
 * Callers:
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline @ 0x14004DE3C (Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_SFS_CD_BugFixes_2602__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_SFS_CD_BugFixes_2602__private_descriptor);
}
