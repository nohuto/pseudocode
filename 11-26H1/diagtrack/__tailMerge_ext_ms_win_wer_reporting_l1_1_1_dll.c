/*
 * XREFs of __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x180200704
 * Callers:
 *     __imp_load_WerStoreOpen @ 0x180200783 (__imp_load_WerStoreOpen.c)
 *     __imp_load_WerStoreGetReportCount @ 0x180200795 (__imp_load_WerStoreGetReportCount.c)
 *     __imp_load_WerStoreGetFirstReportKey @ 0x1802007A7 (__imp_load_WerStoreGetFirstReportKey.c)
 *     __imp_load_WerStoreGetNextReportKey @ 0x180200844 (__imp_load_WerStoreGetNextReportKey.c)
 *     __imp_load_WerStoreClose @ 0x180200902 (__imp_load_WerStoreClose.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_wer_reporting_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
