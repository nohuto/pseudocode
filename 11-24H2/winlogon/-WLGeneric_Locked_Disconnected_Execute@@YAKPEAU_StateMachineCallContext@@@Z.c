/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079280
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140014FC8 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F574 (-AsyncLogoff@@YAKK@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003F7AC (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040568 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004116C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     IsThemesOnLogoffPresent @ 0x140066EE8 (IsThemesOnLogoffPresent.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006DE48 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@details@wil@@QEAA_NXZ @ 0x14007AC04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix@@@d.c)
 *     ?ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ @ 0x14009074C (-ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ.c)
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x140090D80 (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 *     WluiClearUIState @ 0x1400AA4BC (WluiClearUIState.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // esi
  __int64 v3; // r15
  int v4; // r14d
  __int64 *v5; // rcx
  int v6; // r12d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  int IsSharedPCMode; // eax
  int v12; // edx
  _TP_TIMER *v14[5]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xADu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 == 1 )
    goto LABEL_31;
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
  if ( !NotifyConfig )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAEu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    goto LABEL_31;
  }
  v8 = CUser::ImpersonateUser(*(CUser **)(v3 + 32), 0);
  v2 = v8;
  if ( v8 )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_31;
    }
    v9 = 175;
  }
  else
  {
    v4 = 1;
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB0u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      ThemesOnDisconnect();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB1u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v8 = InternalNotifyExecute((__int64)NotifyConfig, 8, 0LL, 0LL, 0LL, 0LL);
    v2 = v8;
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_31;
    }
    v9 = 178;
  }
  WPP_SF_d(v5[2], v9, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v8);
LABEL_31:
  if ( v4 )
    CUser::StopImpersonating((CUser *)v5);
  if ( v6 != 1 )
  {
    v10 = WlAccessibilityOnDisconnect((RTL_SRWLOCK **)v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB3u,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 32));
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PINResetModernStandbyAudioFix>::GetImpl'::`2'::impl) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB4u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    NotifyPowerMgmt(0);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB5u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  RecordBlackboxInfo(L"WluiClearUIState", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v14, 0);
    WluiClearUIState();
    CallWithHangTimeout::~CallWithHangTimeout(v14);
  }
  else
  {
    WluiClearUIState();
  }
  RecordBlackboxInfo(L"WluiClearUIState", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  IsSharedPCMode = CandidateAccountManagerPolicy::IsSharedPCMode();
  v12 = *(_DWORD *)(*(_QWORD *)(v3 + 32) + 528LL);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 92LL) )
    goto LABEL_58;
  if ( !IsSharedPCMode )
  {
    if ( !v12 )
      goto LABEL_59;
    goto LABEL_58;
  }
  if ( v12 == 2 )
  {
LABEL_58:
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(*(CSession **)(v3 + 16));
    RecordBlackboxInfo(L"WaitForUserSwitchLogonInfoCollectedSyncEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    AsyncLogoff((PVOID)0x14);
  }
LABEL_59:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::ShouldForceLogoffAgentSessionOnDisconnect(*(CSession **)(v3 + 16))
    && v6 != 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB6u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    AsyncLogoff((PVOID)0x14);
  }
  return v2;
}
