/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll @ 0x180119587
 * Callers:
 *     __imp_load_StrCmpIW @ 0x180119606 (__imp_load_StrCmpIW.c)
 *     __imp_load_QISearch @ 0x18011962A (__imp_load_QISearch.c)
 *     __imp_load_StrCmpW @ 0x1801196DE (__imp_load_StrCmpW.c)
 *     __imp_load_StrCmpNW @ 0x18011977B (__imp_load_StrCmpNW.c)
 *     __imp_load_StrCmpNIW @ 0x1801197C3 (__imp_load_StrCmpNIW.c)
 *     __imp_load_StrCmpICW @ 0x1801197D5 (__imp_load_StrCmpICW.c)
 *     __imp_load_StrStrIW @ 0x18011A102 (__imp_load_StrStrIW.c)
 *     __imp_load_StrCmpNICW @ 0x18011A114 (__imp_load_StrCmpNICW.c)
 *     __imp_load_StrChrW @ 0x18011A16E (__imp_load_StrChrW.c)
 *     __imp_load_StrCmpCW @ 0x18011A3F9 (__imp_load_StrCmpCW.c)
 *     __imp_load_StrDupW @ 0x18011A600 (__imp_load_StrDupW.c)
 *     __imp_load_StrToIntW @ 0x18011A75E (__imp_load_StrToIntW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_obsolete_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
