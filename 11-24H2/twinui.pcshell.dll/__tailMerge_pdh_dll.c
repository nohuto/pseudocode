/*
 * XREFs of __tailMerge_pdh_dll
 * Callers:
 *     __imp_load_PdhAddCounterW
 *     __imp_load_PdhCloseQuery
 *     __imp_load_PdhCollectQueryData
 *     __imp_load_PdhGetRawCounterArrayW
 *     __imp_load_PdhOpenQueryW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_pdh_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_pdh_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
