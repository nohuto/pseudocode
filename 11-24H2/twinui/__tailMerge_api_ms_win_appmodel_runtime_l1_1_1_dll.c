/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x180118969
 * Callers:
 *     __imp_load_GetStagedPackageOrigin @ 0x1801189E8 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_ParseApplicationUserModelId @ 0x180118BB7 (__imp_load_ParseApplicationUserModelId.c)
 *     __imp_load_FindPackagesByPackageFamily @ 0x180118BED (__imp_load_FindPackagesByPackageFamily.c)
 *     __imp_load_GetApplicationUserModelIdFromToken @ 0x180118C11 (__imp_load_GetApplicationUserModelIdFromToken.c)
 *     __imp_load_FormatApplicationUserModelId @ 0x18011917C (__imp_load_FormatApplicationUserModelId.c)
 *     __imp_load_GetPackageApplicationIds @ 0x1801191A0 (__imp_load_GetPackageApplicationIds.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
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
