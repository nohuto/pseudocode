/*
 * XREFs of __tailMerge_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll @ 0x1801328EA
 * Callers:
 *     __imp_load_BrokeredReplaceFileW @ 0x180132969 (__imp_load_BrokeredReplaceFileW.c)
 *     __imp_load_BrokeredCopyFileW @ 0x18013297B (__imp_load_BrokeredCopyFileW.c)
 *     __imp_load_BrokeredMoveFileExW @ 0x18013298D (__imp_load_BrokeredMoveFileExW.c)
 *     __imp_load_BrokeredDeleteFileW @ 0x18013299F (__imp_load_BrokeredDeleteFileW.c)
 *     __imp_load_BrokeredCreateDirectoryW @ 0x1801329B1 (__imp_load_BrokeredCreateDirectoryW.c)
 *     __imp_load_BrokeredSetFileAttributesW @ 0x1801329C3 (__imp_load_BrokeredSetFileAttributesW.c)
 *     __imp_load_BrokeredFindFirstFileExW @ 0x1801329D5 (__imp_load_BrokeredFindFirstFileExW.c)
 *     __imp_load_BrokeredRemoveDirectoryW @ 0x1801329E7 (__imp_load_BrokeredRemoveDirectoryW.c)
 *     __imp_load_BrokeredCreateFile2 @ 0x1801329F9 (__imp_load_BrokeredCreateFile2.c)
 *     __imp_load_BrokeredGetFileAttributesExW @ 0x180132A0B (__imp_load_BrokeredGetFileAttributesExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180100DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_winrt_storage_win32broker_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
