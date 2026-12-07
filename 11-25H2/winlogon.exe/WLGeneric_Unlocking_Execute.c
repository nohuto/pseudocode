/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CUser@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 *     ?GetCredentialContext@CGlobalStore@@QEAAPEBGW4CredentialContextType@1@@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CreateLogonSid
 *     IsWinStationConnectAndLockDesktopPresent
 *     IsWinStationIsBoundToCacheTerminalPresent
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SignalManagerSetSignal
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 */

__int64 __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  CUser *v1; // r15
  unsigned int v2; // r14d
  int v3; // r13d
  RTL_SRWLOCK **v4; // rsi
  struct _CRED_PROV_CREDENTIAL *Ptr; // r12
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CloudPCHelpers *v9; // rcx
  __int64 v10; // r8
  int *v11; // r9
  char v12; // al
  unsigned __int16 v13; // cx
  CMachine *v14; // rcx
  int LastLogonInfo; // ebx
  BOOL v16; // r12d
  RTL_SRWLOCK *v17; // rcx
  int v18; // eax
  NTSTATUS v19; // eax
  BOOL v20; // edx
  CUser *v21; // rcx
  const char *v22; // r9
  CUser *v23; // rcx
  CUser *v24; // rax
  CUser *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  int v28; // edi
  _FILETIME v29; // rbx
  RTL_SRWLOCK *v30; // rdi
  RTL_SRWLOCK *v31; // rbx
  ULONG ActiveConsoleId; // eax
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  int v37; // edi
  CUser *v38; // rcx
  _LUID *v39; // rdi
  CUser *v40; // rcx
  unsigned __int16 v41; // dx
  NTSTATUS v42; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // edi
  _FILETIME v45; // rcx
  unsigned __int64 v46; // rdx
  void *v47; // rdi
  HANDLE ProcessHeap; // rax
  int v49; // r13d
  int v50; // r13d
  __int64 result; // rax
  BOOL IsLogonFromUnlockEnabled; // [rsp+60h] [rbp-2B8h]
  bool v53[4]; // [rsp+68h] [rbp-2B0h] BYREF
  BOOL v54; // [rsp+6Ch] [rbp-2ACh]
  HANDLE TokenHandle; // [rsp+70h] [rbp-2A8h] BYREF
  int v56; // [rsp+78h] [rbp-2A0h]
  unsigned int IsAuditingLogFull; // [rsp+7Ch] [rbp-29Ch] BYREF
  _LUID SourceLuid; // [rsp+80h] [rbp-298h] BYREF
  int AssignedAccessType; // [rsp+88h] [rbp-290h]
  int v60; // [rsp+8Ch] [rbp-28Ch]
  LPVOID lpMem; // [rsp+90h] [rbp-288h] BYREF
  PSID Sid; // [rsp+98h] [rbp-280h]
  RTL_SRWLOCK *v63; // [rsp+A0h] [rbp-278h] BYREF
  int v64; // [rsp+A8h] [rbp-270h] BYREF
  unsigned int v65; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned int v66; // [rsp+B0h] [rbp-268h] BYREF
  int v67; // [rsp+B4h] [rbp-264h] BYREF
  ULONG ReturnLength; // [rsp+B8h] [rbp-260h] BYREF
  unsigned int v69; // [rsp+BCh] [rbp-25Ch] BYREF
  int v70; // [rsp+C0h] [rbp-258h]
  _FILETIME v71; // [rsp+C8h] [rbp-250h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp-248h] BYREF
  int v73; // [rsp+D8h] [rbp-240h]
  BOOL v74; // [rsp+DCh] [rbp-23Ch]
  const BYTE *v75; // [rsp+E0h] [rbp-238h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-230h] BYREF
  _FILETIME *v77; // [rsp+F0h] [rbp-228h] BYREF
  CUser *v78; // [rsp+F8h] [rbp-220h]
  int v79; // [rsp+100h] [rbp-218h]
  __int128 v80; // [rsp+110h] [rbp-208h]
  __int128 v81; // [rsp+120h] [rbp-1F8h]
  __int128 v82; // [rsp+130h] [rbp-1E8h]
  __int128 v83; // [rsp+140h] [rbp-1D8h]
  __int128 v84; // [rsp+150h] [rbp-1C8h]
  __int128 v85; // [rsp+160h] [rbp-1B8h]
  __int128 v86; // [rsp+170h] [rbp-1A8h]
  _OWORD v87[2]; // [rsp+180h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v88; // [rsp+1A0h] [rbp-178h]
  __int128 v89; // [rsp+1D0h] [rbp-148h]
  __int128 v90; // [rsp+1E0h] [rbp-138h]
  _FILETIME v91[2]; // [rsp+1F0h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v92; // [rsp+200h] [rbp-118h] BYREF
  __int128 v93; // [rsp+230h] [rbp-E8h] BYREF
  __int128 v94; // [rsp+240h] [rbp-D8h]
  __int128 v95; // [rsp+250h] [rbp-C8h]
  unsigned __int16 v96[8]; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v97; // [rsp+270h] [rbp-A8h]
  void *TokenInformation; // [rsp+280h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v1 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  Ptr = (struct _CRED_PROV_CREDENTIAL *)(*v4)[14].Ptr;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  lpMem = 0LL;
  v66 = 0;
  IsAuditingLogFull = 0;
  memset(&v92, 0, sizeof(v92));
  ReturnLength = 0;
  v54 = 0;
  v6 = 0;
  v7 = 7;
  v71 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&v71);
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v56 = 1;
  v64 = 0;
  if ( (*(_BYTE *)Ptr & 4) != 0 )
  {
    IsLogonFromUnlockEnabled = 1;
  }
  else if ( LODWORD(v4[4][66].Ptr) )
  {
    IsLogonFromUnlockEnabled = 1;
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)1, v4);
  }
  v60 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  DWORD2(v93) = 1;
  LODWORD(v93) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v12 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v9, v8, v10, v11);
  v13 = 7140;
  if ( !v12 )
  {
    v13 = 1005;
  }
  WlDisplayStatusByResourceId(v13, 2, 0x10u, 0LL);
  *((_DWORD *)v4 + 15) = 0;
  if ( IsLogonFromUnlockEnabled )
  {
    Sid = CreateLogonSid();
    if ( !Sid )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_19;
    }
    v7 = 2;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v14);
  }
  else
  {
    v17 = v4[4];
    Sid = v17[15].Ptr;
    SourceLuid = (_LUID)v17[16].Ptr;
  }
  v18 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v4,
          v7,
          Sid,
          Ptr,
          &SourceLuid,
          &TokenHandle,
          &v92,
          &lpMem,
          &v66,
          (int *)v4 + 13,
          (int *)v4 + 14,
          &v64);
  LastLogonInfo = v18;
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v18);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    goto LABEL_19;
  }
  v56 = 2 - (v64 != 0);
  v73 = v56;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v19 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v19 < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        v19);
      v21 = WPP_GLOBAL_Control;
    }
    v20 = v54;
  }
  else
  {
    v20 = RtlEqualSid(TokenInformation, v4[4][20].Ptr) != 0;
    v54 = v20;
    v74 = v20;
    v21 = WPP_GLOBAL_Control;
  }
  if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x4000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
  {
    v22 = "same";
    if ( !v20 )
    {
      v22 = "different";
    }
    WPP_SF_s(*((_QWORD *)v21 + 2), 0x57u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v22);
  }
  if ( v54 )
  {
    goto LABEL_136;
  }
  if ( !IsLogonFromUnlockEnabled )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v4 + 15) = 1400;
    v16 = 0;
    goto LABEL_183;
  }
  if ( IsWinStationConnectAndLockDesktopPresent() && IsWinStationConnectAndLockDesktopPresent() )
  {
    v63 = 0LL;
    v65 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v63, (__int64)&v65) )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        v23 = WPP_GLOBAL_Control;
      }
      v6 = 1;
      if ( (*(_BYTE *)Ptr & 4) != 0 )
      {
        if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x1000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v23 + 2), 0x59u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
        CSession::SetAutoLock((__int64)v4[2], 1, 3);
        LODWORD(v4[2][51].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
      }
      LODWORD(v4[2][37].Ptr) = HIDWORD(v63->Ptr);
      WinStationFreeUserSessionInfo((__int64)v63, v65);
      v63 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
  }
  if ( !v6 )
  {
    if ( (*(_BYTE *)Ptr & 4) != 0 )
    {
      LODWORD(v4[2][51].Ptr) = 1;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v4, TokenInformation) )
    {
      v30 = *v4;
      v31 = v4[2];
      ActiveConsoleId = RtlGetActiveConsoleId();
      v33 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v30,
              (int)v4[2][11].Ptr,
              4,
              2,
              ActiveConsoleId != LODWORD(v31[11].Ptr),
              0,
              0,
              0,
              0);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2360LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v33);
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      HIDWORD(v4[2][50].Ptr) = 1;
      LastLogonInfo = 5;
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    if ( !(unsigned int)AttemptAADConnect(
                          (struct _WLSM_GLOBAL_CONTEXT *)v4,
                          TokenHandle,
                          AssignedAccessType == 2,
                          SourceLuid,
                          TokenInformation) )
    {
      v80 = 0LL;
      v81 = 0LL;
      v82 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      v85 = 0LL;
      v86 = 0LL;
      *(_QWORD *)&v80 = *(RTL_SRWLOCK **)((char *)v4 + 52);
      *((_LUID *)&v80 + 1) = SourceLuid;
      *(_QWORD *)&v81 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v81 + 1) = v4[8];
      LODWORD(v85) = IsAuditingLogFull;
      *((_QWORD *)&v85 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v86 = __PAIR64__(v66, v56);
      *((_QWORD *)&v86 + 1) = lpMem;
      lpMem = 0LL;
      v87[0] = v80;
      v87[1] = v81;
      v88 = v92;
      v89 = v85;
      v90 = v86;
      v36 = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v4)->Ptr, v87, v34, v35);
      LastLogonInfo = v36;
      if ( !v36 )
      {
        v2 = 33;
        v70 = 33;
        v3 = 2;
        v16 = IsLogonFromUnlockEnabled;
        goto LABEL_183;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_19;
      }
      v26 = 99;
      v27 = v36;
