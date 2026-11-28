/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18019EB81
 * Callers:
 *     __imp_load_SysFreeString @ 0x18019EC00 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18019EFAB (__imp_load_SysAllocString.c)
 *     __imp_load_SysAllocStringLen @ 0x18019EFBD (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SysStringLen @ 0x1801C6306 (__imp_load_SysStringLen.c)
 *     __imp_load_VariantInit @ 0x1801C6318 (__imp_load_VariantInit.c)
 *     __imp_load_VariantClear @ 0x1801C632A (__imp_load_VariantClear.c)
 *     __imp_load_SetErrorInfo @ 0x1801C64A5 (__imp_load_SetErrorInfo.c)
 *     __imp_load_GetErrorInfo @ 0x1801C64C3 (__imp_load_GetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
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
