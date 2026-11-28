/*
 * XREFs of ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400147F0
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046CA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055450 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055510 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059370 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084E70 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008AC20 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074F04 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

unsigned __int8 __fastcall WinStationDisconnectWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  char v6; // bl
  DWORD LastError; // eax
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2) )
    return 1;
  RecordBlackboxInfo(L"WinStationDisconnect", 1, a1);
  LOBYTE(v5) = 1;
  v6 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, v5);
  RecordBlackboxInfo(L"WinStationDisconnect", 0, a1);
  if ( !v6 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x53u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        LastError);
    }
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, 2u, 0x80000FA7, 4u, &v9, 0);
  }
  return v6;
}
