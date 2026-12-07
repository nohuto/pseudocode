/*
 * XREFs of __tailMerge_setupapi_dll
 * Callers:
 *     __imp_load_SetupDiBuildDriverInfoList
 *     __imp_load_SetupDiDestroyDeviceInfoList
 *     __imp_load_SetupDiEnumDeviceInfo
 *     __imp_load_SetupDiEnumDriverInfoW
 *     __imp_load_SetupDiGetClassDevsW
 *     __imp_load_SetupDiGetDeviceRegistryPropertyW
 *     __imp_load_SetupDiGetDriverInfoDetailW
 *     __imp_load_SetupDiOpenDevRegKey
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_setupapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_setupapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