LABEL_80:
      WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v27);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    v60 = 1;
    v79 = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v4[4][66].Ptr) != 2 )
    {
      v37 = WinStationConsumeCacheSession();
      v67 = v37;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
          v37);
      }
      if ( v37 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v67);
      }
    }
    LODWORD(v4[4][66].Ptr) = 3;
    LODWORD(v4[2][51].Ptr) = 1;
LABEL_136:
    if ( CGlobalStore::GetCredentialContext((__int64)*v4, 0) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CGlobalStore::FreeCredentialContext((__int64)*v4, 0);
    if ( (*(_BYTE *)Ptr & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 1, 3);
      LODWORD(v4[2][51].Ptr) = 1;
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_148:
        if ( AssignedAccessType == 1 )
        {
          if ( v38 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v38 + 7) & 0x1000) != 0 && *((_BYTE *)v38 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v38 + 2), 0x67u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
          }
          CSession::SetAutoLock((__int64)v4[2], 2, 5);
        }
        v16 = IsLogonFromUnlockEnabled;
        if ( IsLogonFromUnlockEnabled && !v60 )
        {
          v39 = (_LUID *)WLAlloc(0x10uLL);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v39 )
          {
            v40 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_183;
            }
            v41 = 104;
            goto LABEL_162;
          }
          RtlCopyLuid(v39, &SourceLuid);
          v39[1] = (_LUID)TokenHandle;
          v42 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v39, 0LL);
          if ( v42 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x69u,
                (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
                v42);
            }
          }
          else
          {
            TokenHandle = 0LL;
          }
        }
        updated = CUser::UpdateLogonDataOnUnlock(
                    (CUser *)v4[4],
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)lpMem,
                    (const struct _FILETIME *)v4 + 8,
                    &v92);
        LastLogonInfo = updated;
        if ( updated )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Au,
              (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
              updated);
          }
          goto LABEL_183;
        }
        LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy((BYTE *)v4[1], 0);
        if ( LastLogonInfoPolicy )
        {
          LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v4[4]);
          if ( LastLogonInfo && LastLogonInfoPolicy == 1 )
          {
            *((_DWORD *)v4 + 15) = 2031;
            v40 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_183;
            }
            v41 = 107;
