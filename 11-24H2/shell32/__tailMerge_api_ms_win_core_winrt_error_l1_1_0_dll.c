/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll @ 0x180238284
 * Callers:
 *     __imp_load_RoOriginateError @ 0x180238303 (__imp_load_RoOriginateError.c)
 *     __imp_load_RoOriginateErrorW @ 0x180238381 (__imp_load_RoOriginateErrorW.c)
 *     __imp_load_SetRestrictedErrorInfo @ 0x180238799 (__imp_load_SetRestrictedErrorInfo.c)
 *     __imp_load_RoTransformError @ 0x1802389A0 (__imp_load_RoTransformError.c)
 *     __imp_load_RoFailFastWithErrorContext @ 0x180245B53 (__imp_load_RoFailFastWithErrorContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
