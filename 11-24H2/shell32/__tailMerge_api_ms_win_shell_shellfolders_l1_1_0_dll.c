/*
 * XREFs of __tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll @ 0x18023B8C6
 * Callers:
 *     __imp_load_PathCleanupSpec @ 0x18023B945 (__imp_load_PathCleanupSpec.c)
 *     __imp_load_SHSetKnownFolderPath @ 0x18023B957 (__imp_load_SHSetKnownFolderPath.c)
 *     __imp_load_SHGetFileInfoW @ 0x18023B969 (__imp_load_SHGetFileInfoW.c)
 *     __imp_load_SHGetKnownFolderPath @ 0x18023B97B (__imp_load_SHGetKnownFolderPath.c)
 *     __imp_load_SHGetFolderLocation @ 0x18023BA18 (__imp_load_SHGetFolderLocation.c)
 *     __imp_load_SHGetFolderPathA @ 0x18023BA2A (__imp_load_SHGetFolderPathA.c)
 *     __imp_load_SHGetFolderPathW @ 0x18023BA3C (__imp_load_SHGetFolderPathW.c)
 *     __imp_load_SHGetFolderPathAndSubDirW @ 0x18023BA4E (__imp_load_SHGetFolderPathAndSubDirW.c)
 *     __imp_load_SHGetSpecialFolderPathA @ 0x18023BA60 (__imp_load_SHGetSpecialFolderPathA.c)
 *     __imp_load_SHGetSpecialFolderPathW @ 0x18023BA72 (__imp_load_SHGetSpecialFolderPathW.c)
 *     __imp_load_PathIsExe @ 0x18023BA84 (__imp_load_PathIsExe.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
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
