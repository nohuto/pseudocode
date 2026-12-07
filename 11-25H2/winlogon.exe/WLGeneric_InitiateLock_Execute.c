/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?NotifyPowerMgmt@@YAXE@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     IsNotifyInitiateLockExecutePresent
 *     SignalManagerSetSignal
 *     WluiInformLogonUI
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r15d
  __int64 v2; // rdi
  int v3; // r13d
  ULONGLONG TickCount64; // rbx
  void *v5; // rdx
  __int64 v6; // r8
  char v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  char v11; // r12
  CUser *v12; // rcx
  __int64 v13; // rbx
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  void *NotifyConfig; // rax
  int v18; // eax
  CUser *v19; // rcx
  CUser *v20; // rcx
  _RPC_ASYNC_STATE *v21; // rbx
  RPC_STATUS v22; // eax
  int v23; // eax
  unsigned int v24; // r14d
  CloudPCHelpers *v25; // rcx
  unsigned __int16 *v26; // rdx
  const unsigned __int16 *v27; // r8
  int v28; // esi
  int PolicyInt; // eax
  _RPC_ASYNC_STATE *v30; // rbx
  int v31; // eax
  BOOL v32; // ecx
  __int64 v33; // rax
  char v35; // [rsp+40h] [rbp-3E8h] BYREF
  char v36; // [rsp+41h] [rbp-3E7h] BYREF
  char v37; // [rsp+42h] [rbp-3E6h] BYREF
  int pvData; // [rsp+44h] [rbp-3E4h] BYREF
  DWORD v39; // [rsp+48h] [rbp-3E0h] BYREF
  int v40; // [rsp+4Ch] [rbp-3DCh]
  int v41; // [rsp+50h] [rbp-3D8h]
  int v42; // [rsp+54h] [rbp-3D4h] BYREF
  int v43; // [rsp+58h] [rbp-3D0h] BYREF
  int v44; // [rsp+5Ch] [rbp-3CCh]
  DWORD pcbData; // [rsp+60h] [rbp-3C8h] BYREF
  BOOL v46; // [rsp+64h] [rbp-3C4h] BYREF
  int v47; // [rsp+68h] [rbp-3C0h] BYREF
  int v48; // [rsp+6Ch] [rbp-3BCh] BYREF
  int v49; // [rsp+70h] [rbp-3B8h] BYREF
  int v50; // [rsp+74h] [rbp-3B4h] BYREF
  unsigned int v51; // [rsp+78h] [rbp-3B0h] BYREF
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp-3A8h] BYREF
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+88h] [rbp-3A0h] BYREF
  ULONGLONG v54; // [rsp+98h] [rbp-390h]
  int v55; // [rsp+A0h] [rbp-388h]
  __int64 v56; // [rsp+A8h] [rbp-380h]
  ULONGLONG v57; // [rsp+B0h] [rbp-378h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-370h] BYREF
  RTL_SRWLOCK v59[4]; // [rsp+C0h] [rbp-368h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-348h]
  GUID ActivityId; // [rsp+E8h] [rbp-340h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-330h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp-328h] BYREF
  void *v64; // [rsp+110h] [rbp-318h]
  int v65; // [rsp+118h] [rbp-310h]
  int v66; // [rsp+11Ch] [rbp-30Ch]
  __int64 *v67; // [rsp+120h] [rbp-308h]
  __int64 v68; // [rsp+128h] [rbp-300h]
  unsigned int *v69; // [rsp+130h] [rbp-2F8h]
  __int64 v70; // [rsp+138h] [rbp-2F0h]
  char *v71; // [rsp+140h] [rbp-2E8h]
  __int64 v72; // [rsp+148h] [rbp-2E0h]
  int *v73; // [rsp+150h] [rbp-2D8h]
  __int64 v74; // [rsp+158h] [rbp-2D0h]
  char *v75; // [rsp+160h] [rbp-2C8h]
  __int64 v76; // [rsp+168h] [rbp-2C0h]
  char *v77; // [rsp+170h] [rbp-2B8h]
  __int64 v78; // [rsp+178h] [rbp-2B0h]
  int *v79; // [rsp+180h] [rbp-2A8h]
  __int64 v80; // [rsp+188h] [rbp-2A0h]
  int *v81; // [rsp+190h] [rbp-298h]
  __int64 v82; // [rsp+198h] [rbp-290h]
  ULONGLONG *v83; // [rsp+1A0h] [rbp-288h]
  __int64 v84; // [rsp+1A8h] [rbp-280h]
  int *v85; // [rsp+1B0h] [rbp-278h]
  __int64 v86; // [rsp+1B8h] [rbp-270h]
  BOOL *v87; // [rsp+1C0h] [rbp-268h]
  __int64 v88; // [rsp+1C8h] [rbp-260h]
  _RPC_ASYNC_STATE *v89; // [rsp+1D0h] [rbp-258h]
  int v90; // [rsp+1D8h] [rbp-250h]
  int v91; // [rsp+1DCh] [rbp-24Ch]
  _WORD v92[264]; // [rsp+1E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  v1 = 0;
  v40 = 0;
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v62 = *((_QWORD *)a1 + 7);
  v3 = *((_DWORD *)a1 + 12);
  v56 = HIDWORD(*((_QWORD *)a1 + 6));
  v44 = 0;
  v54 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    v54 = TickCount64 - plii.dwTime;
  }
  if ( !v3 )
  {
    v3 = 2;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) || !CUser::IsLockWorkstationDisabled(*(HKEY **)(v2 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 4) )
  {
    if ( IsNotifyInitiateLockExecutePresent() )
    {
      NotifyInitiateLockExecute();
    }
    if ( ShouldDisconnectOnLock((CSession **)v2)
      && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v59, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v59);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v1 = 1;
      v40 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      v44 = 1;
      CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 3, -1);
      v11 = 0;
      v12 = WPP_GLOBAL_Control;
      goto LABEL_75;
    }
    if ( g_fIgnoreLockEvent )
    {
      g_fIgnoreLockEvent = 0;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Lock_Start);
    }
    v60 = *(_QWORD *)(v2 + 16);
    v13 = v60;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    *(_DWORD *)(v13 + 420) = 1;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v59, 0);
      v14 = WluiInformLogonUI(7, 2, v3);
      CallWithHangTimeout::~CallWithHangTimeout(v59);
    }
    else
    {
      v14 = WluiInformLogonUI(7, 2, v3);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v3,
        v14);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2
       || !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v15, (struct _WLSM_GLOBAL_CONTEXT *)v2) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
    {
      WlDisplayStatusByResourceId(0x3EEu, 2, 0x10u, *(_QWORD *)(v2 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WlAccessibilitySwitchDesktop(v2, 0, 0, 0);
    v16 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    v41 = v16;
    if ( v16 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_62:
        CUser::StopUserPresencePolling(*(CUser **)(v2 + 32), 0);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
        NotifyPowerMgmt(1);
        v11 = 0;
        v12 = WPP_GLOBAL_Control;
        goto LABEL_75;
      }
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_58:
        if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x4000) != 0 && *((_BYTE *)v20 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v20 + 2), 0x28u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
        goto LABEL_62;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v16);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v18 = InternalNotifyExecute((__int64)NotifyConfig, 4, 0LL, 0LL, 0LL, 0LL);
      v55 = v18;
      if ( v18 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
            v18);
        }
      }
      CUser::StopImpersonating(v19);
    }
    v20 = WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
  RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v59, 0);
    WluiReleaseUI();
    CallWithHangTimeout::~CallWithHangTimeout(v59);
  }
  else
  {
    WluiReleaseUI();
  }
  RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v1 = 1;
  v40 = 1;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    v12 = WPP_GLOBAL_Control;
  }
  v11 = 1;
