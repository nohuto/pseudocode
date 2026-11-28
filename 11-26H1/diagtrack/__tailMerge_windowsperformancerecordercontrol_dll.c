/*
 * XREFs of __tailMerge_windowsperformancerecordercontrol_dll @ 0x180200561
 * Callers:
 *     __imp_load_WPRCDisableBuiltinProfiles @ 0x1802005E0 (__imp_load_WPRCDisableBuiltinProfiles.c)
 *     __imp_load_WPRCCreateInstanceUnderInstanceName @ 0x1802005F2 (__imp_load_WPRCCreateInstanceUnderInstanceName.c)
 *     __imp_load_WPRCReleaseInstanceByName @ 0x180200604 (__imp_load_WPRCReleaseInstanceByName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_windowsperformancerecordercontrol_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_windowsperformancerecordercontrol_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
