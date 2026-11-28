/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80
 * Callers:
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140011E30 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058E80 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059370 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14005DE70 (-IsHiberboot@@YAHK@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F480 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x140032330 (MyRtlAdjustPrivilege.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1)
{
  NTSTATUS v2; // eax
  DWORD v3; // edi
  CUser *v4; // rcx
  NTSTATUS v5; // eax
  bool v7; // [rsp+48h] [rbp+10h] BYREF
  BOOLEAN pHiberboot; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  pHiberboot = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, 0, &v7);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x64u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v2);
    }
    goto LABEL_16;
  }
  v3 = CheckForHiberboot(&pHiberboot, a1);
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      goto LABEL_16;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_12;
    GetLastError();
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v3);
  }
  v4 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v4 + 2), 0x66u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, pHiberboot);
LABEL_16:
  if ( !v7 )
  {
    v5 = MyRtlAdjustPrivilege(0x13u, 0, 0, &v7);
    if ( v5 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v5);
    }
  }
  return pHiberboot;
}
