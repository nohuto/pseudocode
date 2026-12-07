/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll
 * Callers:
 *     __imp_load_FindPackagesByPackageFamily
 *     __imp_load_FormatApplicationUserModelId
 *     __imp_load_GetApplicationUserModelIdFromToken
 *     __imp_load_GetPackageApplicationIds
 *     __imp_load_GetStagedPackageOrigin
 *     __imp_load_ParseApplicationUserModelId
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
