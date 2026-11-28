/*
 * XREFs of __tailMerge_wdscore_dll @ 0x1800612B5
 * Callers:
 *     __imp_load_ConstructPartialMsgVW @ 0x180061334 (__imp_load_ConstructPartialMsgVW.c)
 *     __imp_load_WdsSetupLogMessageW @ 0x180061346 (__imp_load_WdsSetupLogMessageW.c)
 *     __imp_load_CurrentIP @ 0x180061358 (__imp_load_CurrentIP.c)
 *     __imp_load_WdsInitialize @ 0x18006136A (__imp_load_WdsInitialize.c)
 *     __imp_load_WdsTerminate @ 0x18006137C (__imp_load_WdsTerminate.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wdscore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_wdscore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
