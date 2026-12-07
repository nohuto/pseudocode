/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll
 * Callers:
 *     __imp_load_PathAppendW
 *     __imp_load_PathCombineW
 *     __imp_load_PathFileExistsW
 *     __imp_load_PathFindExtensionW
 *     __imp_load_PathFindFileNameW
 *     __imp_load_PathGetDriveNumberW
 *     __imp_load_PathIsFileSpecW
 *     __imp_load_PathIsPrefixW
 *     __imp_load_PathIsRelativeW
 *     __imp_load_PathIsUNCW
 *     __imp_load_PathIsValidCharW
 *     __imp_load_PathMatchSpecExW
 *     __imp_load_PathParseIconLocationW
 *     __imp_load_PathRemoveExtensionW
 *     __imp_load_PathRemoveFileSpecW
 *     __imp_load_SHExpandEnvironmentStringsW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
