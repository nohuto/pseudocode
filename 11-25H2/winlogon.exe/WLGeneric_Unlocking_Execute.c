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
  BOOLEAN v20; // al
  _BOOL8 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  const char *v23; // r9
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  CUser *v25; // rax
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  unsigned __int16 v27; // dx
  int v28; // r9d
  int v29; // edi
  _FILETIME v30; // rbx
  RTL_SRWLOCK *v31; // rdi
  RTL_SRWLOCK *v32; // rbx
  ULONG ActiveConsoleId; // eax
  int v34; // eax
  int v35; // eax
  int v36; // edi
  WPP_TRACE_CONTROL_BLOCK *v37; // rcx
  _LUID *v38; // rdi
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  unsigned __int16 v40; // dx
  NTSTATUS v41; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // edi
  _FILETIME v44; // rcx
  unsigned __int64 v45; // rdx
  void *v46; // rdi
  HANDLE ProcessHeap; // rax
  int v48; // r13d
  int v49; // r13d
  __int64 result; // rax
  BOOL IsLogonFromUnlockEnabled; // [rsp+60h] [rbp-2B8h]
  bool v52[4]; // [rsp+68h] [rbp-2B0h] BYREF
  BOOL v53; // [rsp+6Ch] [rbp-2ACh]
  HANDLE TokenHandle; // [rsp+70h] [rbp-2A8h] BYREF
  int v55; // [rsp+78h] [rbp-2A0h]
  unsigned int IsAuditingLogFull; // [rsp+7Ch] [rbp-29Ch] BYREF
  _LUID SourceLuid; // [rsp+80h] [rbp-298h] BYREF
  int AssignedAccessType; // [rsp+88h] [rbp-290h]
  int v59; // [rsp+8Ch] [rbp-28Ch]
  LPVOID lpMem; // [rsp+90h] [rbp-288h] BYREF
  PSID Sid; // [rsp+98h] [rbp-280h]
  RTL_SRWLOCK *v62; // [rsp+A0h] [rbp-278h] BYREF
  int v63; // [rsp+A8h] [rbp-270h] BYREF
  unsigned int v64; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned int v65; // [rsp+B0h] [rbp-268h] BYREF
  int v66; // [rsp+B4h] [rbp-264h] BYREF
  ULONG ReturnLength; // [rsp+B8h] [rbp-260h] BYREF
  unsigned int v68; // [rsp+BCh] [rbp-25Ch] BYREF
  int v69; // [rsp+C0h] [rbp-258h]
  _FILETIME v70; // [rsp+C8h] [rbp-250h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp-248h] BYREF
  int v72; // [rsp+D8h] [rbp-240h]
  BOOL v73; // [rsp+DCh] [rbp-23Ch]
  const BYTE *v74; // [rsp+E0h] [rbp-238h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-230h] BYREF
  _FILETIME *v76; // [rsp+F0h] [rbp-228h] BYREF
  CUser *v77; // [rsp+F8h] [rbp-220h]
  int v78; // [rsp+100h] [rbp-218h]
  __int128 v79; // [rsp+110h] [rbp-208h]
  __int128 v80; // [rsp+120h] [rbp-1F8h]
  __int128 v81; // [rsp+130h] [rbp-1E8h]
  __int128 v82; // [rsp+140h] [rbp-1D8h]
  __int128 v83; // [rsp+150h] [rbp-1C8h]
  __int128 v84; // [rsp+160h] [rbp-1B8h]
  __int128 v85; // [rsp+170h] [rbp-1A8h]
  _OWORD v86[2]; // [rsp+180h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v87; // [rsp+1A0h] [rbp-178h]
  __int128 v88; // [rsp+1D0h] [rbp-148h]
  __int128 v89; // [rsp+1E0h] [rbp-138h]
  _FILETIME v90[2]; // [rsp+1F0h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v91; // [rsp+200h] [rbp-118h] BYREF
  __int128 v92; // [rsp+230h] [rbp-E8h] BYREF
  __int128 v93; // [rsp+240h] [rbp-D8h]
  __int128 v94; // [rsp+250h] [rbp-C8h]
  unsigned __int16 v95[8]; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v96; // [rsp+270h] [rbp-A8h]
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
  v65 = 0;
  IsAuditingLogFull = 0;
  memset(&v91, 0, sizeof(v91));
  ReturnLength = 0;
  v53 = 0;
  v6 = 0;
  v7 = 7;
  v70 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&v70);
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v55 = 1;
  v63 = 0;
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
  v59 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x53u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  DWORD2(v92) = 1;
  LODWORD(v92) = 1;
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x54u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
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
          &v91,
          &lpMem,
          &v65,
          (int *)v4 + 13,
          (int *)v4 + 14,
          &v63);
  LastLogonInfo = v18;
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x55u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v18);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    goto LABEL_19;
  }
  v55 = 2 - (v63 != 0);
  v72 = v55;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v19 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v19 < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x56u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v19);
      v22 = WPP_GLOBAL_Control;
    }
    LODWORD(v21) = v53;
  }
  else
  {
    v20 = RtlEqualSid(TokenInformation, v4[4][20].Ptr);
    v21 = v20 != 0;
    v53 = v20 != 0;
    v73 = v53;
    v22 = WPP_GLOBAL_Control;
  }
  if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x4000) != 0 && v22->Level >= 4u )
  {
    v23 = "same";
    if ( !v21 )
    {
      v23 = "different";
    }
    WPP_SF_s(v22->Logger, 0x57u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v23);
  }
  if ( v53 )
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
    v62 = 0LL;
    v64 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v62, (__int64)&v64) )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x58u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        v24 = WPP_GLOBAL_Control;
      }
      v6 = 1;
      if ( (*(_BYTE *)Ptr & 4) != 0 )
      {
        if ( v24 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v24->Flags[0] & 0x1000) != 0 && v24->Level >= 4u )
        {
          WPP_SF_(v24->Logger, 0x59u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
        CSession::SetAutoLock((__int64)v4[2], 1, 3);
        LODWORD(v4[2][51].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x5Au, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
      }
      LODWORD(v4[2][37].Ptr) = HIDWORD(v62->Ptr);
      WinStationFreeUserSessionInfo((__int64)v62, v64);
      v62 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
           && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x5Bu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
  }
  if ( !v6 )
  {
    if ( (*(_BYTE *)Ptr & 4) != 0 )
    {
      LODWORD(v4[2][51].Ptr) = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x61u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v4, TokenInformation) )
    {
      v31 = *v4;
      v32 = v4[2];
      ActiveConsoleId = RtlGetActiveConsoleId();
      v34 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v31,
              (int)v4[2][11].Ptr,
              4,
              2,
              ActiveConsoleId != LODWORD(v32[11].Ptr),
              0,
              0,
              0,
              0);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2360LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v34);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x62u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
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
      v79 = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      v82 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      v85 = 0LL;
      *(_QWORD *)&v79 = *(RTL_SRWLOCK **)((char *)v4 + 52);
      *((_LUID *)&v79 + 1) = SourceLuid;
      *(_QWORD *)&v80 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v80 + 1) = v4[8];
      LODWORD(v84) = IsAuditingLogFull;
      *((_QWORD *)&v84 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v85 = __PAIR64__(v65, v55);
      *((_QWORD *)&v85 + 1) = lpMem;
      lpMem = 0LL;
      v86[0] = v79;
      v86[1] = v80;
      v87 = v91;
      v88 = v84;
      v89 = v85;
      v35 = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v4)->Ptr, v86);
      LastLogonInfo = v35;
      if ( !v35 )
      {
        v2 = 33;
        v69 = 33;
        v3 = 2;
        v16 = IsLogonFromUnlockEnabled;
        goto LABEL_183;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_19;
      }
      v27 = 99;
      v28 = v35;
