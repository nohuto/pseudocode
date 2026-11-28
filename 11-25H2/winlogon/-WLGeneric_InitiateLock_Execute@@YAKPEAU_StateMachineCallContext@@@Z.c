/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046CA0
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008A890 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011F28 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140012E80 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400147F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140017AE0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001B224 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002EA20 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003854C (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140038788 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003FA4C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140042FEC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140056DB0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140068030 (IsNotifyInitiateLockExecutePresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x1400759FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x140078328 (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1400788E8 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008F218 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r15d
  __int64 v2; // rdi
  unsigned int v3; // r13d
  ULONGLONG TickCount64; // rbx
  void *v5; // rdx
  __int64 v6; // r8
  char v7; // r9
  char v8; // r12
  CUser *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  void *NotifyConfig; // rax
  int v14; // eax
  CUser *v15; // rcx
  CUser *v16; // rcx
  _RPC_ASYNC_STATE *v17; // rbx
  RPC_STATUS v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  CloudPCHelpers *v21; // rcx
  unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // r8
  int v24; // esi
  int PolicyInt; // eax
  _RPC_ASYNC_STATE *v26; // rbx
  int v27; // eax
  BOOL v28; // ecx
  __int64 v29; // rax
  char v31; // [rsp+40h] [rbp-3E8h] BYREF
  char v32; // [rsp+41h] [rbp-3E7h] BYREF
  char v33; // [rsp+42h] [rbp-3E6h] BYREF
  int pvData; // [rsp+44h] [rbp-3E4h] BYREF
  DWORD v35; // [rsp+48h] [rbp-3E0h] BYREF
  int v36; // [rsp+4Ch] [rbp-3DCh]
  int v37; // [rsp+50h] [rbp-3D8h]
  int v38; // [rsp+54h] [rbp-3D4h] BYREF
  int v39; // [rsp+58h] [rbp-3D0h] BYREF
  int v40; // [rsp+5Ch] [rbp-3CCh]
  DWORD pcbData; // [rsp+60h] [rbp-3C8h] BYREF
  BOOL v42; // [rsp+64h] [rbp-3C4h] BYREF
  int v43; // [rsp+68h] [rbp-3C0h] BYREF
  int v44; // [rsp+6Ch] [rbp-3BCh] BYREF
  unsigned int v45; // [rsp+70h] [rbp-3B8h] BYREF
  int v46; // [rsp+74h] [rbp-3B4h] BYREF
  unsigned int v47; // [rsp+78h] [rbp-3B0h] BYREF
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp-3A8h] BYREF
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+88h] [rbp-3A0h] BYREF
  ULONGLONG v50; // [rsp+98h] [rbp-390h]
  int v51; // [rsp+A0h] [rbp-388h]
  __int64 v52; // [rsp+A8h] [rbp-380h]
  ULONGLONG v53; // [rsp+B0h] [rbp-378h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-370h] BYREF
  _BYTE v55[32]; // [rsp+C0h] [rbp-368h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-348h]
  GUID ActivityId; // [rsp+E8h] [rbp-340h] BYREF
  __int64 v58; // [rsp+F8h] [rbp-330h]
  void *v59; // [rsp+100h] [rbp-328h] BYREF
  int v60; // [rsp+108h] [rbp-320h]
  int v61; // [rsp+10Ch] [rbp-31Ch]
  void *v62; // [rsp+110h] [rbp-318h]
  int v63; // [rsp+118h] [rbp-310h]
  int v64; // [rsp+11Ch] [rbp-30Ch]
  __int64 *v65; // [rsp+120h] [rbp-308h]
  __int64 v66; // [rsp+128h] [rbp-300h]
  unsigned int *v67; // [rsp+130h] [rbp-2F8h]
  __int64 v68; // [rsp+138h] [rbp-2F0h]
  char *v69; // [rsp+140h] [rbp-2E8h]
  __int64 v70; // [rsp+148h] [rbp-2E0h]
  int *v71; // [rsp+150h] [rbp-2D8h]
  __int64 v72; // [rsp+158h] [rbp-2D0h]
  char *v73; // [rsp+160h] [rbp-2C8h]
  __int64 v74; // [rsp+168h] [rbp-2C0h]
  char *v75; // [rsp+170h] [rbp-2B8h]
  __int64 v76; // [rsp+178h] [rbp-2B0h]
  unsigned int *v77; // [rsp+180h] [rbp-2A8h]
  __int64 v78; // [rsp+188h] [rbp-2A0h]
  int *v79; // [rsp+190h] [rbp-298h]
  __int64 v80; // [rsp+198h] [rbp-290h]
  ULONGLONG *v81; // [rsp+1A0h] [rbp-288h]
  __int64 v82; // [rsp+1A8h] [rbp-280h]
  int *v83; // [rsp+1B0h] [rbp-278h]
  __int64 v84; // [rsp+1B8h] [rbp-270h]
  BOOL *v85; // [rsp+1C0h] [rbp-268h]
  __int64 v86; // [rsp+1C8h] [rbp-260h]
  _RPC_ASYNC_STATE *v87; // [rsp+1D0h] [rbp-258h]
  int v88; // [rsp+1D8h] [rbp-250h]
  int v89; // [rsp+1DCh] [rbp-24Ch]
  _BYTE v90[528]; // [rsp+1E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  v1 = 0;
  v36 = 0;
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v58 = *((_QWORD *)a1 + 7);
  v3 = *((_DWORD *)a1 + 12);
  v52 = HIDWORD(*((_QWORD *)a1 + 6));
  v40 = 0;
  v50 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v50 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) || !CUser::IsLockWorkstationDisabled(*(CUser **)(v2 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 4) )
  {
    if ( (unsigned __int8)IsNotifyInitiateLockExecutePresent() )
      NotifyInitiateLockExecute();
    if ( ShouldDisconnectOnLock((CSession **)v2)
      && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v55, 0LL);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v55);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v1 = 1;
      v36 = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      v40 = 1;
      CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 3LL, 0xFFFFFFFFLL);
      v8 = 0;
      v9 = WPP_GLOBAL_Control;
      goto LABEL_75;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    v56 = *(_QWORD *)(v2 + 16);
    v10 = v56;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    *(_DWORD *)(v10 + 420) = 1;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v55, 0LL);
      WluiInformLogonUI(7, 2, v3);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v55);
    }
    else
    {
      WluiInformLogonUI(7, 2, v3);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v3);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2
       || !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v11, (struct _WLSM_GLOBAL_CONTEXT *)v2) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
    {
      WlDisplayStatusByResourceId(0x3EEu, 2u, 0x10u, *(_QWORD *)(v2 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    v12 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    v37 = v12;
    if ( v12 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_62:
        CUser::StopUserPresencePolling(*(CUser **)(v2 + 32), 0);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        }
        NotifyPowerMgmt(1);
        v8 = 0;
        v9 = WPP_GLOBAL_Control;
        goto LABEL_75;
      }
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_58:
        if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v16 + 2), 0x28u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        goto LABEL_62;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v14 = InternalNotifyExecute((__int64)NotifyConfig, 4, 0LL, 0LL, 0LL, 0LL);
      v51 = v14;
      if ( v14 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
            v14);
        }
      }
      CUser::StopImpersonating(v15);
    }
    v16 = WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
  RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v55, 0LL);
    WluiReleaseUI();
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v55);
  }
  else
  {
    WluiReleaseUI();
  }
  RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v1 = 1;
  v36 = 1;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    v9 = WPP_GLOBAL_Control;
  }
  v8 = 1;
