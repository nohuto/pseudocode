/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F480
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005E240 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x140033460 (-WppStart@@YAKEK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?LogLocalRpcCaller@@YAJXZ @ 0x14003E128 (-LogLocalRpcCaller@@YAJXZ.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F814 (-AsyncLogoff@@YAKK@Z.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140040DC4 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140043718 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x1400759FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ @ 0x14007AF44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@Q.c)
 *     ?SetLsmSyncEvent@CSession@@QEAAHXZ @ 0x140090848 (-SetLsmSyncEvent@CSession@@QEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1400911A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@d_ea_1400911A8.c)
 *     ?UpdateTSActivityId@@YAHXZ @ 0x14009D320 (-UpdateTSActivityId@@YAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x14009DA54 (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x14009E548 (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CSession *v8; // rcx
  DWORD v9; // eax
  __int64 v10; // rcx
  CUser *v11; // rcx
  unsigned __int16 v12; // dx
  CSession *v13; // rcx
  DWORD LastError; // eax
  CSession *v15; // rcx
  DWORD v16; // eax
  CSession *v17; // rbx
  __int128 v19[3]; // [rsp+30h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 > 0x200 )
  {
    if ( a1 <= 0x403 )
    {
      if ( a1 == 1027 )
      {
        memset(v19, 0, 24);
        DWORD2(v19[0]) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        }
        if ( lpMem )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0xCu, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL), v19);
      }
      else
      {
        switch ( a1 )
        {
          case 0x201u:
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 33;
            goto LABEL_171;
          case 0x202u:
            WlStateMachineSetSignal(0x13u, 0LL);
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 34;
            goto LABEL_171;
          case 0x203u:
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 40;
            goto LABEL_171;
          case 0x204u:
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 44;
            goto LABEL_171;
          case 0x205u:
            UpdateTSActivityId();
            WlStateMachineSetSignal(0x14u, 0LL);
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 45;
            goto LABEL_171;
          case 0x206u:
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 46;
            goto LABEL_171;
          case 0x208u:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Du,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400E3DC0 + 37) - 1) > 2
              && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
               || *((_DWORD *)qword_1400E3DC0 + 37) != 4)
              && (unsigned int)AllowSAS() )
            {
              WlStateMachineSetSignal(3u, 0LL);
            }
            return 1LL;
          case 0x209u:
            WlStateMachineSetSignal(0x15u, 0LL);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Bu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
            {
              v17 = qword_1400E3DC0;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl);
              WaitForSingleObject(*((HANDLE *)v17 + 39), 0xFFFFFFFF);
            }
            return 1LL;
          case 0x20Au:
            UpdateTSActivityId();
            WlStateMachineSetSignal(0x16u, 0LL);
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 41;
            goto LABEL_171;
          case 0x20Bu:
            RtlAcquireResourceExclusive(&g_TSActivityIdLock, 1u);
            g_TSActivityId = prevTSActivityId;
            prevTSActivityId = xmmword_1400C4088;
            RtlReleaseResource(&g_TSActivityIdLock);
            memset(v19, 0, 24);
            DWORD2(v19[0]) = 1;
            if ( lpMem )
              SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)lpMem,
                0x17u,
                *(_QWORD *)(*((_QWORD *)lpMem + 4) + 184LL),
                v19);
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 42;
            goto LABEL_171;
          case 0x20Cu:
            if ( !*((_DWORD *)qword_1400E3DC0 + 62)
              && !*((_DWORD *)qword_1400E3DC0 + 64)
              && !*((_DWORD *)qword_1400E3DC0 + 63) )
            {
              MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
            }
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              return 1LL;
            }
            v12 = 35;
            goto LABEL_171;
          case 0x20Du:
            UpdateTSActivityId();
            v13 = qword_1400E3DC0;
            if ( !*((_DWORD *)qword_1400E3DC0 + 62)
              && !*((_DWORD *)qword_1400E3DC0 + 64)
              && !*((_DWORD *)qword_1400E3DC0 + 63) )
            {
              MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
              v13 = qword_1400E3DC0;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x24u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
              v13 = qword_1400E3DC0;
            }
            if ( !(unsigned int)CSession::SetLsmSyncEvent(v13)
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x25u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                LastError);
            }
            return 1LL;
          case 0x20Eu:
            v15 = qword_1400E3DC0;
            if ( !*((_DWORD *)qword_1400E3DC0 + 62)
              && !*((_DWORD *)qword_1400E3DC0 + 64)
              && !*((_DWORD *)qword_1400E3DC0 + 63) )
            {
              MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", 0, 0);
              v15 = qword_1400E3DC0;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
              v15 = qword_1400E3DC0;
            }
            if ( *((_DWORD *)v15 + 62) )
            {
              *((_DWORD *)v15 + 62) = 0;
            }
            else if ( *((_DWORD *)v15 + 64) )
            {
              *((_DWORD *)v15 + 64) = 0;
            }
            else
            {
              if ( !*((_DWORD *)v15 + 63) )
                goto LABEL_89;
              *((_DWORD *)v15 + 63) = 0;
            }
            v15 = qword_1400E3DC0;
