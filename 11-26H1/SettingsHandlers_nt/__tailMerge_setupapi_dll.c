/*
 * XREFs of __tailMerge_setupapi_dll @ 0x18000F346
 * Callers:
 *     __imp_load_SetupDiOpenDevRegKey @ 0x18000F3C5 (__imp_load_SetupDiOpenDevRegKey.c)
 *     __imp_load_SetupDiGetDeviceRegistryPropertyW @ 0x18000F3D7 (__imp_load_SetupDiGetDeviceRegistryPropertyW.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x18000F3E9 (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiBuildDriverInfoList @ 0x18000F3FB (__imp_load_SetupDiBuildDriverInfoList.c)
 *     __imp_load_SetupDiEnumDriverInfoW @ 0x18000F40D (__imp_load_SetupDiEnumDriverInfoW.c)
 *     __imp_load_SetupDiGetDriverInfoDetailW @ 0x18000F41F (__imp_load_SetupDiGetDriverInfoDetailW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x18000F431 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 *     __imp_load_SetupDiGetClassDevsW @ 0x18000F443 (__imp_load_SetupDiGetClassDevsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802653A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_setupapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_setupapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
