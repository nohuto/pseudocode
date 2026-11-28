/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18005EA0C
 * Callers:
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18005EA8B (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x18005EB45 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18005EB57 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsDeleteString @ 0x18005EB75 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsDuplicateString @ 0x18005ED81 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsGetStringLen @ 0x18005EDB7 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x18005EDC9 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18005EDDB (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsConcatString @ 0x18005EE78 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18005EF63 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsPromoteStringBuffer @ 0x18005F1C4 (__imp_load_WindowsPromoteStringBuffer.c)
 *     __imp_load_WindowsPreallocateStringBuffer @ 0x18005F1D6 (__imp_load_WindowsPreallocateStringBuffer.c)
 *     __imp_load_WindowsDeleteStringBuffer @ 0x18005F1E8 (__imp_load_WindowsDeleteStringBuffer.c)
 *     __imp_load_HSTRING_UserSize @ 0x18005F22C (__imp_load_HSTRING_UserSize.c)
 *     __imp_load_HSTRING_UserMarshal @ 0x18005F24C (__imp_load_HSTRING_UserMarshal.c)
 *     __imp_load_HSTRING_UserFree64 @ 0x18005F27C (__imp_load_HSTRING_UserFree64.c)
 *     __imp_load_HSTRING_UserSize64 @ 0x18005F2DC (__imp_load_HSTRING_UserSize64.c)
 *     __imp_load_HSTRING_UserFree @ 0x18005F30C (__imp_load_HSTRING_UserFree.c)
 *     __imp_load_HSTRING_UserMarshal64 @ 0x18005F33C (__imp_load_HSTRING_UserMarshal64.c)
 *     __imp_load_HSTRING_UserUnmarshal @ 0x18005F35C (__imp_load_HSTRING_UserUnmarshal.c)
 *     __imp_load_HSTRING_UserUnmarshal64 @ 0x18005F38C (__imp_load_HSTRING_UserUnmarshal64.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18005FA0E (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsReplaceString @ 0x180061547 (__imp_load_WindowsReplaceString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
