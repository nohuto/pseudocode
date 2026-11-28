/*
 * XREFs of __tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll @ 0x140069462
 * Callers:
 *     __imp_load_MinCredGetLogonType @ 0x1400694E1 (__imp_load_MinCredGetLogonType.c)
 *     __imp_load_MinCredGetLogonCredentials @ 0x1400694F3 (__imp_load_MinCredGetLogonCredentials.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_winlogon_mincreds_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
