/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?SetPreConnectSyncEvent@CSession@@QEAAHXZ
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  int v4; // r15d
  unsigned int v5; // r13d
  int v6; // edi
  int v7; // eax
  __int64 v8; // rbx
  void *v9; // rdx
  __int64 v10; // r8
  char v11; // r9
  CSession *v12; // rcx
  CSession *v13; // rcx
  DWORD LastError; // eax
  void *NotifyConfig; // rbx
  int v16; // eax
  __int64 v17; // rbx
  int v18; // edi
  int v19; // ebx
  __int64 v20; // rdx
  CloudPCHelpers *v21; // rcx
  __int64 v22; // r8
  int *v23; // r9
  int CloudPCMode; // edi
  unsigned __int16 *v25; // rdx
  const unsigned __int16 *v26; // r8
  const BYTE *v27; // rcx
  int v28; // eax
  BOOL v29; // edx
  __int64 v30; // rax
  int v31; // eax
  __int64 result; // rax
  int v33; // [rsp+A0h] [rbp-368h] BYREF
  int pvData; // [rsp+A4h] [rbp-364h] BYREF
  BOOL v35; // [rsp+A8h] [rbp-360h] BYREF
  int v36; // [rsp+ACh] [rbp-35Ch] BYREF
  unsigned int v37; // [rsp+B0h] [rbp-358h] BYREF
  int v38; // [rsp+B4h] [rbp-354h] BYREF
  int v39; // [rsp+B8h] [rbp-350h] BYREF
  int v40; // [rsp+BCh] [rbp-34Ch] BYREF
  int v41; // [rsp+C0h] [rbp-348h]
  DWORD v42[2]; // [rsp+C8h] [rbp-340h] BYREF
  int v43; // [rsp+D0h] [rbp-338h]
  const BYTE *v44; // [rsp+D8h] [rbp-330h]
  DWORD pcbData; // [rsp+E0h] [rbp-328h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-320h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-318h] BYREF
  int v48; // [rsp+100h] [rbp-308h]
  int v49; // [rsp+104h] [rbp-304h]
  GUID ActivityId; // [rsp+108h] [rbp-300h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp-2E8h] BYREF
  void *v52; // [rsp+130h] [rbp-2D8h]
  int v53; // [rsp+138h] [rbp-2D0h]
  int v54; // [rsp+13Ch] [rbp-2CCh]
  __int64 *v55; // [rsp+140h] [rbp-2C8h]
  __int64 v56; // [rsp+148h] [rbp-2C0h]
  int *v57; // [rsp+150h] [rbp-2B8h]
  __int64 v58; // [rsp+158h] [rbp-2B0h]
  int *v59; // [rsp+160h] [rbp-2A8h]
  __int64 v60; // [rsp+168h] [rbp-2A0h]
  int *v61; // [rsp+170h] [rbp-298h]
  __int64 v62; // [rsp+178h] [rbp-290h]
  unsigned int *v63; // [rsp+180h] [rbp-288h]
  __int64 v64; // [rsp+188h] [rbp-280h]
  int *v65; // [rsp+190h] [rbp-278h]
  __int64 v66; // [rsp+198h] [rbp-270h]
  BOOL *v67; // [rsp+1A0h] [rbp-268h]
  __int64 v68; // [rsp+1A8h] [rbp-260h]
  const BYTE *v69; // [rsp+1B0h] [rbp-258h]
  int v70; // [rsp+1B8h] [rbp-250h]
  int v71; // [rsp+1BCh] [rbp-24Ch]
  _WORD v72[240]; // [rsp+1C0h] [rbp-248h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_QWORD *)v42 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  v33 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v43 = 0;
  v41 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
  v48 = v6;
  if ( v6 )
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
    v7 = 1;
    if ( (v4 & 1) != 0 )
    {
      v7 = 4;
    }
    *((_DWORD *)a1 + 6) = v7;
  }
  if ( (v4 & 0xB) != 0 && !v6 )
  {
    goto LABEL_29;
  }
  v8 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v8 + 88) )
  {
    goto LABEL_29;
  }
  v12 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v12 + 58) )
  {
    CSession::WaitForAsyncSwitchDesktop(v12);
  }
  v13 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v13 + 58) )
  {
    CSession::WaitForMonitorOffThread(v13);
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper(v2, v9, v10, v11) )
  {
LABEL_29:
    if ( (v4 & 0xB) == 0 || v6 )
    {
      v41 = 1;
    }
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
      v16 = InternalNotifyExecute((__int64)NotifyConfig, 1, 0LL, 0LL, 0LL, 0LL);
      v49 = v16;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
          v16);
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
    v5 = 24;
    v43 = 24;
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
  {
    v17 = *((_QWORD *)v2 + 2);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl);
    SetEvent(*(HANDLE *)(v17 + 312));
  }
  if ( g_fSessionEndEventRequired )
  {
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, v4);
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v18 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v19 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v18 = 1;
      if ( g_fResolverUserClicked )
      {
        v18 = 3;
        v19 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v19, v18);
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v21, v20, v22, v23);
    CloudPCHelpers::GetCorrelationId(v72, v25, v26);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x400000000000LL) != 0
      && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
    {
      v27 = (const BYTE *)v72;
      if ( CloudPCMode != 1 )
      {
        v27 = &pPassword;
      }
      v44 = v27;
      if ( CloudPCMode == 1 )
      {
        v28 = `GetSharedModeType'::`2'::sharedModeCached;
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
          v33 = 0;
          v42[0] = 4;
          RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
            L"DoNotCacheSharedPCMode",
            0x20010010u,
            0LL,
            &v33,
            v42);
          v28 = pvData;
          v27 = v44;
          if ( !v33 )
          {
            `GetSharedModeType'::`2'::sharedModeCached = pvData;
          }
        }
        v29 = v28 == 1;
      }
      else
      {
        v29 = 0;
      }
      v35 = v29;
      v36 = CloudPCMode;
      v37 = g_dwResolverWaitTime;
      v38 = g_fResolverShown;
      v39 = v19;
      v40 = v4;
      v46 = 0x1000000LL;
      if ( v27 )
      {
        v30 = -1LL;
        do
        {
          ++v30;
        }
        while ( *(_WORD *)&v27[2 * v30] );
        v31 = 2 * v30 + 2;
      }
      else
      {
        v27 = &pPassword;
        v31 = 2;
      }
      v69 = v27;
      v70 = v31;
      v71 = 0;
      v67 = &v35;
      v68 = 4LL;
      v65 = &v36;
      v66 = 4LL;
      v63 = &v37;
      v64 = 4LL;
      v61 = &v38;
      v62 = 4LL;
      v59 = &v39;
      v60 = 4LL;
      v57 = &v40;
      v58 = 4LL;
      v55 = &v46;
      v56 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E1780;
      UserData.Size = *(unsigned __int16 *)off_1400E1780;
      UserData.Reserved = 2;
      v52 = &unk_1400CE7FC;
      v53 = 129;
      v54 = 1;
      v42[0] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xAu, &UserData);
      v5 = v43;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 324LL) && IsWinLogonExtPresent() )
  {
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  }
  if ( v41 )
  {
    ResumePowerTransitions();
  }
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v5,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v5),
             0LL);
  }
  return result;
}
