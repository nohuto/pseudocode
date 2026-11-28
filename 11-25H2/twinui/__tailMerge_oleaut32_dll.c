/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180112E4E
 * Callers:
 *     __imp_load_SafeArrayCreate @ 0x180112ECD (__imp_load_SafeArrayCreate.c)
 *     __imp_load_SafeArrayAccessData @ 0x180112EDF (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180112EF1 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayDestroy @ 0x180112F03 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SysFreeString @ 0x180113266 (__imp_load_SysFreeString.c)
 *     __imp_load_SafeArrayGetDim @ 0x180113473 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_VariantInit @ 0x180113497 (__imp_load_VariantInit.c)
 *     __imp_load_SysAllocString @ 0x1801134A9 (__imp_load_SysAllocString.c)
 *     __imp_load_VariantClear @ 0x180113654 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x180118F9F (__imp_load_SysStringLen.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180118FB1 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180118FD5 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_GetErrorInfo @ 0x18011AF90 (__imp_load_GetErrorInfo.c)
 *     __imp_load_SetErrorInfo @ 0x18011B085 (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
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
