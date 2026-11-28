/*
 * XREFs of __tailMerge_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll @ 0x1801197E1
 * Callers:
 *     __imp_load_GetPointerDevices @ 0x180119860 (__imp_load_GetPointerDevices.c)
 *     __imp_load_GetPointerDevice @ 0x180119A6D (__imp_load_GetPointerDevice.c)
 *     __imp_load_GetPointerDeviceRects @ 0x180119A91 (__imp_load_GetPointerDeviceRects.c)
 *     __imp_load_GetCurrentInputMessageSource @ 0x180119B8D (__imp_load_GetCurrentInputMessageSource.c)
 *     __imp_load_GetPointerInfo @ 0x180119B9F (__imp_load_GetPointerInfo.c)
 *     __imp_load_GetPointerInfoHistory @ 0x18011A072 (__imp_load_GetPointerInfoHistory.c)
 *     __imp_load_GetPointerFrameInfoHistory @ 0x18011A40B (__imp_load_GetPointerFrameInfoHistory.c)
 *     __imp_load_GetPointerFrameInfo @ 0x18011A41D (__imp_load_GetPointerFrameInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_rtcore_ntuser_wmpointer_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