LABEL_80:
      WPP_SF_d(v26->Logger, v27, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v28);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    v59 = 1;
    v78 = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v4[4][66].Ptr) != 2 )
    {
      v36 = WinStationConsumeCacheSession();
      v66 = v36;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x64u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v36);
      }
      if ( v36 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v66);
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x65u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 1, 3);
      LODWORD(v4[2][51].Ptr) = 1;
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 5u )
      {
LABEL_148:
        if ( AssignedAccessType == 1 )
        {
          if ( v37 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (v37->Flags[0] & 0x1000) != 0
            && v37->Level >= 4u )
          {
            WPP_SF_(v37->Logger, 0x67u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
          }
          CSession::SetAutoLock((__int64)v4[2], 2, 5);
        }
        v16 = IsLogonFromUnlockEnabled;
        if ( IsLogonFromUnlockEnabled && !v59 )
        {
          v38 = (_LUID *)WLAlloc(0x10uLL);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v38 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              goto LABEL_183;
            }
            v40 = 104;
            goto LABEL_162;
          }
          RtlCopyLuid(v38, &SourceLuid);
          v38[1] = (_LUID)TokenHandle;
          v41 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v38, 0LL);
          if ( v41 < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0x69u,
                (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
                v41);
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
                    &v91);
        LastLogonInfo = updated;
        if ( updated )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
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
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              goto LABEL_183;
            }
            v40 = 107;
