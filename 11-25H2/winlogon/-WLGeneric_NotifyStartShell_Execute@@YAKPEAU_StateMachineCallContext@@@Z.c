/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032E40
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14003EE48 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14005619C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x1400977F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  CSession *v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  CUser *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int MachinePolicy; // eax
  int v12; // ebx
  void *v13; // rsi
  DWORD v14; // eax
  CUser *v15; // rcx
  DWORD LastError; // eax
  void *NotifyConfig; // rax
  int v18; // eax
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 207LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = v2[2];
  v6 = *((_DWORD *)v5 + 96);
  v7 = *((_DWORD *)v5 + 100);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_26;
        }
        v9 = 208LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_26;
        }
        v9 = 209LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_26;
        }
        v9 = 210LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 211LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v6);
        }
        goto LABEL_26;
    }
    WPP_SF_(*((_QWORD *)v8 + 2), v9, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
LABEL_26:
  v10 = WlAccessibilityOnLogon(v2, v6 != 0);
  if ( v10
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v10);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[4], MachinePolicy);
  v12 = 0;
  v13 = (void *)*((_QWORD *)v2[4] + 17);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v13) )
    {
      LastError = GetLastError();
      v12 = LastError;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        LastError);
    }
    v15 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  if ( ImpersonateLoggedOnUser(v13) )
  {
LABEL_37:
    v15 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  v14 = GetLastError();
  v12 = v14;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, v14);
    goto LABEL_37;
  }
LABEL_45:
  if ( v12 )
  {
    if ( v15 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x1000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v15 + 2), 0xD5u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v12);
  }
  else
  {
    v4 = 1;
    if ( v15 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x1000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v15 + 2), 214LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
    v18 = InternalNotifyExecute(NotifyConfig, 12LL, 0LL);
    if ( v18 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD7u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v18);
      }
    }
    v12 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v15);
  result = 13LL;
  if ( lpMem )
  {
    LOBYTE(v3) = v12 != 0;
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v3,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v3),
             0LL);
  }
  return result;
}
