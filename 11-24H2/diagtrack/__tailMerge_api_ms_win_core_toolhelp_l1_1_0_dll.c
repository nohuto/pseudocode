/*
 * XREFs of __tailMerge_api_ms_win_core_toolhelp_l1_1_0_dll @ 0x18019EE7A
 * Callers:
 *     __imp_load_Process32NextW @ 0x18019EEF9 (__imp_load_Process32NextW.c)
 *     __imp_load_Process32FirstW @ 0x18019EF0B (__imp_load_Process32FirstW.c)
 *     __imp_load_CreateToolhelp32Snapshot @ 0x18019EF1D (__imp_load_CreateToolhelp32Snapshot.c)
 *     __imp_load_Module32NextW @ 0x1801C64AE (__imp_load_Module32NextW.c)
 *     __imp_load_Module32FirstW @ 0x1801C64C0 (__imp_load_Module32FirstW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015BC30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_toolhelp_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_toolhelp_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
