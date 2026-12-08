/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  CSession *v5; // rcx
  int v6; // esi
  int v7; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  unsigned int MachinePolicy; // eax
  int v12; // ebx
  void *v13; // rsi
  DWORD v14; // eax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  DWORD LastError; // eax
  void *NotifyConfig; // rax
  int v18; // eax
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCEu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = *(CSession **)(v2 + 16);
  v6 = *((_DWORD *)v5 + 96);
  v7 = *((_DWORD *)v5 + 100);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, (RTL_SRWLOCK **)v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_26;
        }
        v9 = 207;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_26;
        }
        v9 = 208;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_26;
        }
        v9 = 209;
        break;
      default:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_dd(
            WPP_GLOBAL_Control->Logger,
            0xD2u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v6,
            v7);
        }
        goto LABEL_26;
    }
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
LABEL_26:
  v10 = WlAccessibilityOnLogon((RTL_SRWLOCK **)v2, v6 != 0);
  if ( v10
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xD3u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v10);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*(CUser **)(v2 + 32), MachinePolicy);
  v12 = 0;
  v13 = *(void **)(*(_QWORD *)(v2 + 32) + 136LL);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v13) )
    {
      LastError = GetLastError();
      v12 = LastError;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_45;
      }
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, LastError);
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, v14);
    goto LABEL_37;
  }
LABEL_45:
  if ( v12 )
  {
    if ( v15 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v15->Flags[0] & 0x1000) != 0 && v15->Level >= 2u )
    {
      WPP_SF_d(v15->Logger, 0xD4u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v12);
    }
  }
  else
  {
    v4 = 1;
    if ( v15 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v15->Flags[0] & 0x1000) != 0 && v15->Level >= 2u )
    {
      WPP_SF_(v15->Logger, 0xD5u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v18 = InternalNotifyExecute((__int64)NotifyConfig, 12, 0LL, 0LL, 0LL, 0LL);
    if ( v18 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xD6u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v18);
      }
    }
    v12 = 0;
  }
  if ( v4 )
  {
    CUser::StopImpersonating((CUser *)v15);
  }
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
