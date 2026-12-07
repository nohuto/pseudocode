/*
 * XREFs of __tailMerge_oleaut32_dll
 * Callers:
 *     __imp_load_SafeArrayCreate
 *     __imp_load_SafeArrayDestroy
 *     __imp_load_SafeArrayGetDim
 *     __imp_load_SafeArrayGetElement
 *     __imp_load_SafeArrayGetElemsize
 *     __imp_load_SafeArrayGetLBound
 *     __imp_load_SafeArrayGetUBound
 *     __imp_load_SafeArrayLock
 *     __imp_load_SafeArrayUnlock
 *     __imp_load_SysAllocString
 * Callees:
 *     __delayLoadHelper2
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
