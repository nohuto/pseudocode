/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll
 * Callers:
 *     __imp_load_ClosePackageInfo
 *     __imp_load_GetApplicationUserModelId
 *     __imp_load_GetCurrentPackageInfo
 *     __imp_load_GetPackageFamilyName
 *     __imp_load_GetPackageFullName
 *     __imp_load_GetPackageId
 *     __imp_load_GetPackageInfo
 *     __imp_load_GetPackagePath
 *     __imp_load_GetPackagesByPackageFamily
 *     __imp_load_OpenPackageInfoByFullName
 *     __imp_load_PackageFamilyNameFromFullName
 *     __imp_load_PackageIdFromFullName
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