LABEL_162:
            WPP_SF_(v39->Logger, v40, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
            goto LABEL_183;
          }
          LastLogonInfo = 0;
        }
        v3 = 1;
        goto LABEL_183;
      }
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x66u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v37 = WPP_GLOBAL_Control;
    goto LABEL_148;
  }
  *((_DWORD *)v4 + 15) = 0;
  v25 = (CUser *)operator new(648LL);
  if ( v25 )
  {
    v1 = CUser::CUser(v25);
  }
  else
  {
    v1 = 0LL;
  }
  v77 = v1;
  if ( !v1 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x5Cu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    goto LABEL_19;
  }
  LastLogonInfo = CUser::Initialize(v1, (struct CGlobalStore *)*v4, (struct CSession *)v4[2]);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v27 = 93;
LABEL_79:
      v28 = LastLogonInfo;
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
                    v55,
                    (_DWORD *)v4 + 16,
                    &v91);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v27 = 94;
      goto LABEL_79;
    }
LABEL_19:
    v16 = IsLogonFromUnlockEnabled;
    goto LABEL_183;
  }
  TokenHandle = 0LL;
  lpMem = 0LL;
  v29 = CMachine::GetLastLogonInfoPolicy((BYTE *)v4[1], 0);
  if ( v29 && (LastLogonInfo = CUser::RetrieveLastLogonInfo(v1)) != 0 && v29 == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x5Fu,
        (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids,
        LastLogonInfo);
    }
    *((_DWORD *)v4 + 15) = 2031;
    v16 = IsLogonFromUnlockEnabled;
  }
  else
  {
    wil::srwlock::lock_shared(*v4 + 8, &v62);
    v90[0] = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v4, v90) >= 0 )
    {
      v30 = v90[0];
      if ( v90[0] )
      {
        *(_OWORD *)v95 = 0LL;
        v96 = 0LL;
        IsAuditingLogFull = 16;
        CMachine::GetName((CMachine *)v4[1], (char *)v95, &IsAuditingLogFull);
        *(_OWORD *)&v90[0].dwLowDateTime = 0LL;
        WLGetTSActivityId(v90);
        if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x200000000000LL) )
        {
          v74 = (const BYTE *)*((_QWORD *)v1 + 13);
          v52[0] = (unsigned int)_o__wcsicmp((__int64)v74, (__int64)v95) != 0;
          v68 = (unsigned int)v4[2][11].Ptr;
          v75 = 0x1000000LL;
          v76 = v90;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            v68,
            byte_1400CB8C4,
            (const GUID *)(*(_QWORD *)&v30 + 8LL),
            (const GUID *)v90,
            (__int64 *)&v76,
            (__int64)&v75,
            (__int64)&v68,
            (__int64)v52,
            &v74);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v62);
    if ( AssignedAccessType == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x60u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 2, 5);
    }
    v4[5] = (RTL_SRWLOCK *)v1;
    v1 = 0LL;
    v77 = 0LL;
    v2 = 32;
    v69 = 32;
    LastLogonInfo = 0;
    v3 = 3;
    v16 = IsLogonFromUnlockEnabled;
  }
LABEL_183:
  v44 = SystemTimeAsFileTime;
  if ( !*(_QWORD *)&SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v44 = SystemTimeAsFileTime;
  }
  DWORD2(v93) = LastLogonInfo;
  LODWORD(v93) = 1;
  if ( !*(_QWORD *)&v44 )
  {
    v90[0] = 0LL;
    GetSystemTimeAsFileTime(v90);
    v44 = v90[0];
  }
  v45 = (*(_QWORD *)&v44 - *(_QWORD *)&v70) / 0x2710uLL;
  if ( v45 > 0x7FFFFFFF )
  {
    LODWORD(v45) = 0x7FFFFFFF;
  }
  DWORD2(v94) = v45;
  LODWORD(v94) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v92);
  if ( v16 && Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( v1 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v1)(v1, 1LL);
  }
  v46 = lpMem;
  if ( lpMem )
  {
    if ( v55 )
    {
      if ( v55 != 1 )
      {
        if ( v55 == 2 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v46);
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
    v48 = v3 - 1;
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( v49 )
      {
        if ( v49 == 1 )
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
  if ( !v53 && !v59 && !v2 )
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
