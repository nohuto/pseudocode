/*
 * XREFs of WPP_SF_dd @ 0x140064910
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018180 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerResetSignal @ 0x1400274B0 (SignalManagerResetSignal.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     NotifyReportEvent @ 0x140028D64 (NotifyReportEvent.c)
 *     SignalManagerGetSignal @ 0x140029860 (SignalManagerGetSignal.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x14002C890 (ResilientSwitchDesktopWithFade.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002E514 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002ECCC (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032E40 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140039570 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14003A600 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?LogLocalRpcCaller@@YAJXZ @ 0x14003DE78 (-LogLocalRpcCaller@@YAJXZ.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041574 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140045A70 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046A10 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048270 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004C8B0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400502C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x140055E10 (-OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 *     UserPresenceWNFCallback @ 0x140057B10 (UserPresenceWNFCallback.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058C00 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005D900 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14005DBF0 (-IsHiberboot@@YAHK@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140064728 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14006DEF0 (-WlAccessibilityOnDisplaySwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140073DE8 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074C94 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075A90 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A080 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400810B8 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140082CF0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140083C80 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForLsmSyncEvent@CSession@@QEAAXXZ @ 0x140090CBC (-WaitForLsmSyncEvent@CSession@@QEAAXXZ.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x140090D80 (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140092FA0 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400965D0 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140096910 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B708 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x14009D97C (-ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z.c)
 *     GetConnectedAccountUserInfo @ 0x14009F61C (GetConnectedAccountUserInfo.c)
 *     Attach @ 0x1400A4F54 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
