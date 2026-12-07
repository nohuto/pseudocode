/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll
 * Callers:
 *     __imp_load_DevCloseObjectQuery
 *     __imp_load_DevCreateObjectQueryFromId
 *     __imp_load_DevFindProperty
 *     __imp_load_DevFreeObjectProperties
 *     __imp_load_DevFreeObjects
 *     __imp_load_DevGetObjectProperties
 *     __imp_load_DevGetObjects
 *     __imp_load_DevSetObjectProperties
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_query_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
