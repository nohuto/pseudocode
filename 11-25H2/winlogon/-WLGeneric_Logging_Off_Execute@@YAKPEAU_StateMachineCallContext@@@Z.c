/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005AC8 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x14000E050 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400304B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400347F0 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14003CFD8 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140042984 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140044F28 (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14005DE70 (-IsHiberboot@@YAHK@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14005DF80 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     WlSecureDesktopiShutdown @ 0x140060A64 (WlSecureDesktopiShutdown.c)
 *     ?WaitForConnectionCompletion@CUser@@QEAAXXZ @ 0x140065954 (-WaitForConnectionCompletion@CUser@@QEAAXXZ.c)
 *     IsThemesOnLogoffPresent @ 0x140067168 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140067D80 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068D70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068EAC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400698F0 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  unsigned int Ptr; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edi
  int v9; // r14d
  char v10; // r8
  __int64 v11; // r9
  int v12; // eax
  void *NotifyConfig; // rax
  int v14; // eax
  CUser *v15; // rcx
  unsigned int v16; // edx
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  CloudPCHelpers *v19; // rcx
  char v20; // al
  int v21; // eax
  ULONG v22; // eax
  unsigned __int8 v23; // dl
  int v24; // edi
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  int v26; // eax
  __int64 result; // rax
  int v28; // [rsp+70h] [rbp+8h] BYREF
  __int64 v29; // [rsp+78h] [rbp+10h] BYREF
  __int64 v30; // [rsp+80h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  v30 = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(RTL_SRWLOCK **)v2;
  v4 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)v2 + 16LL);
  RtlEnterCriticalSection(v4);
  Ptr = (unsigned int)v3[13].Ptr;
  RtlLeaveCriticalSection(v4);
  v28 = 0;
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
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v8 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 136LL));
    RecordBlackboxInfo(L"UMgrInformUserLogoff", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (v8 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v8;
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
  SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), &v30, 0LL, 0LL);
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
    if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent() )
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
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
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
    v28 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v14 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            3,
            (__int64)&v28,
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
      v17 = 1205;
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
    v20 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v19, v18);
    v17 = 7100;
    if ( !v20 )
      v17 = 1003;
    v16 = 5;
  }
  WlDisplayStatusByResourceId(v17, v16, 0x10u, *(_QWORD *)(v2 + 32));
  if ( (Ptr & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent() )
    {
      v21 = ConfigureUserArso(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL));
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
          v21);
      }
    }
  }
  if ( (Ptr & 0x20000) == 0 && (Ptr & 0xB) != 0 )
  {
    v22 = LogoffFlagsToShutdownFlags(Ptr) | 0x23;
    if ( (Ptr & 0x2000) != 0 )
      v22 |= 0x80000000;
    v24 = InternalInitiateShutdown(0, v22, 0x500FFu, 0LL, 0);
    if ( v24 || (unsigned int)CallCheckForHiberbootRpc(0, v23) )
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
          v24);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((Ptr & 0xB) == 0 || v9) )
  {
    v29 = 0LL;
    v29 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 128LL);
    NotifyInteractiveSessionLogoff(&v29);
  }
  if ( qword_1400E4960 )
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
    WinSqmEndSession(qword_1400E4958);
    qword_1400E4958 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 32) + 160LL));
  v25 = *(void (__fastcall ****)(_QWORD, __int64))(v2 + 32);
  if ( v25 )
    (**v25)(v25, 1LL);
  *(_QWORD *)(v2 + 32) = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v26 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v26);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  result = 13LL;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  return result;
}
