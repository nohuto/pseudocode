/*
 * XREFs of __tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll
 * Callers:
 *     __imp_load_PathCleanupSpec
 *     __imp_load_PathIsExe
 *     __imp_load_SHGetFileInfoW
 *     __imp_load_SHGetFolderLocation
 *     __imp_load_SHGetFolderPathA
 *     __imp_load_SHGetFolderPathAndSubDirW
 *     __imp_load_SHGetFolderPathW
 *     __imp_load_SHGetKnownFolderPath
 *     __imp_load_SHGetSpecialFolderPathA
 *     __imp_load_SHGetSpecialFolderPathW
 *     __imp_load_SHSetKnownFolderPath
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_shellfolders_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