LABEL_75:
  v21 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v12 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 0x40) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v12 + 2), 0x2Au, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v22 = RpcAsyncCompleteCall(v21, 0LL);
    v41 = v22;
    if ( v22
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v22);
    }
  }
  if ( !v1 )
  {
    v23 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    v41 = v23;
    if ( v23 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
          v23);
      }
    }
  }
  v24 = 13;
  v25 = (CloudPCHelpers *)lpMem;
  if ( lpMem )
  {
    v24 = SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)lpMem,
            v1,
            *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v1),
            0LL);
  }
  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v25, v8, v9, v10) )
  {
    v28 = 0;
  }
  else
  {
    v42 = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v42);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        169LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    }
    v28 = v42;
  }
  CloudPCHelpers::GetCorrelationId(v92, v26, v27);
  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  ActivityId = (GUID)g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  if ( (unsigned int)dword_1400E0778 > 4
    && (qword_1400E0788 & 0x400000000000LL) != 0
    && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
  {
    v30 = (_RPC_ASYNC_STATE *)v92;
    if ( v28 != 1 )
    {
      v30 = (_RPC_ASYNC_STATE *)&pPassword;
    }
    pAsync[0] = v30;
    if ( v28 == 1 )
    {
      v31 = `GetSharedModeType'::`2'::sharedModeCached;
      if ( `GetSharedModeType'::`2'::sharedModeCached == -1 )
      {
        pvData = 0;
        pcbData = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
          L"SharedPCMode",
          0x20010010u,
          0LL,
          &pvData,
          &pcbData);
        v43 = 0;
        v39 = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
          L"DoNotCacheSharedPCMode",
          0x20010010u,
          0LL,
          &v43,
          &v39);
        v31 = pvData;
        if ( !v43 )
        {
          `GetSharedModeType'::`2'::sharedModeCached = pvData;
        }
      }
      v32 = v31 == 1;
    }
    else
    {
      v32 = 0;
    }
    v46 = v32;
    v47 = v28;
    v57 = v54;
    v48 = v56;
    v49 = v3;
    v35 = v44;
    v36 = v11;
    v50 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v37 = v1 ^ 1;
    v51 = v24;
    v58 = 0x1000000LL;
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( *((_WORD *)&v30->Size + v33) );
    v89 = v30;
    v90 = 2 * v33 + 2;
    v91 = 0;
    v87 = &v46;
    v88 = 4LL;
    v85 = &v47;
    v86 = 4LL;
    v83 = &v57;
    v84 = 8LL;
    v81 = &v48;
    v82 = 4LL;
    v79 = &v49;
    v80 = 4LL;
    v77 = &v35;
    v78 = 1LL;
    v75 = &v36;
    v76 = 1LL;
    v73 = &v50;
    v74 = 4LL;
    v71 = &v37;
    v72 = 1LL;
    v69 = &v51;
    v70 = 4LL;
    v67 = &v58;
    v68 = 8LL;
    pAsync[0] = (PRPC_ASYNC_STATE)0x40B000000LL;
    pAsync[1] = (PRPC_ASYNC_STATE)0x400000000000LL;
    UserData.Ptr = (ULONGLONG)off_1400E0780;
    UserData.Size = *(unsigned __int16 *)off_1400E0780;
    UserData.Reserved = 2;
    v64 = &unk_1400CB93F;
    v65 = 187;
    v66 = 1;
    v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, (PCEVENT_DESCRIPTOR)pAsync, &ActivityId, 0LL, 0xEu, &UserData);
  }
  return v24;
}
