/*
 * XREFs of __tailMerge_oleacc_dll @ 0x180239026
 * Callers:
 *     __imp_load_CreateStdAccessibleObject @ 0x1802390A5 (__imp_load_CreateStdAccessibleObject.c)
 *     __imp_load_LresultFromObject @ 0x1802390B7 (__imp_load_LresultFromObject.c)
 *     __imp_load_AccessibleObjectFromWindow @ 0x1802390C9 (__imp_load_AccessibleObjectFromWindow.c)
 *     __imp_load_ObjectFromLresult @ 0x1802390DB (__imp_load_ObjectFromLresult.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleacc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_oleacc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
