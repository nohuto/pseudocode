/*
 * XREFs of __tailMerge_powrprof_dll
 * Callers:
 *     __imp_load_IsPwrShutdownAllowed
 *     __imp_load_PowerDeterminePlatformRole
 *     __imp_load_PowerReadACValueIndex
 *     __imp_load_PowerReadDCValueIndex
 *     __imp_load_SetSuspendState
 * Callees:
 *     __delayLoadHelper2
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
