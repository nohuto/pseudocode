/*
 * XREFs of __tailMerge_mdmregistration_dll @ 0x1802455CF
 * Callers:
 *     __imp_load_IsDeviceRegisteredWithManagement @ 0x18024564E (__imp_load_IsDeviceRegisteredWithManagement.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mdmregistration_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_mdmregistration_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
