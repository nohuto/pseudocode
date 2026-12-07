/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResumePowerTransitions@@YAXXZ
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
  int v17; // edi
  int v18; // ebx
  __int64 v19; // rdx
  CloudPCHelpers *v20; // rcx
  __int64 v21; // r8
  int *v22; // r9
  int CloudPCMode; // edi
  unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // r8
  const BYTE *v26; // rcx
  int v27; // eax
  BOOL v28; // edx
  __int64 v29; // rax
  int v30; // eax
  __int64 result; // rax
  int v32; // [rsp+A0h] [rbp-358h] BYREF
  int pvData; // [rsp+A4h] [rbp-354h] BYREF
  BOOL v34; // [rsp+A8h] [rbp-350h] BYREF
  int v35; // [rsp+ACh] [rbp-34Ch] BYREF
  unsigned int v36; // [rsp+B0h] [rbp-348h] BYREF
  int v37; // [rsp+B4h] [rbp-344h] BYREF
  int v38; // [rsp+B8h] [rbp-340h] BYREF
  int v39; // [rsp+BCh] [rbp-33Ch] BYREF
  int v40; // [rsp+C0h] [rbp-338h]
  int v41; // [rsp+C4h] [rbp-334h]
  DWORD v42[2]; // [rsp+C8h] [rbp-330h] BYREF
  const BYTE *v43; // [rsp+D0h] [rbp-328h]
  DWORD pcbData; // [rsp+D8h] [rbp-320h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-318h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-310h] BYREF
  int v47; // [rsp+F8h] [rbp-300h]
  int v48; // [rsp+FCh] [rbp-2FCh]
  GUID ActivityId; // [rsp+100h] [rbp-2F8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+110h] [rbp-2E8h] BYREF
  void *v51; // [rsp+120h] [rbp-2D8h]
  int v52; // [rsp+128h] [rbp-2D0h]
  int v53; // [rsp+12Ch] [rbp-2CCh]
  __int64 *v54; // [rsp+130h] [rbp-2C8h]
  __int64 v55; // [rsp+138h] [rbp-2C0h]
  int *v56; // [rsp+140h] [rbp-2B8h]
  __int64 v57; // [rsp+148h] [rbp-2B0h]
  int *v58; // [rsp+150h] [rbp-2A8h]
  __int64 v59; // [rsp+158h] [rbp-2A0h]
  int *v60; // [rsp+160h] [rbp-298h]
  __int64 v61; // [rsp+168h] [rbp-290h]
  unsigned int *v62; // [rsp+170h] [rbp-288h]
  __int64 v63; // [rsp+178h] [rbp-280h]
  int *v64; // [rsp+180h] [rbp-278h]
  __int64 v65; // [rsp+188h] [rbp-270h]
  BOOL *v66; // [rsp+190h] [rbp-268h]
  __int64 v67; // [rsp+198h] [rbp-260h]
  const BYTE *v68; // [rsp+1A0h] [rbp-258h]
  int v69; // [rsp+1A8h] [rbp-250h]
  int v70; // [rsp+1ACh] [rbp-24Ch]
  _WORD v71[240]; // [rsp+1B0h] [rbp-248h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_QWORD *)v42 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 104);
  v32 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v41 = 0;
  v40 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
  v47 = v6;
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
      v40 = 1;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    *(_QWORD *)&EventDescriptor.Id = NotifyConfig;
    if ( NotifyConfig )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
      }
      v16 = InternalNotifyExecute((__int64)NotifyConfig, 1, 0LL, 0LL, 0LL, 0LL);
      v48 = v16;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
          v16);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
    }
  }
  else
  {
    v5 = 24;
    v41 = 24;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids,
        LastError);
    }
  }
  SetEvent(*(HANDLE *)(*((_QWORD *)v2 + 2) + 312LL));
  if ( g_fSessionEndEventRequired )
  {
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, v4);
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v17 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v18 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v17 = 1;
      if ( g_fResolverUserClicked )
      {
        v17 = 3;
        v18 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v18, v17);
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v20, v19, v21, v22);
    CloudPCHelpers::GetCorrelationId(v71, v24, v25);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v26 = (const BYTE *)v71;
      if ( CloudPCMode != 1 )
      {
        v26 = &pPassword;
      }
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
          v42[0] = 4;
          RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
            L"DoNotCacheSharedPCMode",
            0x20010010u,
            0LL,
            &v32,
            v42);
          v27 = pvData;
          v26 = v43;
          if ( !v32 )
          {
            `GetSharedModeType'::`2'::sharedModeCached = pvData;
          }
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
      v38 = v18;
      v39 = v4;
      v45 = 0x1000000LL;
      if ( v26 )
      {
        v29 = -1LL;
        do
        {
          ++v29;
        }
        while ( *(_WORD *)&v26[2 * v29] );
        v30 = 2 * v29 + 2;
      }
      else
      {
        v26 = &pPassword;
        v30 = 2;
      }
      v68 = v26;
      v69 = v30;
      v70 = 0;
      v66 = &v34;
      v67 = 4LL;
      v64 = &v35;
      v65 = 4LL;
      v62 = &v36;
      v63 = 4LL;
      v60 = &v37;
      v61 = 4LL;
      v58 = &v38;
      v59 = 4LL;
      v56 = &v39;
      v57 = 4LL;
      v54 = &v45;
      v55 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      UserData.Reserved = 2;
      v51 = &unk_1400CD7A4;
      v52 = 129;
      v53 = 1;
      v42[0] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 0xAu, &UserData);
      v5 = v41;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 324LL) && IsWinLogonExtPresent() )
  {
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  }
  if ( v40 )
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
