/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004FB20
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000BB90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     WluiFinishOperation @ 0x14001ADA8 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001AF40 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004116C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043A0C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400685A0 (IsLoadLocalFontsPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     WPP_SF_lll @ 0x14007ADA8 (WPP_SF_lll.c)
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140085D1C (-WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsComposableSession@CSession@@QEAAHXZ @ 0x140090074 (-IsComposableSession@CSession@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  int v3; // r13d
  CSession *v4; // rcx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rdi
  int v7; // ebx
  BOOL IsBoundToConsole; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  const EVENT_DESCRIPTOR *v12; // rcx
  RTL_SRWLOCK *v13; // rdi
  int v14; // ebx
  BOOL v15; // eax
  HANDLE v16; // r15
  DWORD v17; // r12d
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
  wil::details::in1diag3 *v28; // rcx
  _BYTE v29[40]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x121u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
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
            0x122u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
        }
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        if ( (unsigned __int8)IsWinLogonExtPresent(v5) )
        {
          RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
          {
            CallWithHangTimeout::CallWithHangTimeout(v29, 0LL);
            WluiReleaseUI();
            CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v29);
          }
          else
          {
            WluiReleaseUI();
          }
          RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        }
        v6 = *(RTL_SRWLOCK **)v2;
        v7 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v9 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
               v6,
               *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
               0,
               0,
               !IsBoundToConsole,
               v7,
               1,
               0,
               1);
        v10 = retaddr;
        if ( v9 < 0 )
        {
          v11 = 7241LL;
LABEL_19:
          wil::details::in1diag3::_Log_Hr(
            v10,
            (void *)v11,
            (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
            (const char *)(unsigned int)v9);
          return;
        }
        return;
      }
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2 )
  {
    if ( (unsigned __int8)((__int64 (*)(void))IsWinLogonExtPresent)() )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v29, 0LL);
        v16 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v29);
      }
      else
      {
        v16 = WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x124u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v17 = WaitForSingleObject(v16, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x125u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v17);
        }
        CloseHandle(v16);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v29, (unsigned int)(g_fShellStartupReached != 0) + 1);
          WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
          CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v29);
        }
        else
        {
          WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        }
        RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 294LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
        }
        v18 = WillUserRunOobeEnduserSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
        WlAccessibilitySwitchDesktop(v2, 2LL, v18 ? 0x3E8 : 0, v18 ? 0x37 : 0);
        v3 = 0;
      }
      else
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0x3E8u, 55);
      }
    }
    v19 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
      v19 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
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
      v22 = 295;
    }
    else
    {
      v3 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x128u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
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
      v22 = 297;
    }
    WPP_SF_d(v21[2], v22, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v20);
LABEL_71:
    if ( v3 )
      CUser::StopImpersonating((CUser *)v21);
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
    v28 = retaddr;
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CF4,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v27);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( (unsigned __int8)IsWinLogonExtPresent(v28) )
    {
      RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v29, 0LL);
        WluiFinishOperation(3, 1000);
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v29);
      }
      else
      {
        WluiFinishOperation(3, 1000);
      }
      RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent(v28) )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v29, 0LL);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v29);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x123u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  v12 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
  if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
    v12 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
  WLEventWrite(v12);
  v13 = *(RTL_SRWLOCK **)v2;
  v14 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v15 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
  v9 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v13,
         *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
         0,
         *((_DWORD *)a1 + 16) == 31,
         !v15,
         v14,
         1,
         0,
         1);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v11 = 7275LL;
    goto LABEL_19;
  }
}
