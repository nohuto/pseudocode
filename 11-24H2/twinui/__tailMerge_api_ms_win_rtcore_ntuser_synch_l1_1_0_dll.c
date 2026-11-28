/*
 * XREFs of __tailMerge_api_ms_win_rtcore_ntuser_synch_l1_1_0_dll @ 0x1801197DC
 * Callers:
 *     __imp_load_MsgWaitForMultipleObjectsEx @ 0x18011985B (__imp_load_MsgWaitForMultipleObjectsEx.c)
 *     __imp_load_MsgWaitForMultipleObjects @ 0x18011A3AC (__imp_load_MsgWaitForMultipleObjects.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_rtcore_ntuser_synch_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_rtcore_ntuser_synch_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
