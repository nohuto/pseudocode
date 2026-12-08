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
  int v34; // eax
  int v35; // edi
  CUser *v36; // rcx
  _LUID *v37; // rdi
  CUser *v38; // rcx
  unsigned __int16 v39; // dx
  NTSTATUS v40; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // edi
  _FILETIME v43; // rcx
  unsigned __int64 v44; // rdx
  void *v45; // rdi
  HANDLE ProcessHeap; // rax
  int v47; // r13d
  int v48; // r13d
  __int64 result; // rax
  BOOL IsLogonFromUnlockEnabled; // [rsp+60h] [rbp-2B8h]
  bool v51[4]; // [rsp+68h] [rbp-2B0h] BYREF
  BOOL v52; // [rsp+6Ch] [rbp-2ACh]
  HANDLE TokenHandle; // [rsp+70h] [rbp-2A8h] BYREF
  int v54; // [rsp+78h] [rbp-2A0h]
  unsigned int IsAuditingLogFull; // [rsp+7Ch] [rbp-29Ch] BYREF
  _LUID SourceLuid; // [rsp+80h] [rbp-298h] BYREF
  int AssignedAccessType; // [rsp+88h] [rbp-290h]
  int v58; // [rsp+8Ch] [rbp-28Ch]
  LPVOID lpMem; // [rsp+90h] [rbp-288h] BYREF
  PSID Sid; // [rsp+98h] [rbp-280h]
  RTL_SRWLOCK *v61; // [rsp+A0h] [rbp-278h] BYREF
  int v62; // [rsp+A8h] [rbp-270h] BYREF
  unsigned int v63; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned int v64; // [rsp+B0h] [rbp-268h] BYREF
  int v65; // [rsp+B4h] [rbp-264h] BYREF
  ULONG ReturnLength; // [rsp+B8h] [rbp-260h] BYREF
  unsigned int v67; // [rsp+BCh] [rbp-25Ch] BYREF
  int v68; // [rsp+C0h] [rbp-258h]
  _FILETIME v69; // [rsp+C8h] [rbp-250h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D0h] [rbp-248h] BYREF
  int v71; // [rsp+D8h] [rbp-240h]
  BOOL v72; // [rsp+DCh] [rbp-23Ch]
  const BYTE *v73; // [rsp+E0h] [rbp-238h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-230h] BYREF
  _FILETIME *v75; // [rsp+F0h] [rbp-228h] BYREF
  CUser *v76; // [rsp+F8h] [rbp-220h]
  int v77; // [rsp+100h] [rbp-218h]
  __int128 v78; // [rsp+110h] [rbp-208h]
  __int128 v79; // [rsp+120h] [rbp-1F8h]
  __int128 v80; // [rsp+130h] [rbp-1E8h]
  __int128 v81; // [rsp+140h] [rbp-1D8h]
  __int128 v82; // [rsp+150h] [rbp-1C8h]
  __int128 v83; // [rsp+160h] [rbp-1B8h]
  __int128 v84; // [rsp+170h] [rbp-1A8h]
  _OWORD v85[2]; // [rsp+180h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v86; // [rsp+1A0h] [rbp-178h]
  __int128 v87; // [rsp+1D0h] [rbp-148h]
  __int128 v88; // [rsp+1E0h] [rbp-138h]
  _FILETIME v89[2]; // [rsp+1F0h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v90; // [rsp+200h] [rbp-118h] BYREF
  __int128 v91; // [rsp+230h] [rbp-E8h] BYREF
  __int128 v92; // [rsp+240h] [rbp-D8h]
  __int128 v93; // [rsp+250h] [rbp-C8h]
  unsigned __int16 v94[8]; // [rsp+260h] [rbp-B8h] BYREF
  __int128 v95; // [rsp+270h] [rbp-A8h]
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
  v64 = 0;
  IsAuditingLogFull = 0;
  memset(&v90, 0, sizeof(v90));
  ReturnLength = 0;
  v52 = 0;
  v6 = 0;
  v7 = 7;
  v69 = 0LL;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&v69);
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v54 = 1;
  v62 = 0;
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
  v58 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  DWORD2(v91) = 1;
  LODWORD(v91) = 1;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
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
          &v90,
          &lpMem,
          &v64,
          (int *)v4 + 13,
          (int *)v4 + 14,
          &v62);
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
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v18);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    goto LABEL_19;
  }
  v54 = 2 - (v62 != 0);
  v71 = v54;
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
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        v19);
      v21 = WPP_GLOBAL_Control;
    }
    v20 = v52;
  }
  else
  {
    v20 = RtlEqualSid(TokenInformation, v4[4][20].Ptr) != 0;
    v52 = v20;
    v72 = v20;
    v21 = WPP_GLOBAL_Control;
  }
  if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x4000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
  {
    v22 = "same";
    if ( !v20 )
    {
      v22 = "different";
    }
    WPP_SF_s(*((_QWORD *)v21 + 2), 0x57u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v22);
  }
  if ( v52 )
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
    v61 = 0LL;
    v63 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v61, (__int64)&v63) )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        v23 = WPP_GLOBAL_Control;
      }
      v6 = 1;
      if ( (*(_BYTE *)Ptr & 4) != 0 )
      {
        if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x1000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v23 + 2), 0x59u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        }
        CSession::SetAutoLock((__int64)v4[2], 1, 3);
        LODWORD(v4[2][51].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        }
      }
      LODWORD(v4[2][37].Ptr) = HIDWORD(v61->Ptr);
      WinStationFreeUserSessionInfo((__int64)v61, v63);
      v61 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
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
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      v82 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      *(_QWORD *)&v78 = *(RTL_SRWLOCK **)((char *)v4 + 52);
      *((_LUID *)&v78 + 1) = SourceLuid;
      *(_QWORD *)&v79 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v79 + 1) = v4[8];
      LODWORD(v83) = IsAuditingLogFull;
      *((_QWORD *)&v83 + 1) = Sid;
      Sid = 0LL;
      *(_QWORD *)&v84 = __PAIR64__(v64, v54);
      *((_QWORD *)&v84 + 1) = lpMem;
      lpMem = 0LL;
      v85[0] = v78;
      v85[1] = v79;
      v86 = v90;
      v87 = v83;
      v88 = v84;
      v34 = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v4)->Ptr, v85);
      LastLogonInfo = v34;
      if ( !v34 )
      {
        v2 = 33;
        v68 = 33;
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
      v27 = v34;
LABEL_80:
      WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v27);
      v16 = IsLogonFromUnlockEnabled;
      goto LABEL_183;
    }
    v58 = 1;
    v77 = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v4[4][66].Ptr) != 2 )
    {
      v35 = WinStationConsumeCacheSession();
      v65 = v35;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          v35);
      }
      if ( v35 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(&v65);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 1, 3);
      LODWORD(v4[2][51].Ptr) = 1;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_148:
        if ( AssignedAccessType == 1 )
        {
          if ( v36 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v36 + 7) & 0x1000) != 0 && *((_BYTE *)v36 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v36 + 2), 0x67u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
          }
          CSession::SetAutoLock((__int64)v4[2], 2, 5);
        }
        v16 = IsLogonFromUnlockEnabled;
        if ( IsLogonFromUnlockEnabled && !v58 )
        {
          v37 = (_LUID *)WLAlloc(0x10uLL);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v37 )
          {
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_183;
            }
            v39 = 104;
            goto LABEL_162;
          }
          RtlCopyLuid(v37, &SourceLuid);
          v37[1] = (_LUID)TokenHandle;
          v40 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v37, 0LL);
          if ( v40 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x69u,
                (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
                v40);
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
                    &v90);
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
              (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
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
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_183;
            }
            v39 = 107;
