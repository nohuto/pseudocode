/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18011204E
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1801120CD (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x1801120DF (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x1801122A9 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x180112303 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsDuplicateString @ 0x180112315 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsDeleteString @ 0x180112327 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x180112339 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsCreateStringReference @ 0x1801124A2 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsConcatString @ 0x18011304F (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsGetStringLen @ 0x18011317B (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x180113278 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x180113485 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsTrimStringStart @ 0x18011368A (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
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
