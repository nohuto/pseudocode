/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18019DB03
 * Callers:
 *     __imp_load_CLSIDFromString @ 0x18019DB82 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18019DB94 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x18019DBA6 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateInstance @ 0x18019DD18 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x18019E0AE (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoCancelCall @ 0x18019E4E7 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18019E4F9 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18019E50B (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoInitializeEx @ 0x18019F10A (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x18019F286 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1801C61DF (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801C633C (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1801C6590 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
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
