/*
 * XREFs of __tailMerge_wdscore_dll
 * Callers:
 *     __imp_load_ConstructPartialMsgVW
 *     __imp_load_CurrentIP
 *     __imp_load_WdsInitialize
 *     __imp_load_WdsSetupLogMessageW
 *     __imp_load_WdsTerminate
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_wdscore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wdscore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
