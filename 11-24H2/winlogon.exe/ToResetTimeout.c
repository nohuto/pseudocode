/*
 * XREFs of ?ToResetTimeout@@YAKXZ
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?ToUninitialize@@YAKXZ
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     TopCallback
 *     WinMain
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 ToResetTimeout(void)
{
  DWORD v0; // ebx
  CUser *v1; // rcx
  DWORD LastError; // eax

  v0 = 0;
  RtlEnterCriticalSection(&stru_1400E5630);
  if ( !phNewTimer )
  {
    goto LABEL_14;
  }
  dword_1400E3980 = -1;
  xmmword_1400E58A8 = 0LL;
  qword_1400E58B8 = 0LL;
  if ( DeleteTimerQueueTimer(0LL, phNewTimer, 0LL) )
  {
    v1 = WPP_GLOBAL_Control;
LABEL_4:
    if ( v1 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v1 + 7) & 0x400) != 0 && *((_BYTE *)v1 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v1 + 2), 0x12u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    }
    phNewTimer = 0LL;
    goto LABEL_14;
  }
  LastError = GetLastError();
  v0 = LastError;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
      LastError);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v0 == 997 )
  {
    goto LABEL_4;
  }
LABEL_14:
  RtlLeaveCriticalSection(&stru_1400E5630);
  return v0;
}
