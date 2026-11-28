/*
 * XREFs of __tailMerge_slc_dll @ 0x18000ED4A
 * Callers:
 *     __imp_load_SLRegisterWindowsEvent @ 0x18000EDC9 (__imp_load_SLRegisterWindowsEvent.c)
 *     __imp_load_SLUnregisterWindowsEvent @ 0x18000EDDB (__imp_load_SLUnregisterWindowsEvent.c)
 *     __imp_load_SLGetWindowsInformationDWORD @ 0x18000EDED (__imp_load_SLGetWindowsInformationDWORD.c)
 *     __imp_load_SLIsWindowsGenuineLocal @ 0x18000EDFF (__imp_load_SLIsWindowsGenuineLocal.c)
 *     __imp_load_SLClose @ 0x18000EE11 (__imp_load_SLClose.c)
 *     __imp_load_SLOpen @ 0x18000EE23 (__imp_load_SLOpen.c)
 *     __imp_load_SLGetWindowsInformation @ 0x1800121AB (__imp_load_SLGetWindowsInformation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802653A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_slc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_slc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
