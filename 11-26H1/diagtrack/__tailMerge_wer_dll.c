/*
 * XREFs of __tailMerge_wer_dll @ 0x1802009BC
 * Callers:
 *     __imp_load_WerpLoadReport @ 0x180200A3B (__imp_load_WerpLoadReport.c)
 *     __imp_load_WerpExtractReportFiles @ 0x180200A4D (__imp_load_WerpExtractReportFiles.c)
 *     __imp_load_WerpSetReportOption @ 0x180200A5F (__imp_load_WerpSetReportOption.c)
 *     __imp_load_WerpAddFile @ 0x180200A71 (__imp_load_WerpAddFile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wer_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wer_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
