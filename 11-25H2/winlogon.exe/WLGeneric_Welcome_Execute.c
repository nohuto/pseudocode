/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ
 *     ?WaitForLsmSyncEvent@CSession@@QEAAXXZ
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsLoadLocalFontsPresent
 *     WLGetTSActivityId
 *     WluiDisplayWelcome
 *     WluiInformLogonUI
 *     WluiReleaseContext
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  struct _StateMachineCallContext *v1; // r15
  __int64 v2; // rdi
  __int64 v3; // r14
  int v4; // r12d
  CUser *v5; // rcx
  _DWORD *v6; // rax
  int v7; // r15d
  ULONG v8; // edx
  unsigned __int128 v9; // rax
  ULONGLONG InterruptTimeBias; // rcx
  char v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // r14d
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  int v18; // r15d
  int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // r14d
  int v23; // r14d
  int v25; // [rsp+40h] [rbp-98h] BYREF
  char pvData[4]; // [rsp+44h] [rbp-94h] BYREF
  int v27; // [rsp+48h] [rbp-90h] BYREF
  int v28; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v29; // [rsp+50h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-84h] BYREF
  struct _StateMachineCallContext *v31; // [rsp+58h] [rbp-80h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-78h] BYREF
  __int64 v33; // [rsp+68h] [rbp-70h] BYREF
  struct _GUID v34; // [rsp+70h] [rbp-68h] BYREF
  GUID v35[2]; // [rsp+80h] [rbp-58h] BYREF

  v1 = a1;
  v31 = a1;
  v2 = *((_QWORD *)a1 + 1);
  LOBYTE(v3) = 0;
  v4 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_DWORD **)(v2 + 16);
  if ( v6[62] )
  {
    if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v5 + 2), 0x20u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    CSession::WaitForLsmSyncEvent(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
  }
  else if ( v6[64] )
  {
    if ( v6[66] )
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v5 + 2), 0x22u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 0;
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v5 + 2), 0x23u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      CSession::WaitForLsmSyncEvent(*(CSession **)(v2 + 16));
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 264LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0LL, 0, 0);
    SuspendComputer(1, 0, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(16LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v4 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 0;
    v7 = WinLogonBootShell(1);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          v7);
      }
      v8 = 43;
      if ( v7 != 641 )
      {
        v8 = 39;
      }
      InternalInitiateShutdown(0, v8, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    v1 = v31;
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
    if ( *(_DWORD *)pvData && (v28 = 0, (int)RtlQueryResourcePolicy(2LL, 0LL, (__int64)&v28, 4LL) >= 0) && v28 == 10 )
    {
      v11 = PfRpcSyncPrefetchforBoot(SharedUserData.InterruptTimeBias, 2147353520LL, 2147352584LL);
      InterruptTimeBias = SharedUserData.InterruptTimeBias;
      v9 = 0 * (unsigned __int128)0x346DC5D63886594BuLL;
      v3 = *((_QWORD *)&v9 + 1) >> 11;
    }
    else
    {
      v11 = 50;
    }
    WLEventWriteStartStopScenario(
      InterruptTimeBias,
      *((const struct _EVENT_DESCRIPTOR **)&v9 + 1),
      &v34,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      pvData[0],
      v11,
      v3);
    v35[0] = 0LL;
    WLGetTSActivityId(v35);
    if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
    {
      TickCount64 = GetTickCount64();
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v12,
        byte_1400CD6DC,
        v35,
        v13,
        (__int64)&v33,
        (__int64)&TickCount64);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0);
      WluiInformLogonUI(2, 1, 0);
      CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)v35);
    }
    else
    {
      WluiInformLogonUI(2, 1, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v35, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)v35);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v27 = 0;
  v14 = *(_QWORD *)(v2 + 16);
  v15 = *(_DWORD *)(v14 + 320) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v14 + 236) = *((_DWORD *)v1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_121;
    }
    v17 = 41;
LABEL_84:
    WPP_SF_(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
LABEL_121:
    v25 = WlStateMachineSetSignal(0x29u, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() && dword_1400E2988 )
  {
    dword_1400E2988 = 0;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_121;
    }
    v17 = 42;
    goto LABEL_84;
  }
  v18 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v18 )
  {
    v15 |= 1u;
    v29 = v15;
  }
  v19 = v15 | 0x10;
  v29 = v19;
  if ( g_fLaunchedFirstLogonAnimation )
  {
    goto LABEL_121;
  }
  if ( v18 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0);
      v22 = WluiDisplayWelcome(v19, v21, &v27);
      v25 = v22;
      CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)v35);
    }
    else
    {
      v22 = WluiDisplayWelcome(v19, v20, &v27);
      v25 = v22;
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    LODWORD(v31) = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v31,
      &v29,
      &v25);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          v22);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v23 = WluiWaitForLockScreenDismiss(0LL);
      v25 = v23;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v23
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          v23);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v25);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v18 || v27 )
  {
    goto LABEL_121;
  }
  return 0LL;
}
