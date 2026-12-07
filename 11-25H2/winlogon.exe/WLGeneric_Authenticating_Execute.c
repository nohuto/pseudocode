/*
 * XREFs of ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0CUser@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z
 *     ?close_reset@?$close_invoke_helper@$00P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CreateLogonSid
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsMinCredGetLogonTypePresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SignalManagerSetSignal
 *     UHReportBootGood
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Authenticating_Execute(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v2; // rdi
  char *Ptr; // rbx
  struct _CRED_PROV_CREDENTIAL *v4; // r13
  int v5; // r15d
  CUser *v6; // rsi
  _DWORD *v7; // r12
  CMachine *v8; // rcx
  __int64 v9; // rdx
  CloudPCHelpers *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  unsigned __int16 v13; // cx
  char v14; // al
  int LastLogonInfo; // ebx
  RTL_SRWLOCK *v16; // rbx
  unsigned int LogonType; // r14d
  CMachine *v18; // rcx
  int v19; // r15d
  int v20; // r12d
  int AssignedAccessType; // r14d
  CUser *v22; // rax
  int v23; // eax
  CUser *v24; // rcx
  unsigned __int16 v25; // dx
  int v26; // r15d
  int IsCandidateUser; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // ebx
  DWORD LastError; // eax
  NTSTATUS LogonSessionData; // eax
  int v33; // eax
  CUser *v34; // rcx
  unsigned __int16 v35; // dx
  CUser *v36; // rcx
  unsigned __int16 v37; // dx
  int LastLogonInfoPolicy; // r14d
  _FILETIME v39; // rbx
  __int64 v40; // r14
  void *v41; // rbx
  void *v42; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v44; // rax
  _FILETIME v45; // rcx
  unsigned __int64 v46; // rdx
  __int64 result; // rax
  unsigned int v48; // [rsp+60h] [rbp-178h] BYREF
  int v49; // [rsp+64h] [rbp-174h]
  int v50; // [rsp+68h] [rbp-170h]
  bool v51[4]; // [rsp+6Ch] [rbp-16Ch] BYREF
  unsigned int v52; // [rsp+70h] [rbp-168h] BYREF
  BOOL IsAuditingLogFull; // [rsp+74h] [rbp-164h] BYREF
  int v54; // [rsp+78h] [rbp-160h]
  int v55; // [rsp+7Ch] [rbp-15Ch]
  int v56; // [rsp+80h] [rbp-158h]
  unsigned int v57; // [rsp+88h] [rbp-150h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp-148h] BYREF
  PSID Sid; // [rsp+98h] [rbp-140h]
  HANDLE Handle; // [rsp+A0h] [rbp-138h] BYREF
  LPVOID lpMem; // [rsp+A8h] [rbp-130h] BYREF
  int v62; // [rsp+B0h] [rbp-128h] BYREF
  unsigned int v63; // [rsp+B4h] [rbp-124h] BYREF
  int v64; // [rsp+B8h] [rbp-120h]
  _LUID LogonId; // [rsp+C0h] [rbp-118h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+C8h] [rbp-110h] BYREF
  CUser *v67; // [rsp+D0h] [rbp-108h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-100h] BYREF
  _FILETIME v69; // [rsp+E0h] [rbp-F8h] BYREF
  const BYTE *v70; // [rsp+E8h] [rbp-F0h] BYREF
  __int64 v71; // [rsp+F0h] [rbp-E8h] BYREF
  _FILETIME *v72; // [rsp+F8h] [rbp-E0h] BYREF
  _FILETIME v73[2]; // [rsp+100h] [rbp-D8h] BYREF
  struct _QUOTA_LIMITS v74; // [rsp+110h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp-98h] BYREF
  __int128 v76; // [rsp+150h] [rbp-88h] BYREF
  __int128 v77; // [rsp+160h] [rbp-78h]
  __int128 v78; // [rsp+170h] [rbp-68h]
  unsigned __int16 v79[8]; // [rsp+180h] [rbp-58h] BYREF
  __int128 v80; // [rsp+190h] [rbp-48h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Start, 0, 0LL);
  }
  SystemTimeAsFileTime = 0LL;
  v69 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  LODWORD(v76) = 1;
  v49 = 0;
  Sid = 0LL;
  LogonId = 0LL;
  Handle = 0LL;
  v50 = 0;
  v48 = 0;
  v64 = 0;
  lpMem = 0LL;
  v63 = 0;
  v55 = 1;
  v56 = 1;
  memset(&v74, 0, sizeof(v74));
  ppLogonSessionData = 0LL;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  UserData.Ptr = (ULONGLONG)v2;
  Ptr = (char *)(*v2)[18].Ptr;
  v4 = (struct _CRED_PROV_CREDENTIAL *)(*v2)[14].Ptr;
  v5 = *(_DWORD *)v4 & 8;
  v6 = 0LL;
  v67 = 0LL;
  v62 = 0;
  v52 = 0;
  v7 = (_DWORD *)v2 + 13;
  *((_DWORD *)v2 + 13) = 0;
  v2[7] = 0LL;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  CMachine::RegQueryDWORD(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v52,
    (BYTE *)&v52);
  if ( v5 )
  {
    v13 = 1013;
  }
  else
  {
    if ( v52 )
    {
      goto LABEL_14;
    }
    v14 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v10, v9, v11, v12);
    v13 = 7140;
    if ( !v14 )
    {
      v13 = 1002;
    }
  }
  WlDisplayStatusByResourceId(v13, 3, 0x10u, 0LL);
LABEL_14:
  if ( Ptr )
  {
    *v7 = *(_DWORD *)Ptr;
    *((_DWORD *)v2 + 14) = *((_DWORD *)Ptr + 1);
    LogonId = (_LUID)*((_QWORD *)Ptr + 1);
    Handle = (HANDLE)*((_QWORD *)Ptr + 2);
    v6 = 0LL;
    *((_QWORD *)Ptr + 2) = 0LL;
    v2[8] = (RTL_SRWLOCK *)*((_QWORD *)Ptr + 3);
    v74 = *(struct _QUOTA_LIMITS *)(Ptr + 32);
    v20 = *((_DWORD *)Ptr + 20);
    Sid = (PSID)*((_QWORD *)Ptr + 11);
    *((_QWORD *)Ptr + 11) = 0LL;
    v19 = 0;
    v55 = 0;
    v56 = 0;
    v63 = *((_DWORD *)Ptr + 25);
    lpMem = (LPVOID)*((_QWORD *)Ptr + 13);
    *((_QWORD *)Ptr + 13) = 0LL;
  }
  else
  {
    Sid = CreateLogonSid();
    if ( !Sid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
      }
      LastLogonInfo = 14;
      v49 = 14;
      *v7 = -1073283058;
      goto LABEL_156;
    }
    v16 = v2[2];
    LogonType = 2;
    if ( RtlGetActiveConsoleId() != LODWORD(v16[11].Ptr) )
    {
      LogonType = 10;
    }
    v54 = LogonType;
    if ( !IsWinStationConnectAndLockDesktopPresent() && IsMinCredGetLogonTypePresent() )
    {
      LogonType = MinCredGetLogonType();
      v54 = LogonType;
    }
    v18 = (CMachine *)v2[2];
    if ( *((_DWORD *)v18 + 37) == 3
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && HIDWORD(v2[2][18].Ptr) == 4 )
    {
      LogonType = 2;
      v54 = 2;
    }
    if ( LODWORD(v2[2][32].Ptr) || v5 )
    {
      LogonType = 2;
      v54 = 2;
    }
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v18);
    GetSystemTimeAsFileTime((LPFILETIME)v2 + 8);
    LastLogonInfo = AuthenticateUser(
                      (struct _WLSM_GLOBAL_CONTEXT *)v2,
                      LogonType,
                      Sid,
                      v4,
                      &LogonId,
                      &Handle,
                      &v74,
                      &lpMem,
                      &v63,
                      (int *)v2 + 13,
                      (int *)v2 + 14,
                      &v62);
    v49 = LastLogonInfo;
    v19 = 2 - (v62 != 0);
    v55 = v19;
    v56 = v19;
    CleanupAutoLogonCredentials(v2, LastLogonInfo, v52 != 0);
    if ( LastLogonInfo )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Bu,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          LastLogonInfo);
      }
      goto LABEL_156;
    }
    v20 = IsAuditingLogFull;
    v6 = 0LL;
  }
  AssignedAccessType = GetAssignedAccessType(Handle);
  if ( (*(_BYTE *)v4 & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 2);
    LODWORD(v2[2][51].Ptr) = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
  }
  v22 = (CUser *)operator new(648LL);
  if ( v22 )
  {
    v6 = CUser::CUser(v22);
  }
  v67 = v6;
  if ( !v6 )
  {
    LastLogonInfo = 14;
    v49 = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Eu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    goto LABEL_156;
  }
  v23 = CUser::Initialize(v6, (struct CGlobalStore *)*v2, (struct CSession *)v2[2]);
  LastLogonInfo = v23;
  v49 = v23;
  if ( v23 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v25 = 63;
LABEL_61:
    WPP_SF_d(*((_QWORD *)v24 + 2), v25, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v23);
LABEL_156:
    v26 = v50;
    goto LABEL_157;
  }
  v23 = CUser::InitializeLogonData(
          (__int64)v6,
          Sid,
          *(_QWORD *)&LogonId,
          Handle,
          (__int64)lpMem,
          v19,
          (_DWORD *)v2 + 16,
          &v74);
  LastLogonInfo = v23;
  v49 = v23;
  if ( v23 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v25 = 64;
    goto LABEL_61;
  }
  v26 = 1;
  v50 = 1;
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    IsAuditingLogFull = 0;
    IsCandidateUser = CamIsCandidateUser(*((_QWORD *)v6 + 20), (__int64)&IsAuditingLogFull);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
    {
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    }
    if ( !IsCandidateUser )
    {
      if ( IsAuditingLogFull )
      {
        *((_DWORD *)v6 + 132) = 1;
        if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&StringSid);
          if ( StringSid )
          {
            wil::details::close_invoke_helper<1,void * (*)(void *),&void * LocalFree(void *),unsigned short *>::close_reset(StringSid);
          }
          StringSid = 0LL;
          if ( ConvertSidToStringSidW(*((PSID *)v6 + 20), &StringSid) )
          {
            v29 = SetCamCxhOnlyUser(v28, StringSid);
            v30 = v29;
            if ( v29 < 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgs((__int64)"useroobehelper", v29, 0);
            }
            if ( v30 < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x41u,
                (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
                v30);
            }
          }
          else
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x42u,
                (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
                LastError);
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&StringSid);
        }
      }
    }
  }
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 4);
  }
  LogonSessionData = LsaGetLogonSessionData(&LogonId, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x49u,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        LogonSessionData);
    }
  }
  else if ( (ppLogonSessionData->UserFlags & 0x40000) != 0 && IsWinLogonExtPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    v33 = EnableDisableElevationForSessionWorker(LODWORD(v2[2][11].Ptr), 0LL);
    if ( v33 )
    {
      if ( v33 == 5 )
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          LastLogonInfo = 5;
          v49 = 5;
        }
        else
        {
          LastLogonInfo = 5;
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x46u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            5);
          v49 = 5;
        }
        goto LABEL_157;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v33);
      }
    }
    else
    {
      HIDWORD(v2[2][40].Ptr) = 1;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v35 = 69;
LABEL_120:
        WPP_SF_(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
      }
    }
  }
  else
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v35 = 72;
      goto LABEL_120;
    }
  }
  if ( LODWORD((*v2)[25].Ptr)
    && (unsigned int)CMachine::GetMachinePolicy((CMachine *)v2[1], L"SafeModeBlockNonAdmins", 0)
    && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    v49 = 5;
    *((_DWORD *)v2 + 15) = 2037;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v37 = 74;
    goto LABEL_132;
  }
  if ( v20 && !*((_DWORD *)v6 + 38) )
  {
    LastLogonInfo = 5;
    v49 = 5;
    *((_DWORD *)v2 + 15) = 2030;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_157;
    }
    v37 = 75;
    goto LABEL_132;
  }
  LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy((BYTE *)v2[1], 0);
  if ( LastLogonInfoPolicy )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v6);
    v49 = LastLogonInfo;
    if ( LastLogonInfo )
    {
      if ( LastLogonInfoPolicy == 1 )
      {
        *((_DWORD *)v2 + 15) = 2031;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_157;
        }
        v37 = 76;
LABEL_132:
        WPP_SF_(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
LABEL_157:
        v40 = v48;
        goto LABEL_158;
      }
    }
  }
  wil::srwlock::lock_shared(*v2 + 8, (RTL_SRWLOCK **)&StringSid);
  v73[0] = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, v73) >= 0 )
  {
    v39 = v73[0];
    if ( v73[0] )
    {
      *(_OWORD *)v79 = 0LL;
      v80 = 0LL;
      v48 = 16;
      CMachine::GetName((CMachine *)v2[1], (char *)v79, &v48);
      *(_OWORD *)&v73[0].dwLowDateTime = 0LL;
      WLGetTSActivityId(v73);
      if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x200000000000LL) )
      {
        v70 = (const BYTE *)*((_QWORD *)v6 + 13);
        v51[0] = (unsigned int)_o__wcsicmp((__int64)v70, (__int64)v79) != 0;
        v57 = (unsigned int)v2[2][11].Ptr;
        v71 = 0x1000000LL;
        v72 = v73;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          v57,
          byte_1400CB8C4,
          (const GUID *)(*(_QWORD *)&v39 + 8LL),
          (const GUID *)v73,
          (__int64 *)&v72,
          (__int64)&v71,
          (__int64)&v57,
          (__int64)v51,
          &v70);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&StringSid);
  v40 = 32LL;
  v64 = 32;
  UHReportBootGood();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v41 = (void *)*((_QWORD *)v6 + 17);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  hToken = v41;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v2[4] = (RTL_SRWLOCK *)v6;
  v6 = 0LL;
  v67 = 0LL;
  LastLogonInfo = 0;
  v49 = 0;
LABEL_158:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(&(*v2)->Ptr, &(*v2)[18].Ptr);
  if ( Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( ppLogonSessionData )
  {
    LsaFreeReturnBuffer(ppLogonSessionData);
  }
  if ( (_DWORD)v40 != 32 )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
  }
  if ( LastLogonInfo )
  {
    if ( v6 )
    {
      (**(void (__fastcall ***)(CUser *, __int64))v6)(v6, 1LL);
    }
    if ( !v26 )
    {
      if ( Handle )
      {
        NtClose(Handle);
      }
      v42 = lpMem;
      if ( lpMem )
      {
        if ( v55 )
        {
          if ( v55 == 1 )
          {
            if ( LsaFreeReturnBuffer(lpMem) < 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
          }
          else if ( v55 == 2 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v42);
          }
        }
        else
        {
          v44 = GetProcessHeap();
          HeapFree(v44, 0, v42);
          lpMem = 0LL;
        }
      }
    }
  }
  v57 = LastLogonInfo;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop) )
  {
    UserData.Ptr = (ULONGLONG)&v57;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_AuthenticateUser_Stop, 1u, &UserData);
  }
  v45 = v69;
  if ( !*(_QWORD *)&v69 )
  {
    GetSystemTimeAsFileTime(&v69);
    v45 = v69;
  }
  DWORD2(v77) = LastLogonInfo;
  LODWORD(v77) = 1;
  if ( !*(_QWORD *)&v45 )
  {
    v73[0] = 0LL;
    GetSystemTimeAsFileTime(v73);
    v45 = v73[0];
  }
  v46 = (*(_QWORD *)&v45 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  if ( v46 > 0x7FFFFFFF )
  {
    LODWORD(v46) = 0x7FFFFFFF;
  }
  DWORD2(v78) = v46;
  LODWORD(v78) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v76);
  *((_DWORD *)v2 + 12) = LastLogonInfo;
  if ( LastLogonInfo )
  {
    v40 = 1LL;
  }
  result = 13LL;
  if ( ::lpMem )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)::lpMem,
             v40,
             *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 8 * v40),
             0LL);
  }
  return result;
}
