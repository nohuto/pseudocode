/*
 * XREFs of __tailMerge_userenv_dll @ 0x18019B8FA
 * Callers:
 *     __imp_load_ExpandEnvironmentStringsForUserW @ 0x18019B979 (__imp_load_ExpandEnvironmentStringsForUserW.c)
 *     __imp_load_GetProfilesDirectoryW @ 0x18019E44A (__imp_load_GetProfilesDirectoryW.c)
 *     __imp_load_DestroyEnvironmentBlock @ 0x1801C6372 (__imp_load_DestroyEnvironmentBlock.c)
 *     __imp_load_CreateEnvironmentBlock @ 0x1801C6384 (__imp_load_CreateEnvironmentBlock.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_userenv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_userenv_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
