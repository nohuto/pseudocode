/*
 * XREFs of __tailMerge_devobj_dll @ 0x18011B27C
 * Callers:
 *     __imp_load_DevObjCreateDeviceInfoList @ 0x18011B2FB (__imp_load_DevObjCreateDeviceInfoList.c)
 *     __imp_load_DevObjGetClassDevs @ 0x18011B30D (__imp_load_DevObjGetClassDevs.c)
 *     __imp_load_DevObjEnumDeviceInterfaces @ 0x18011B31F (__imp_load_DevObjEnumDeviceInterfaces.c)
 *     __imp_load_DevObjDestroyDeviceInfoList @ 0x18011B331 (__imp_load_DevObjDestroyDeviceInfoList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_devobj_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_devobj_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
