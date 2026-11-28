/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059370
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z @ 0x140001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U-$_tlgWrapSz@G@@@-$_t.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400147F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140040C1C (-ResumePowerTransitions@@YAXXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140045C98 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140064DF4 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x14006519C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140065470 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x140065760 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x140078328 (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ @ 0x14007AF44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@Q.c)
 *     ?SetPreConnectSyncEvent@CSession@@QEAAHXZ @ 0x140090888 (-SetPreConnectSyncEvent@CSession@@QEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1400911A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@d_ea_1400911A8.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  int v4; // r15d
  unsigned __int8 v5; // dl
  unsigned int v6; // r13d
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbx
  void *v10; // rdx
  __int64 v11; // r8
  char v12; // r9
  CSession *v13; // rcx
  CSession *v14; // rcx
  DWORD LastError; // eax
  void *NotifyConfig; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // edi
  unsigned int v21; // ebx
  CloudPCHelpers *v22; // rcx
  int CloudPCMode; // edi
  unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // r8
  const BYTE *v26; // rcx
  int v27; // eax
  BOOL v28; // edx
  __int64 v29; // rax
  int v30; // eax
  __int64 result; // rax
  int v32; // [rsp+A0h] [rbp-368h] BYREF
  int pvData; // [rsp+A4h] [rbp-364h] BYREF
  BOOL v34; // [rsp+A8h] [rbp-360h] BYREF
  int v35; // [rsp+ACh] [rbp-35Ch] BYREF
  unsigned int v36; // [rsp+B0h] [rbp-358h] BYREF
  int v37; // [rsp+B4h] [rbp-354h] BYREF
  unsigned int v38; // [rsp+B8h] [rbp-350h] BYREF
  int v39; // [rsp+BCh] [rbp-34Ch] BYREF
  int v40; // [rsp+C0h] [rbp-348h]
  DWORD v41[2]; // [rsp+C8h] [rbp-340h] BYREF
  int v42; // [rsp+D0h] [rbp-338h]
  const BYTE *v43; // [rsp+D8h] [rbp-330h]
  DWORD pcbData; // [rsp+E0h] [rbp-328h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-320h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-318h] BYREF
  int v47; // [rsp+100h] [rbp-308h]
  int v48; // [rsp+104h] [rbp-304h]
  GUID ActivityId; // [rsp+108h] [rbp-300h] BYREF
  void *v50; // [rsp+120h] [rbp-2E8h] BYREF
  int v51; // [rsp+128h] [rbp-2E0h]
  int v52; // [rsp+12Ch] [rbp-2DCh]
  void *v53; // [rsp+130h] [rbp-2D8h]
  int v54; // [rsp+138h] [rbp-2D0h]
  int v55; // [rsp+13Ch] [rbp-2CCh]
  __int64 *v56; // [rsp+140h] [rbp-2C8h]
  __int64 v57; // [rsp+148h] [rbp-2C0h]
  int *v58; // [rsp+150h] [rbp-2B8h]
  __int64 v59; // [rsp+158h] [rbp-2B0h]
  unsigned int *v60; // [rsp+160h] [rbp-2A8h]
  __int64 v61; // [rsp+168h] [rbp-2A0h]
  int *v62; // [rsp+170h] [rbp-298h]
  __int64 v63; // [rsp+178h] [rbp-290h]
  unsigned int *v64; // [rsp+180h] [rbp-288h]
  __int64 v65; // [rsp+188h] [rbp-280h]
  int *v66; // [rsp+190h] [rbp-278h]
  __int64 v67; // [rsp+198h] [rbp-270h]
  BOOL *v68; // [rsp+1A0h] [rbp-268h]
  __int64 v69; // [rsp+1A8h] [rbp-260h]
  const BYTE *v70; // [rsp+1B0h] [rbp-258h]
  int v71; // [rsp+1B8h] [rbp-250h]
  int v72; // [rsp+1BCh] [rbp-24Ch]
  _BYTE v73[480]; // [rsp+1C0h] [rbp-248h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_QWORD *)v41 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  v32 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v6 = 0;
  v42 = 0;
  v40 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v7 = CallCheckForHiberbootRpc(0, v5);
  v47 = v7;
  if ( v7 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (v4 & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    v8 = 1;
    if ( (v4 & 1) != 0 )
      v8 = 4;
    *((_DWORD *)a1 + 6) = v8;
  }
  if ( (v4 & 0xB) != 0 && !v7 )
    goto LABEL_29;
  v9 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v9 + 88) )
    goto LABEL_29;
  v13 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v13 + 58) )
    CSession::WaitForAsyncSwitchDesktop(v13);
  v14 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v14 + 58) )
  {
    CSession::WaitForMonitorOffThread(v14);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper(v2, v10, v11, v12) )
  {
LABEL_29:
    if ( (v4 & 0xB) == 0 || v7 )
      v40 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    *(_QWORD *)&EventDescriptor.Id = NotifyConfig;
    if ( NotifyConfig )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      v17 = InternalNotifyExecute((__int64)NotifyConfig, 1, 0LL, 0LL, 0LL, 0LL);
      v48 = v17;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v17);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    }
  }
  else
  {
    v6 = 24;
    v42 = 24;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
        LastError);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
  {
    v19 = *((_QWORD *)v2 + 2);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl);
    SetEvent(*(HANDLE *)(v19 + 312));
  }
  if ( g_fSessionEndEventRequired )
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, v4);
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v20 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v21 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v20 = 1;
      if ( g_fResolverUserClicked )
      {
        v20 = 3;
        v21 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v21, v20);
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v22);
    CloudPCHelpers::GetCorrelationId(v73, v24, v25);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v26 = v73;
      if ( CloudPCMode != 1 )
        v26 = &pPassword;
      v43 = v26;
      if ( CloudPCMode == 1 )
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
          v32 = 0;
          v41[0] = 4;
          RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
            L"DoNotCacheSharedPCMode",
            0x20010010u,
            0LL,
            &v32,
            v41);
          v27 = pvData;
          v26 = v43;
          if ( !v32 )
            `GetSharedModeType'::`2'::sharedModeCached = pvData;
        }
        v28 = v27 == 1;
      }
      else
      {
        v28 = 0;
      }
      v34 = v28;
      v35 = CloudPCMode;
      v36 = g_dwResolverWaitTime;
      v37 = g_fResolverShown;
      v38 = v21;
      v39 = v4;
      v45 = 0x1000000LL;
      if ( v26 )
      {
        v29 = -1LL;
        do
          ++v29;
        while ( *(_WORD *)&v26[2 * v29] );
        v30 = 2 * v29 + 2;
      }
      else
      {
        v26 = &pPassword;
        v30 = 2;
      }
      v70 = v26;
      v71 = v30;
      v72 = 0;
      v68 = &v34;
      v69 = 4LL;
      v66 = &v35;
      v67 = 4LL;
      v64 = &v36;
      v65 = 4LL;
      v62 = &v37;
      v63 = 4LL;
      v60 = &v38;
      v61 = 4LL;
      v58 = &v39;
      v59 = 4LL;
      v56 = &v45;
      v57 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v50 = off_1400E0780;
      v51 = *(unsigned __int16 *)off_1400E0780;
      v52 = 2;
      v53 = &unk_1400CD7DC;
      v54 = 129;
      v55 = 1;
      v41[0] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v50);
      v6 = v42;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 324LL) && (unsigned __int8)IsWinLogonExtPresent(v18) )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v40 )
    ResumePowerTransitions();
  result = 13LL;
  if ( lpMem )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v6,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v6),
             0LL);
  return result;
}
