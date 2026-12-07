/*
 * XREFs of ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadStringHelper@@YAPEAGI@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

unsigned __int16 *__fastcall AllocAndLoadString(unsigned __int16 a1, struct CUser *a2)
{
  BOOL v2; // ebx
  void *v4; // rbx
  int v5; // esi
  DWORD LastError; // eax
  CUser *v7; // rcx
  unsigned __int16 v8; // dx
  CUser *v9; // rcx
  unsigned __int16 *StringHelper; // rdi

  v2 = 0;
  if ( !a2 )
  {
    goto LABEL_25;
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    }
    goto LABEL_25;
  }
  v4 = (void *)*((_QWORD *)a2 + 17);
  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v4) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 27;
LABEL_18:
        WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, LastError);
        goto LABEL_19;
      }
      goto LABEL_20;
    }
LABEL_19:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  if ( ImpersonateLoggedOnUser(v4) )
  {
    goto LABEL_19;
  }
  LastError = GetLastError();
  v5 = LastError;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 29;
    goto LABEL_18;
  }
LABEL_20:
  v2 = v5 == 0;
  if ( v5 && v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)v7 + 2), 0x16u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v5);
  }
LABEL_25:
  StringHelper = AllocAndLoadStringHelper(a1);
  if ( v2 )
  {
    CUser::StopImpersonating(v9);
  }
  return StringHelper;
}