LABEL_75:
  v17 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x40) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v9 + 2), 0x2Au, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    v18 = RpcAsyncCompleteCall(v17, 0LL);
    v37 = v18;
    if ( v18
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v18);
    }
  }
  if ( !v1 )
  {
    v19 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    v37 = v19;
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v19);
      }
    }
  }
  v20 = 13;
  v21 = (CloudPCHelpers *)lpMem;
  if ( lpMem )
    v20 = SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)lpMem,
            v1,
            *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v1),
            0LL);
  if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v21) )
  {
    v24 = 0;
  }
  else
  {
    v38 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"CloudDesktop", L"BootToCloudMode", &v38);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA9,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    v24 = v38;
  }
  CloudPCHelpers::GetCorrelationId(v90, v22, v23);
  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  ActivityId = (GUID)g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  if ( (unsigned int)dword_1400E0778 > 4
    && (qword_1400E0788 & 0x400000000000LL) != 0
    && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
  {
    v26 = (_RPC_ASYNC_STATE *)v90;
    if ( v24 != 1 )
      v26 = (_RPC_ASYNC_STATE *)&pPassword;
    pAsync[0] = v26;
    if ( v24 == 1 )
    {
      v27 = `GetSharedModeType'::`2'::sharedModeCached;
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
        v39 = 0;
        v35 = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
          L"DoNotCacheSharedPCMode",
          0x20010010u,
          0LL,
          &v39,
          &v35);
        v27 = pvData;
        if ( !v39 )
          `GetSharedModeType'::`2'::sharedModeCached = pvData;
      }
      v28 = v27 == 1;
    }
    else
    {
      v28 = 0;
    }
    v42 = v28;
    v43 = v24;
    v53 = v50;
    v44 = v52;
    v45 = v3;
    v31 = v40;
    v32 = v8;
    v46 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v33 = v1 ^ 1;
    v47 = v20;
    v54 = 0x1000000LL;
    v29 = -1LL;
    do
      ++v29;
    while ( *((_WORD *)&v26->Size + v29) );
    v87 = v26;
    v88 = 2 * v29 + 2;
    v89 = 0;
    v85 = &v42;
    v86 = 4LL;
    v83 = &v43;
    v84 = 4LL;
    v81 = &v53;
    v82 = 8LL;
    v79 = &v44;
    v80 = 4LL;
    v77 = &v45;
    v78 = 4LL;
    v75 = &v31;
    v76 = 1LL;
    v73 = &v32;
    v74 = 1LL;
    v71 = &v46;
    v72 = 4LL;
    v69 = &v33;
    v70 = 1LL;
    v67 = &v47;
    v68 = 4LL;
    v65 = &v54;
    v66 = 8LL;
    pAsync[0] = (PRPC_ASYNC_STATE)0x40B000000LL;
    pAsync[1] = (PRPC_ASYNC_STATE)0x400000000000LL;
    v59 = off_1400E0780;
    v60 = *(unsigned __int16 *)off_1400E0780;
    v61 = 2;
    v62 = &unk_1400CB977;
    v63 = 187;
    v64 = 1;
    v35 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, (PCEVENT_DESCRIPTOR)pAsync, &ActivityId, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)&v59);
  }
  return v20;
}
