/*
 * XREFs of __tailMerge_user32_dll @ 0x180016B9A
 * Callers:
 *     __imp_load_UnregisterDeviceNotification @ 0x180016C19 (__imp_load_UnregisterDeviceNotification.c)
 *     __imp_load_RegisterDeviceNotificationW @ 0x180016C2B (__imp_load_RegisterDeviceNotificationW.c)
 *     __imp_load_GetSystemMetrics @ 0x180016C3D (__imp_load_GetSystemMetrics.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800366E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_user32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_user32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
