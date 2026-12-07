/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WaitForConnectionCompletion@CUser@@QEAAXXZ
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsConfigureUserArsoPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsThemesOnLogoffPresent
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinLogonExtPresent
 *     SignalManagerSetSignal
 *     WlSecureDesktopiShutdown
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  int Ptr; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edi
  int v9; // r14d
  __int64 v10; // r8
  int *v11; // r9
  int v12; // eax
  void *NotifyConfig; // rax
  int v14; // eax
  CUser *v15; // rcx
  int v16; // edx
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  CloudPCHelpers *v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  char v22; // al
  int v23; // eax
  ULONG v24; // eax
  int v25; // edi
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  int v27; // eax
  __int64 result; // rax
  int v29; // [rsp+70h] [rbp+8h] BYREF
  __int64 v30; // [rsp+78h] [rbp+10h] BYREF
  _LUID UserLogonId; // [rsp+80h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  UserLogonId = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(RTL_SRWLOCK **)v2;
  v4 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)v2 + 16LL);
  RtlEnterCriticalSection(v4);
  Ptr = (int)v3[13].Ptr;
  RtlLeaveCriticalSection(v4);
  v29 = 0;
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(*(CUser **)(v2 + 32));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  CUser::CloseHKeyCurrentUser(*(CUser **)(v2 + 32));
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  v6 = WlAccessibilityOnLogoff((RTL_SRWLOCK **)v2);
  if ( v6
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids, v6);
  }
  v7 = WlSecureDesktopiShutdown();
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v8 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 136LL));
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (v8 & 0x1FFF0000) == 0x70000 )
    {
      v8 = (unsigned __int16)v8;
    }
    if ( v8
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v8);
    }
  }
  SetWindowStationUser(*(HWINSTA *)(*(_QWORD *)(v2 + 16) + 96LL), &UserLogonId, 0LL, 0);
  v9 = IsHiberboot(Ptr);
  if ( !(unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    CUser::WaitForConnectionCompletion(*(CUser **)(v2 + 32));
    v12 = WNetClearConnections(0LL);
    if ( v12
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v12);
    }
    if ( IsDwmpStartWinlogonMouseThreadPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      RecordBlackboxInfo(L"DwmpNotifyUserLogoff", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      DwmpNotifyUserLogoff();
      RecordBlackboxInfo(L"DwmpNotifyUserLogoff", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
    }
    v29 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v14 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            3,
            (ULONGLONG)&v29,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    if ( v14 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
          v14);
      }
    }
    CUser::StopImpersonating(v15);
  }
  if ( (Ptr & 2) != 0 )
  {
    v16 = 8;
    v17 = 1008;
    if ( (Ptr & 0x1000000) == 0 )
    {
      v17 = 1205;
    }
  }
  else if ( (Ptr & 9) != 0 || v9 )
  {
    v17 = 1204;
    v16 = 7;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    v22 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v19, v18, v20, v21);
    v17 = 7100;
    if ( !v22 )
    {
      v17 = 1003;
    }
    v16 = 5;
  }
  WlDisplayStatusByResourceId(v17, v16, 0x10u, *(_QWORD *)(v2 + 32));
  if ( (Ptr & 0x4000000) != 0 )
  {
    if ( IsConfigureUserArsoPresent() )
    {
      v23 = ConfigureUserArso(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL));
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
          v23);
      }
    }
  }
  if ( (Ptr & 0x20000) == 0 && (Ptr & 0xB) != 0 )
  {
    v24 = LogoffFlagsToShutdownFlags(Ptr) | 0x23;
    if ( (Ptr & 0x2000) != 0 )
    {
      v24 |= 0x80000000;
    }
    v25 = InternalInitiateShutdown(0, v24, 0x500FFu, 0LL, 0);
    if ( v25 || (unsigned int)CallCheckForHiberbootRpc(0) )
    {
      Ptr &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, Ptr);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
          v25);
      }
    }
  }
  if ( IsWinLogonExtPresent() && ((Ptr & 0xB) == 0 || v9) )
  {
    v30 = 0LL;
    v30 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 128LL);
    NotifyInteractiveSessionLogoff((__int64)&v30);
  }
  if ( qword_1400E5970 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x61u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    WinSqmEndSession(qword_1400E5968);
    qword_1400E5968 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 32) + 160LL));
  v26 = *(void (__fastcall ****)(_QWORD, __int64))(v2 + 32);
  if ( v26 )
  {
    (**v26)(v26, 1LL);
  }
  *(_QWORD *)(v2 + 32) = 0LL;
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v27 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v27);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  }
  return result;
}
