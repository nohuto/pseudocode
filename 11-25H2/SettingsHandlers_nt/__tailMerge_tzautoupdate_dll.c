/*
 * XREFs of __tailMerge_tzautoupdate_dll @ 0x18006122A
 * Callers:
 *     __imp_load_IsTimeZoneAutoUpdateEnabled @ 0x1800612A9 (__imp_load_IsTimeZoneAutoUpdateEnabled.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_tzautoupdate_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_tzautoupdate_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
