/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsComposableSession@CSession@@QEAAHXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     IsLoadLocalFontsPresent
 *     IsWinLogonExtPresent
 *     WluiFinishOperation
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lll
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  int v3; // r13d
  CSession *v4; // rcx
  RTL_SRWLOCK *v5; // rdi
  int v6; // ebx
  BOOL IsBoundToConsole; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  const EVENT_DESCRIPTOR *v11; // rcx
  RTL_SRWLOCK *v12; // rdi
  int v13; // ebx
  BOOL v14; // eax
  HANDLE v15; // r15
  DWORD v16; // r12d
  int v17; // r13d
  bool v18; // al
  const EVENT_DESCRIPTOR *v19; // rcx
  int v20; // eax
  __int64 *v21; // rcx
  unsigned __int16 v22; // dx
  void *NotifyConfig; // rax
  RTL_SRWLOCK *v24; // rdi
  int v25; // ebx
  BOOL v26; // eax
  int v27; // eax
  RTL_SRWLOCK v28[5]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x123u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v4 = *(CSession **)(v2 + 16);
    if ( *((_DWORD *)v4 + 37) == 4 )
    {
      if ( (unsigned int)CSession::IsComposableSession(v4) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x124u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
        }
        WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
        if ( IsWinLogonExtPresent() )
        {
          RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
          {
            CallWithHangTimeout::CallWithHangTimeout(v28, 0);
            WluiReleaseUI();
            CallWithHangTimeout::~CallWithHangTimeout(v28);
          }
          else
          {
            WluiReleaseUI();
          }
          RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        }
        v5 = *(RTL_SRWLOCK **)v2;
        v6 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v8 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
               v5,
               *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
               0,
               0,
               !IsBoundToConsole,
               v6,
               1,
               0,
               1);
        v9 = retaddr;
        if ( v8 < 0 )
        {
          v10 = 7241LL;
LABEL_19:
          wil::details::in1diag3::_Log_Hr(
            v9,
            v10,
            (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
            (const char *)(unsigned int)v8);
          return;
        }
        return;
      }
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2 )
  {
    if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        v15 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        v15 = WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x126u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v16 = WaitForSingleObject(v15, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x127u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v16);
        }
        CloseHandle(v15);
      }
    }
    if ( IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v28, (g_fShellStartupReached != 0) + 1);
          v17 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
          CallWithHangTimeout::~CallWithHangTimeout(v28);
        }
        else
        {
          v17 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        }
        RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x128u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            6,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v17);
        }
        v18 = WillUserRunOobeEnduserSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
        WlAccessibilitySwitchDesktop(v2, 2, v18 ? 0x3E8 : 0, v18 ? 0x37 : 0);
        v3 = 0;
      }
      else
      {
        WlAccessibilitySwitchDesktop(v2, 2, 0x3E8u, 0x37u);
      }
    }
    v19 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
    {
      v19 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v19);
    v20 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    if ( v20 )
    {
      v21 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_71;
      }
      v22 = 297;
    }
    else
    {
      v3 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12Au, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v20 = InternalNotifyExecute((__int64)NotifyConfig, 14, 0LL, 0LL, 0LL, 0LL);
      v21 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_71;
      }
      v22 = 299;
    }
    WPP_SF_d(v21[2], v22, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v20);
LABEL_71:
    if ( v3 )
    {
      CUser::StopImpersonating((CUser *)v21);
    }
    v24 = *(RTL_SRWLOCK **)v2;
    v25 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
    v26 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
    v27 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v24,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
            0,
            0,
            !v26,
            v25,
            0,
            0,
            1);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7412LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v27);
    }
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        WluiFinishOperation(3, 1000);
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        WluiFinishOperation(3, 1000);
      }
      RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x125u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v11 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
  if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
  {
    v11 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
  }
  WLEventWrite(v11);
  v12 = *(RTL_SRWLOCK **)v2;
  v13 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v14 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
  v8 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v12,
         *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
         0,
         *((_DWORD *)a1 + 16) == 31,
         !v14,
         v13,
         1,
         0,
         1);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    v10 = 7275LL;
    goto LABEL_19;
  }
}
