/*
 * XREFs of __tailMerge_ext_ms_win_gui_uxinit_l1_1_0_dll @ 0x140066F36
 * Callers:
 *     __imp_load_ThemesOnReconnect @ 0x140066FB5 (__imp_load_ThemesOnReconnect.c)
 *     __imp_load_ThemesOnDisconnect @ 0x140066FC7 (__imp_load_ThemesOnDisconnect.c)
 *     __imp_load_ThemesOnLogoff @ 0x140066FD9 (__imp_load_ThemesOnLogoff.c)
 *     __imp_load_ThemesOnLogon @ 0x140066FEB (__imp_load_ThemesOnLogon.c)
 *     __imp_load_ThemesOnCreateSession @ 0x140066FFD (__imp_load_ThemesOnCreateSession.c)
 *     __imp_load_ThemesOnEarlyCreateSession @ 0x14006700F (__imp_load_ThemesOnEarlyCreateSession.c)
 *     __imp_load_ThemesOnTerminateSession @ 0x140067021 (__imp_load_ThemesOnTerminateSession.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gui_uxinit_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gui_uxinit_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