LABEL_162:
            WPP_SF_(*((_QWORD *)v38 + 2), v39, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
            goto LABEL_183;
          }
          LastLogonInfo = 0;
        }
        v3 = 1;
        goto LABEL_183;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v36 = WPP_GLOBAL_Control;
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
  v76 = v1;
  if ( !v1 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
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
                    v54,
                    (_DWORD *)v4 + 16,
                    &v90);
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
        (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
        LastLogonInfo);
    }
    *((_DWORD *)v4 + 15) = 2031;
    v16 = IsLogonFromUnlockEnabled;
  }
  else
  {
    wil::srwlock::lock_shared(*v4 + 8, &v61);
    v89[0] = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v4, v89) >= 0 )
    {
      v29 = v89[0];
      if ( v89[0] )
      {
        *(_OWORD *)v94 = 0LL;
        v95 = 0LL;
        IsAuditingLogFull = 16;
        CMachine::GetName((CMachine *)v4[1], (char *)v94, &IsAuditingLogFull);
        *(_OWORD *)&v89[0].dwLowDateTime = 0LL;
        WLGetTSActivityId(v89);
        if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x200000000000LL) )
        {
          v73 = (const BYTE *)*((_QWORD *)v1 + 13);
          v51[0] = (unsigned int)_o__wcsicmp((__int64)v73, (__int64)v94) != 0;
          v67 = (unsigned int)v4[2][11].Ptr;
          v74 = 0x1000000LL;
          v75 = v89;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
            v67,
            byte_1400CC91C,
            (const GUID *)(*(_QWORD *)&v29 + 8LL),
            (const GUID *)v89,
            (__int64 *)&v75,
            (__int64)&v74,
            (__int64)&v67,
            (__int64)v51,
            &v73);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v61);
    if ( AssignedAccessType == 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      CSession::SetAutoLock((__int64)v4[2], 2, 5);
    }
    v4[5] = (RTL_SRWLOCK *)v1;
    v1 = 0LL;
    v76 = 0LL;
    v2 = 32;
    v68 = 32;
    LastLogonInfo = 0;
    v3 = 3;
    v16 = IsLogonFromUnlockEnabled;
  }
LABEL_183:
  v43 = SystemTimeAsFileTime;
  if ( !*(_QWORD *)&SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v43 = SystemTimeAsFileTime;
  }
  DWORD2(v92) = LastLogonInfo;
  LODWORD(v92) = 1;
  if ( !*(_QWORD *)&v43 )
  {
    v89[0] = 0LL;
    GetSystemTimeAsFileTime(v89);
    v43 = v89[0];
  }
  v44 = (*(_QWORD *)&v43 - *(_QWORD *)&v69) / 0x2710uLL;
  if ( v44 > 0x7FFFFFFF )
  {
    LODWORD(v44) = 0x7FFFFFFF;
  }
  DWORD2(v93) = v44;
  LODWORD(v93) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v91);
  if ( v16 && Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( v1 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v1)(v1, 1LL);
  }
  v45 = lpMem;
  if ( lpMem )
  {
    if ( v54 )
    {
      if ( v54 != 1 )
      {
        if ( v54 == 2 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v45);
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
    v47 = v3 - 1;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( v48 )
      {
        if ( v48 == 1 )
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
  if ( !v52 && !v58 && !v2 )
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
