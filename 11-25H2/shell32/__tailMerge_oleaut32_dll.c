/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18023457F
 * Callers:
 *     __imp_load_SysAllocString @ 0x1802345FE (__imp_load_SysAllocString.c)
 *     __imp_load_SysFreeString @ 0x180234664 (__imp_load_SysFreeString.c)
 *     __imp_load_VariantClear @ 0x18023476D (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x1802348BE (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x1802348D0 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1802348E2 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1802348F4 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SafeArrayDestroy @ 0x180234906 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x18023492A (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x18023493C (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x180234A0F (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_LoadTypeLib @ 0x180234D10 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x180234D22 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_SafeArrayCreateVector @ 0x180234D6A (__imp_load_SafeArrayCreateVector.c)
 *     __imp_load_SafeArrayPutElement @ 0x180234D7C (__imp_load_SafeArrayPutElement.c)
 *     __imp_load_VariantInit @ 0x180234D8E (__imp_load_VariantInit.c)
 *     __imp_load_SafeArrayCreate @ 0x180235031 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_SysAllocStringByteLen @ 0x180235492 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_VariantChangeType @ 0x18023554D (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x18023555F (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x1802356C3 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x1802356D5 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x1802356E7 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x180235765 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_SetErrorInfo @ 0x1802357FC (__imp_load_SetErrorInfo.c)
 *     __imp_load_VariantCopy @ 0x18023580E (__imp_load_VariantCopy.c)
 *     __imp_load_GetErrorInfo @ 0x18023582C (__imp_load_GetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
