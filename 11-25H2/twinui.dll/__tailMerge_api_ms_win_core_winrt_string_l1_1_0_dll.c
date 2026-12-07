/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll
 * Callers:
 *     __imp_load_WindowsCompareStringOrdinal
 *     __imp_load_WindowsConcatString
 *     __imp_load_WindowsCreateString
 *     __imp_load_WindowsCreateStringReference
 *     __imp_load_WindowsDeleteString
 *     __imp_load_WindowsDuplicateString
 *     __imp_load_WindowsGetStringLen
 *     __imp_load_WindowsGetStringRawBuffer
 *     __imp_load_WindowsIsStringEmpty
 *     __imp_load_WindowsStringHasEmbeddedNull
 *     __imp_load_WindowsSubstringWithSpecifiedLength
 *     __imp_load_WindowsTrimStringEnd
 *     __imp_load_WindowsTrimStringStart
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
