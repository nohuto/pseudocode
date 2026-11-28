/*
 * XREFs of __tailMerge_hid_dll @ 0x180117352
 * Callers:
 *     __imp_load_HidP_GetUsagesEx @ 0x1801173D1 (__imp_load_HidP_GetUsagesEx.c)
 *     __imp_load_HidP_GetUsageValue @ 0x1801173E3 (__imp_load_HidP_GetUsageValue.c)
 *     __imp_load_HidP_GetCaps @ 0x1801173F5 (__imp_load_HidP_GetCaps.c)
 *     __imp_load_HidP_GetValueCaps @ 0x180117407 (__imp_load_HidP_GetValueCaps.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_hid_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_hid_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
