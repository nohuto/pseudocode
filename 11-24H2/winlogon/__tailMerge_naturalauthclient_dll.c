/*
 * XREFs of __tailMerge_naturalauthclient_dll @ 0x1400670B8
 * Callers:
 *     __imp_load_NaDynamicLockForceEvaluate @ 0x140067137 (__imp_load_NaDynamicLockForceEvaluate.c)
 *     __imp_load_NaDynamicLockStop @ 0x140067149 (__imp_load_NaDynamicLockStop.c)
 *     __imp_load_NaDynamicLockStart @ 0x14006715B (__imp_load_NaDynamicLockStart.c)
 *     __imp_load_NaDynamicLockShouldIgnoreDisplayRequestActivity @ 0x14006716D (__imp_load_NaDynamicLockShouldIgnoreDisplayRequestActivity.c)
 *     __imp_load_NaDynamicLockShouldIgnoreUserActivity @ 0x14006717F (__imp_load_NaDynamicLockShouldIgnoreUserActivity.c)
 *     __imp_load_NaDynamicLockShouldSkipGracePeriod @ 0x140067191 (__imp_load_NaDynamicLockShouldSkipGracePeriod.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_naturalauthclient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_naturalauthclient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
