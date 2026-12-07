/*
 * XREFs of __tailMerge_devobj_dll
 * Callers:
 *     __imp_load_DevObjCreateDeviceInfoList
 *     __imp_load_DevObjDestroyDeviceInfoList
 *     __imp_load_DevObjEnumDeviceInfo
 *     __imp_load_DevObjEnumDeviceInterfaces
 *     __imp_load_DevObjGetClassDevs
 *     __imp_load_DevObjGetDeviceInterfaceDetail
 *     __imp_load_DevObjGetDeviceProperty
 *     __imp_load_DevObjOpenDeviceInfo
 *     __imp_load_DevObjOpenDeviceInterface
 * Callees:
 *     __delayLoadHelper2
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
