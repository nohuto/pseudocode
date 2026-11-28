/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x140068E3A
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x140068EB9 (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetConnectionProperty @ 0x140068ECB (__imp_load_WinStationGetConnectionProperty.c)
 *     __imp_load_WinStationFreePropertyValue @ 0x140068EDD (__imp_load_WinStationFreePropertyValue.c)
 *     __imp_load_WinStationGetAllUserSessions @ 0x140068F7A (__imp_load_WinStationGetAllUserSessions.c)
 *     __imp_load_WinStationFreeUserSessionInfo @ 0x140068F8C (__imp_load_WinStationFreeUserSessionInfo.c)
 *     __imp_load_WinStationTerminateGlassReplacementSession @ 0x140069029 (__imp_load_WinStationTerminateGlassReplacementSession.c)
 *     __imp_load_WinStationDisconnect @ 0x14006903B (__imp_load_WinStationDisconnect.c)
 *     __imp_load_WinStationQueryInformationW @ 0x14006904D (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationPreCreateGlassReplacementSession @ 0x14006905F (__imp_load_WinStationPreCreateGlassReplacementSession.c)
 *     __imp_load_WinStationFreeMemory @ 0x1400690FC (__imp_load_WinStationFreeMemory.c)
 *     __imp_load_WinStationReportUIResult @ 0x140069199 (__imp_load_WinStationReportUIResult.c)
 *     __imp_load_WinStationConnectAndLockDesktop @ 0x1400691AB (__imp_load_WinStationConnectAndLockDesktop.c)
 *     __imp_load_WinStationNegotiateSession @ 0x1400691BD (__imp_load_WinStationNegotiateSession.c)
 *     __imp_load__WinStationWaitForConnect @ 0x1400691E1 (__imp_load__WinStationWaitForConnect.c)
 *     __imp_load_WinStationIsSessionPermitted @ 0x14006927E (__imp_load_WinStationIsSessionPermitted.c)
 *     __imp_load_WinStationGetUserCredentials @ 0x1400692A2 (__imp_load_WinStationGetUserCredentials.c)
 *     __imp_load_WinStationFreeUserCredentials @ 0x1400692B4 (__imp_load_WinStationFreeUserCredentials.c)
 *     __imp_load_WinStationGetRestrictedLogonInfo @ 0x1400692C6 (__imp_load_WinStationGetRestrictedLogonInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14003A3A0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
