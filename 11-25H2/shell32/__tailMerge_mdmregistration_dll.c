/*
 * XREFs of __tailMerge_mdmregistration_dll @ 0x180241EEF
 * Callers:
 *     __imp_load_IsDeviceRegisteredWithManagement @ 0x180241F6E (__imp_load_IsDeviceRegisteredWithManagement.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