LABEL_89:
            if ( !(unsigned int)CSession::SetLsmSyncEvent(v15)
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                v16);
            }
            CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400E3DC0);
            WlStateMachineSetSignal(2u, 0LL);
            break;
          default:
            goto LABEL_138;
        }
      }
      return 1LL;
    }
    if ( a1 != 1029 )
    {
      switch ( a1 )
      {
        case 0x500u:
          *(_QWORD *)((char *)v19 + 12) = 0LL;
          DWORD1(v19[1]) = 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x30u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          DWORD2(v19[0]) = a2;
          *(_QWORD *)&v19[0] = a3;
          if ( lpMem )
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x10u,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 128LL),
              v19);
          break;
        case 0x501u:
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x32u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          if ( lpMem )
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x12u,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 144LL),
              0LL);
          return 1LL;
        case 0x502u:
          *(_QWORD *)((char *)v19 + 12) = 0LL;
          DWORD1(v19[1]) = 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          DWORD2(v19[0]) = a2;
          *(_QWORD *)&v19[0] = a3;
          if ( lpMem )
          {
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x11u,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 136LL),
              v19);
            return 0LL;
          }
          break;
        case 0x550u:
          WppStart(0, 4u);
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v12 = 51;
LABEL_171:
          WPP_SF_(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          return 1LL;
        default:
          goto LABEL_138;
      }
      return 0LL;
    }
    if ( lpMem )
      SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0xEu, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 112LL), 0LL);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v12 = 28;
    goto LABEL_171;
  }
  if ( a1 == 512 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v12 = 32;
    goto LABEL_171;
  }
  if ( a1 != 1 )
  {
LABEL_138:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
        a1);
    }
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, a2);
  }
  LogLocalRpcCaller();
  v8 = qword_1400E3DC0;
  if ( !*((_DWORD *)qword_1400E3DC0 + 62) )
  {
    if ( *((_DWORD *)qword_1400E3DC0 + 64) )
    {
      *((_DWORD *)qword_1400E3DC0 + 64) = 0;
    }
    else
    {
      if ( !*((_DWORD *)qword_1400E3DC0 + 63) )
      {
LABEL_25:
        CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v8);
        WLEventWrite(&WLEvt_ReceivedLogoffRequest_Info, a2);
        if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
          WLEventWriteStartStopScenario(v10, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400C40C8, a2);
        *a4 = AsyncLogoff((PVOID)a2);
        return 1LL;
      }
      *((_DWORD *)qword_1400E3DC0 + 63) = 0;
    }
LABEL_19:
    if ( !(unsigned int)CSession::SetLsmSyncEvent(qword_1400E3DC0)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
        v9);
    }
    v8 = qword_1400E3DC0;
    goto LABEL_25;
  }
  if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
  {
    *((_DWORD *)qword_1400E3DC0 + 62) = 0;
    goto LABEL_19;
  }
  return 1LL;
}
