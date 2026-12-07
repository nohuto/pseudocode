/*
 * XREFs of __tailMerge_api_ms_win_shcore_thread_l1_1_0_dll
 * Callers:
 *     __imp_load_GetProcessReference
 *     __imp_load_SetProcessReference
 *     __imp_load_SHCreateThread
 *     __imp_load_SHCreateThreadRef
 *     __imp_load_SHCreateThreadWithHandle
 *     __imp_load_SHGetThreadRef
 *     __imp_load_SHSetThreadRef
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_thread_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_thread_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
