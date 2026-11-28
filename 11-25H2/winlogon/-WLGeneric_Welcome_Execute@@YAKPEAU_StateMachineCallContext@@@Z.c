/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x140002324 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012E80 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400156B8 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140018FE8 (WluiReleaseContext.c)
 *     WluiWaitForLockScreenDismiss @ 0x140019068 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x14001A100 (WluiDisplayWelcome.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400347F0 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140038B2C (-SuspendComputer@@YAKHHHH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x1400586B0 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14005A750 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     IsLoadLocalFontsPresent @ 0x140068820 (IsLoadLocalFontsPresent.c)
 *     WLGetTSActivityId @ 0x14006BC30 (WLGetTSActivityId.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     ?WaitForLsmSyncEvent@CSession@@QEAAXXZ @ 0x140090F3C (-WaitForLsmSyncEvent@CSession@@QEAAXXZ.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140097D34 (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140097EE4 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140097F68 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x140097FEC (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009ABC4 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  struct _StateMachineCallContext *v1; // r15
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  int v4; // r12d
  unsigned __int8 v5; // dl
  CUser *v6; // rcx
  _DWORD *v7; // rax
  unsigned __int8 v8; // dl
  int v9; // r15d
  ULONG v10; // edx
  unsigned __int128 v11; // rax
  char v12; // cl
  __int64 v13; // r14
  char v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r14d
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r15d
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r14d
  int v25; // r14d
  int v27; // [rsp+40h] [rbp-98h] BYREF
  char pvData[4]; // [rsp+44h] [rbp-94h] BYREF
  int v29; // [rsp+48h] [rbp-90h] BYREF
  int v30; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v31; // [rsp+50h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-84h] BYREF
  _QWORD v33[3]; // [rsp+58h] [rbp-80h] BYREF
  struct _GUID v34; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v35[2]; // [rsp+80h] [rbp-58h] BYREF

  v1 = a1;
  v33[0] = a1;
  v2 = *((_QWORD *)a1 + 1);
  LOBYTE(v3) = 0;
  v4 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_DWORD **)(v2 + 16);
  if ( v7[62] )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v6 + 2), 0x20u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    CSession::WaitForLsmSyncEvent(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
  }
  else if ( v7[64] )
  {
    if ( v7[66] )
    {
      if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v6 + 2), 0x22u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 0;
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v6 + 2), 0x23u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      CSession::WaitForLsmSyncEvent(*(CSession **)(v2 + 16));
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 264LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, v5) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0LL, 0, 0);
    SuspendComputer(1, 0, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(16LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v4 = 1;
    CallCheckForHiberbootRpc(1u, v8);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 0;
    v9 = WinLogonBootShell(1);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v9);
      }
      v10 = 43;
      if ( v9 != 641 )
        v10 = 39;
      InternalInitiateShutdown(0, v10, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    v1 = (struct _StateMachineCallContext *)v33[0];
    LOBYTE(v3) = 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 180LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v34.Data1 = 1729382729;
    *(_DWORD *)&v34.Data2 = 1213813042;
    *(_DWORD *)v34.Data4 = 933705344;
    *(_DWORD *)&v34.Data4[4] = -668649292;
    *(_DWORD *)pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
           L"ReadyBootTrainingCountSinceLastServicing",
           0x18u,
           0LL,
           pvData,
           &pcbData) )
    {
      *(_DWORD *)pvData = 0;
    }
    if ( *(_DWORD *)pvData && (v30 = 0, (int)RtlQueryResourcePolicy(2LL, 0LL, &v30, 4LL) >= 0) && v30 == 10 )
    {
      v13 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v14 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147353520LL, 2147352584LL);
      v12 = MEMORY[0x7FFE03B0];
      v11 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) * (unsigned __int128)0x346DC5D63886594BuLL;
      v3 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v13) / 0x2710uLL;
    }
    else
    {
      v14 = 50;
    }
    WLEventWriteStartStopScenario(
      v12,
      *((const struct _EVENT_DESCRIPTOR **)&v11 + 1),
      &v34,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      pvData[0],
      v14,
      v3);
    v35[0] = 0LL;
    WLGetTSActivityId(v35);
    if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
    {
      v33[1] = GetTickCount64();
      v33[2] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v15,
        (__int64)&unk_1400CD714,
        (__int64)v35);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0LL);
      WluiInformLogonUI(2, 1, 0);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v35);
    }
    else
    {
      WluiInformLogonUI(2, 1, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v35, 0LL);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v35);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v29 = 0;
  v16 = *(_QWORD *)(v2 + 16);
  v17 = *(_DWORD *)(v16 + 320) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v16 + 236) = *((_DWORD *)v1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_121;
    }
    v19 = 41;
LABEL_84:
    WPP_SF_(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
LABEL_121:
    v27 = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() && dword_1400E2988 )
  {
    dword_1400E2988 = 0;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_121;
    }
    v19 = 42;
    goto LABEL_84;
  }
  v20 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v20 )
  {
    v17 |= 1u;
    v31 = v17;
  }
  v21 = v17 | 0x10;
  v31 = v21;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_121;
  if ( v20 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0LL);
      v24 = WluiDisplayWelcome(v21, v23, &v29);
      v27 = v24;
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v35);
    }
    else
    {
      v24 = WluiDisplayWelcome(v21, v22, &v29);
      v27 = v24;
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    LODWORD(v33[0]) = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v33,
      &v31,
      &v27);
    if ( v24 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v24);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v25 = WluiWaitForLockScreenDismiss(0LL);
      v27 = v25;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v25
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v25);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v27);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v20 || v29 )
    goto LABEL_121;
  return 0LL;
}