LABEL_162:
            WPP_SF_(*((_QWORD *)v40 + 2), v41, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
            goto LABEL_183;
          }
          LastLogonInfo = 0;
        }
        v3 = 1;
        goto LABEL_183;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v38 = WPP_GLOBAL_Control;
    goto LABEL_148;
  }
  *((_DWORD *)v4 + 15) = 0;
  v24 = (CUser *)operator new(648LL);
  if ( v24 )
  {
    v1 = CUser::CUser(v24);
  }
  else
  {
    v1 = 0LL;
  }
  v78 = v1;
  if ( !v1 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    goto LABEL_19;
  }
  LastLogonInfo = CUser::Initialize(v1, (struct CGlobalStore *)*v4, (struct CSession *)v4[2]);
  if ( LastLogonInfo )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = 93;
LABEL_79:
      v27 = LastLogonInfo;
      goto LABEL_80;
    }
    goto LABEL_19;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    (__int64)v1,
                    Sid,
                    *(_QWORD *)&SourceLuid,
                    TokenHandle,
                    (__int64)lpMem,
                    v56,
                    (_DWORD *)v4 + 16,
                    &v92);
  if ( LastLogonInfo )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = 94;
      goto LABEL_79;
    }
LABEL_19:
    v16 = IsLogonFromUnlockEnabled;
    goto LABEL_183;
  }
  TokenHandle = 0LL;
  lpMem = 0LL;
  v28 = CMachine::GetLastLogonInfoPolicy((BYTE *)v4[1], 0);
  if ( v28 && (LastLogonInfo = CUser::RetrieveLastLogonInfo(v1)) != 0 && v28 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Fu,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        LastLogonInfo);
    }
    *((_DWORD *)v4 + 15) = 2031;
    v16 = IsLogonFromUnlockEnabled;
  }
  else
  {
    wil::srwlock::lock_shared(*v4 + 8, &v63);
    v91[0] = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v4, v91) >= 0 )
    {
      v29 = v91[0];
      if ( v91[0] )
      {
        *(_OWORD *)v96 = 0LL;
        v97 = 0LL;
        IsAuditingLogFull = 16;
        CMachine::GetName((CMachine *)v4[1], (char *)v96, &IsAuditingLogFull);
        *(_OWORD *)&v91[0].dwLowDateTime = 0LL;
        WLGetTSActivityId(v91);
        if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x200000000000LL) )
        {
          v75 = (const BYTE *)*((_QWORD *)v1 + 13);
          v53[0] = (unsigned int)_o__wcsicmp((__int64)v75, (__int64)v96) != 0;
          v69 = (unsigned int)v4[2][11].Ptr;
          v76 = 0x1000000LL;
          v77 = v91;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            v69,
            byte_1400CB8C4,
            (const GUID *)(*(_QWORD *)&v29 + 8LL),
            (const GUID *)v91,
            (__int64 *)&v77,
            (__int64)&v76,
            (__int64)&v69,
            (__int64)v53,
            &v75);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v63);
    if ( AssignedAccessType == 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 2, 5);
    }
    v4[5] = (RTL_SRWLOCK *)v1;
    v1 = 0LL;
    v78 = 0LL;
    v2 = 32;
    v70 = 32;
    LastLogonInfo = 0;
    v3 = 3;
    v16 = IsLogonFromUnlockEnabled;
  }
