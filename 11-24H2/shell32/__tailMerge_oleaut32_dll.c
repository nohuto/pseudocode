/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180237C93
 * Callers:
 *     __imp_load_SysAllocString @ 0x180237D12 (__imp_load_SysAllocString.c)
 *     __imp_load_SysFreeString @ 0x180237D78 (__imp_load_SysFreeString.c)
 *     __imp_load_VariantClear @ 0x180237E81 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x180237FD2 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x180237FE4 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180237FF6 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180238008 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SafeArrayDestroy @ 0x18023801A (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x18023803E (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180238050 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x180238123 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_LoadTypeLib @ 0x180238430 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x180238442 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_SafeArrayCreateVector @ 0x18023848A (__imp_load_SafeArrayCreateVector.c)
 *     __imp_load_SafeArrayPutElement @ 0x18023849C (__imp_load_SafeArrayPutElement.c)
 *     __imp_load_VariantInit @ 0x1802384AE (__imp_load_VariantInit.c)
 *     __imp_load_SafeArrayCreate @ 0x180238751 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_SysAllocStringByteLen @ 0x180238BB2 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_VariantChangeType @ 0x180238C6D (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x180238C7F (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x180238DE3 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x180238DF5 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x180238E07 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x180238E49 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_SetErrorInfo @ 0x180238EE0 (__imp_load_SetErrorInfo.c)
 *     __imp_load_VariantCopy @ 0x180238EF2 (__imp_load_VariantCopy.c)
 *     __imp_load_GetErrorInfo @ 0x180238F10 (__imp_load_GetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_oleaut32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
