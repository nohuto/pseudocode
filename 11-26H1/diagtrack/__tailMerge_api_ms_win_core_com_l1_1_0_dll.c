/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180201C9C
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x180201D1B (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x180201D2D (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x180201D3F (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x180201EB8 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x18020224E (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x180202737 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180202749 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18020275B (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoInitializeEx @ 0x18020335E (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1802034B6 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1802291EE (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18022934B (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18022959C (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
