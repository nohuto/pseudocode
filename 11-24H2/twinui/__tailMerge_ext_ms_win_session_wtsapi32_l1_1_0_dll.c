/*
 * XREFs of __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x1801148BA
 * Callers:
 *     __imp_load_WTSRegisterSessionNotification @ 0x180114939 (__imp_load_WTSRegisterSessionNotification.c)
 *     __imp_load_WTSUnRegisterSessionNotification @ 0x18011494B (__imp_load_WTSUnRegisterSessionNotification.c)
 *     __imp_load_WTSQuerySessionInformationW @ 0x18011495D (__imp_load_WTSQuerySessionInformationW.c)
 *     __imp_load_WTSFreeMemory @ 0x18011496F (__imp_load_WTSFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_wtsapi32_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