LABEL_183:
  v45 = SystemTimeAsFileTime;
  if ( !*(_QWORD *)&SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v45 = SystemTimeAsFileTime;
  }
  DWORD2(v94) = LastLogonInfo;
  LODWORD(v94) = 1;
  if ( !*(_QWORD *)&v45 )
  {
    v91[0] = 0LL;
    GetSystemTimeAsFileTime(v91);
    v45 = v91[0];
  }
  v46 = (*(_QWORD *)&v45 - *(_QWORD *)&v71) / 0x2710uLL;
  if ( v46 > 0x7FFFFFFF )
  {
    LODWORD(v46) = 0x7FFFFFFF;
  }
  DWORD2(v95) = v46;
  LODWORD(v95) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v93);
  if ( v16 && Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( v1 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v1)(v1, 1LL);
  }
  v47 = lpMem;
  if ( lpMem )
  {
    if ( v56 )
    {
      if ( v56 != 1 )
      {
        if ( v56 == 2 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v47);
        }
        goto LABEL_201;
      }
      if ( LsaFreeReturnBuffer(lpMem) >= 0 )
      {
        goto LABEL_201;
      }
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_201:
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v4);
    *((_DWORD *)v4 + 12) = LastLogonInfo;
    v2 = 1;
  }
  else
  {
    v49 = v3 - 1;
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( v50 )
      {
        if ( v50 == 1 )
        {
          *((_DWORD *)v4 + 12) = 0;
          v2 = 32;
        }
      }
      else
      {
        *((_DWORD *)v4 + 12) = 5;
        v2 = 33;
      }
    }
    else
    {
      *((_DWORD *)v4 + 12) = 0;
      CGlobalStore::FreeCredentials((CGlobalStore *)*v4);
    }
  }
  if ( !v54 && !v60 && !v2 )
  {
    v2 = 1;
  }
  result = 13LL;
  if ( ::lpMem )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)::lpMem,
             v2,
             *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 8LL * v2),
             0LL);
  }
  return result;
}
