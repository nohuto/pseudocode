/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_0_dll @ 0x180234B64
 * Callers:
 *     __imp_load_RoOriginateError @ 0x180234BE3 (__imp_load_RoOriginateError.c)
 *     __imp_load_RoOriginateErrorW @ 0x180234C61 (__imp_load_RoOriginateErrorW.c)
 *     __imp_load_SetRestrictedErrorInfo @ 0x180235079 (__imp_load_SetRestrictedErrorInfo.c)
 *     __imp_load_RoTransformError @ 0x180235280 (__imp_load_RoTransformError.c)
 *     __imp_load_RoFailFastWithErrorContext @ 0x180242473 (__imp_load_RoFailFastWithErrorContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
