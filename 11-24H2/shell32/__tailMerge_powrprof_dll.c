/*
 * XREFs of __tailMerge_powrprof_dll @ 0x18023CD51
 * Callers:
 *     __imp_load_IsPwrShutdownAllowed @ 0x18023CDD0 (__imp_load_IsPwrShutdownAllowed.c)
 *     __imp_load_SetSuspendState @ 0x18023CDE2 (__imp_load_SetSuspendState.c)
 *     __imp_load_PowerDeterminePlatformRole @ 0x18023CDF4 (__imp_load_PowerDeterminePlatformRole.c)
 *     __imp_load_PowerReadDCValueIndex @ 0x180241D5B (__imp_load_PowerReadDCValueIndex.c)
 *     __imp_load_PowerReadACValueIndex @ 0x180241D6D (__imp_load_PowerReadACValueIndex.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_powrprof_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_powrprof_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
