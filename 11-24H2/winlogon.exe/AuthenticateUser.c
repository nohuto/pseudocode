/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GetMaxDevicePasswordFailedAttempts
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall AuthenticateUser(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        unsigned int a2,
        void *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  unsigned int v16; // r13d
  struct CFveAutoPtr *v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rdx
  unsigned int v20; // r8d
  WinlogonProvider::AuthenticateUser *v21; // rax
  int v22; // esi
  int v23; // eax
  int v24; // eax
  _QWORD *v25; // rax
  __int64 v26; // rdx
  ULONG v27; // ebx
  CUser *v28; // rcx
  unsigned __int16 v29; // dx
  int v30; // r9d
  int v31; // eax
  int v32; // ebx
  ULONG v33; // eax
  ULONG IsKnownAuthenticationPackage; // eax
  CUser *v35; // rcx
  unsigned __int16 v36; // dx
  _LUID *v37; // r8
  CUser *v38; // rcx
  unsigned __int16 v39; // dx
  _TOKEN_GROUPS *v40; // rax
  PTOKEN_GROUPS v41; // rsi
  unsigned int v42; // esi
  int InformationW; // ebx
  ULONG *v44; // r14
  unsigned int v45; // r15d
  int v46; // eax
  CUser *v47; // rcx
  unsigned __int16 v48; // dx
  NTSTATUS v49; // eax
  int v50; // eax
  int v51; // eax
  _DWORD *v52; // r14
  int v53; // esi
  __int64 *v54; // r15
  int *v55; // r12
  PNTSTATUS v56; // rsi
  NTSTATUS v57; // r9d
  PVOID *v58; // rsi
  int v60; // eax
  int *v61; // r13
  HANDLE ProcessHeap; // rax
  HANDLE v63; // rax
  __int64 v64; // rdi
  __int64 UserDataCount; // [rsp+20h] [rbp-5F8h]
  ULONG UserDataCounta[2]; // [rsp+20h] [rbp-5F8h]
  ULONG UserDataCountb[2]; // [rsp+20h] [rbp-5F8h]
  PTOKEN_SOURCE SourceContext; // [rsp+38h] [rbp-5E0h]
  PVOID *ProfileBuffer; // [rsp+40h] [rbp-5D8h]
  PULONG ProfileBufferLength; // [rsp+48h] [rbp-5D0h]
  PLUID LogonId; // [rsp+50h] [rbp-5C8h]
  int *v73; // [rsp+90h] [rbp-588h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v74; // [rsp+98h] [rbp-580h]
  PTOKEN_GROUPS LocalGroups; // [rsp+A0h] [rbp-578h]
  int v76; // [rsp+A8h] [rbp-570h]
  char v77; // [rsp+ACh] [rbp-56Ch]
  bool v78[3]; // [rsp+ADh] [rbp-56Bh] BYREF
  ULONG AuthenticationPackage; // [rsp+B0h] [rbp-568h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-560h]
  ULONG v81; // [rsp+C0h] [rbp-558h] BYREF
  int v82; // [rsp+C4h] [rbp-554h] BYREF
  PNTSTATUS SubStatus; // [rsp+C8h] [rbp-550h]
  int *v84; // [rsp+D0h] [rbp-548h]
  PLUID v85; // [rsp+D8h] [rbp-540h] BYREF
  int v86; // [rsp+E0h] [rbp-538h]
  int v87; // [rsp+E4h] [rbp-534h]
  int v88; // [rsp+E8h] [rbp-530h]
  int v89; // [rsp+ECh] [rbp-52Ch] BYREF
  int v90; // [rsp+F0h] [rbp-528h] BYREF
  PHANDLE Token; // [rsp+F8h] [rbp-520h] BYREF
  int v92; // [rsp+100h] [rbp-518h] BYREF
  int v93; // [rsp+104h] [rbp-514h] BYREF
  int v94; // [rsp+108h] [rbp-510h] BYREF
  unsigned int v95; // [rsp+10Ch] [rbp-50Ch] BYREF
  unsigned int v96; // [rsp+110h] [rbp-508h] BYREF
  PVOID *v97; // [rsp+118h] [rbp-500h] BYREF
  __int64 v98; // [rsp+120h] [rbp-4F8h] BYREF
  PULONG v99; // [rsp+128h] [rbp-4F0h] BYREF
  CFveAutoPtr *v100; // [rsp+130h] [rbp-4E8h]
  PVOID AuthenticationInformation; // [rsp+138h] [rbp-4E0h]
  unsigned int v102; // [rsp+148h] [rbp-4D0h] BYREF
  _DWORD v103[2]; // [rsp+14Ch] [rbp-4CCh] BYREF
  int v104; // [rsp+154h] [rbp-4C4h]
  ULONG *v105; // [rsp+158h] [rbp-4C0h]
  HANDLE LsaHandle; // [rsp+160h] [rbp-4B8h] BYREF
  int v107; // [rsp+168h] [rbp-4B0h] BYREF
  int v108; // [rsp+16Ch] [rbp-4ACh]
  PQUOTA_LIMITS *v109; // [rsp+170h] [rbp-4A8h] BYREF
  __int64 v110; // [rsp+178h] [rbp-4A0h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v111; // [rsp+180h] [rbp-498h]
  EVENT_DESCRIPTOR v112; // [rsp+188h] [rbp-490h] BYREF
  _OWORD v113[2]; // [rsp+198h] [rbp-480h] BYREF
  GUID *v114; // [rsp+1B8h] [rbp-460h]
  int v115; // [rsp+1C0h] [rbp-458h]
  __int64 v116; // [rsp+1C8h] [rbp-450h] BYREF
  RTL_SRWLOCK *v117; // [rsp+1D0h] [rbp-448h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1D8h] [rbp-440h] BYREF
  _STRING DestinationString; // [rsp+1E8h] [rbp-430h] BYREF
  GUID *p_RelatedActivityId; // [rsp+1F8h] [rbp-420h]
  __int128 v121; // [rsp+200h] [rbp-418h] BYREF
  GUID v122; // [rsp+210h] [rbp-408h] BYREF
  PQUOTA_LIMITS Quotas[2]; // [rsp+220h] [rbp-3F8h] BYREF
  _QWORD v124[3]; // [rsp+230h] [rbp-3E8h] BYREF
  int v125; // [rsp+248h] [rbp-3D0h]
  LUID LocallyUniqueId[2]; // [rsp+250h] [rbp-3C8h] BYREF
  GUID RelatedActivityId; // [rsp+260h] [rbp-3B8h] BYREF
  volatile signed __int32 *v128[42]; // [rsp+270h] [rbp-3A8h] BYREF
  volatile signed __int32 *v129[42]; // [rsp+3C0h] [rbp-258h] BYREF
  _EVENT_DATA_DESCRIPTOR v130; // [rsp+510h] [rbp-108h] BYREF
  void *v131; // [rsp+520h] [rbp-F8h]
  int v132; // [rsp+528h] [rbp-F0h]
  int v133; // [rsp+52Ch] [rbp-ECh]
  GUID *v134; // [rsp+530h] [rbp-E8h]
  __int64 v135; // [rsp+538h] [rbp-E0h]
  __int64 *v136; // [rsp+540h] [rbp-D8h]
  __int64 v137; // [rsp+548h] [rbp-D0h]
  int *v138; // [rsp+550h] [rbp-C8h]
  __int64 v139; // [rsp+558h] [rbp-C0h]
  ULONG *v140; // [rsp+560h] [rbp-B8h]
  __int64 v141; // [rsp+568h] [rbp-B0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+570h] [rbp-A8h] BYREF
  ULONG v143[2]; // [rsp+580h] [rbp-98h]
  PEVENT_DATA_DESCRIPTOR v144; // [rsp+588h] [rbp-90h]
  GUID *v145; // [rsp+590h] [rbp-88h]
  __int64 v146; // [rsp+598h] [rbp-80h]
  __int64 *v147; // [rsp+5A0h] [rbp-78h]
  __int64 v148; // [rsp+5A8h] [rbp-70h]
  _DWORD *v149; // [rsp+5B0h] [rbp-68h]
  __int64 v150; // [rsp+5B8h] [rbp-60h]
  unsigned int *v151; // [rsp+5C0h] [rbp-58h]
  __int64 v152; // [rsp+5C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v109 = (PQUOTA_LIMITS *)a4;
  v74 = a1;
  v111 = a1;
  v85 = a5;
  Token = a6;
  Quotas[0] = a7;
  v97 = a8;
  v99 = a9;
  v73 = a10;
  v84 = a10;
  SubStatus = a11;
  *(_QWORD *)&v112.Id = a11;
  v110 = (__int64)a12;
  v76 = 0;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v16 = *((_DWORD *)a4 + 2);
  LocalGroups = 0LL;
  v89 = 0;
  v90 = 0;
  v96 = 0;
  v95 = 0;
  v93 = 0;
  v100 = 0LL;
  v17 = 0LL;
  lpMem = 0LL;
  memset(v124, 0, sizeof(v124));
  v125 = 0;
  v121 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)a1 + 64LL), &v117);
  v18 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v18 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x200000000000LL) != 0
      && (qword_1400E1790 & 0x200000000000LL) == qword_1400E1790 )
    {
      v102 = a2;
      v103[0] = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v116 = 0x1000000LL;
      p_RelatedActivityId = &RelatedActivityId;
      v151 = &v102;
      v152 = 4LL;
      v149 = v103;
      v150 = 4LL;
      v147 = &v116;
      v148 = 8LL;
      v145 = &RelatedActivityId;
      v146 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Ptr = (ULONGLONG)off_1400E1780;
      UserData.Size = *(unsigned __int16 *)off_1400E1780;
      UserData.Reserved = 2;
      *(_QWORD *)v143 = &unk_1400CDB7A;
      v144 = (PEVENT_DATA_DESCRIPTOR)0x100000053LL;
      v103[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v18 + 8), &RelatedActivityId, 6u, &UserData);
      v17 = (struct CFveAutoPtr *)lpMem;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1714LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v117);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v128);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v77 = 1;
    v21 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v129);
    WinlogonProvider::AuthenticateUser::operator=((__int64)v128, (__int64)v21);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser(v129);
  }
  else
  {
    v77 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || a2 == 13 )
  {
    v23 = 1;
    v104 = 1;
    v22 = 0;
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v104 = 0;
  }
  if ( v23 )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL, v19, v20) )
    {
      v24 = 1;
      v88 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      v24 = 0;
      v88 = 0;
    }
  }
  else
  {
    v24 = 0;
    v88 = 0;
  }
  if ( v24 )
  {
    v92 = 0;
    v25 = WLAlloc(0x88uLL);
    v17 = (struct CFveAutoPtr *)v25;
    lpMem = v25;
    if ( !v25 )
    {
      v27 = 14;
      v76 = 14;
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
      {
        goto LABEL_214;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        v54 = (__int64 *)v74;
        v55 = v73;
        v41 = LocalGroups;
        goto LABEL_216;
      }
      v29 = 26;
      v30 = 14;
      goto LABEL_32;
    }
    *v25 = 0LL;
    v25[1] = 0LL;
    *((_DWORD *)v25 + 4) = 0;
    v25[3] = 0LL;
    v25[4] = 0LL;
    *(_QWORD *)((char *)v25 + 108) = 0LL;
    v25[15] = 0LL;
    v25[16] = 0LL;
    *(_OWORD *)(v25 + 5) = 0LL;
    *(_OWORD *)(v25 + 7) = 0LL;
    *(_OWORD *)(v25 + 9) = 0LL;
    *(_OWORD *)(v25 + 11) = 0LL;
    *((_DWORD *)v25 + 26) = 0;
    v100 = (CFveAutoPtr *)v25;
    v31 = CFveAutoPtr::Initialize((CFveAutoPtr *)v25, v26, &v92);
    v32 = v31;
    v76 = v31;
    if ( v31 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v31);
      }
      if ( !v92 )
      {
        WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v32);
      }
      v76 = 0;
    }
    v33 = EASTamperingDetected(v17, &v93);
    v27 = v33;
    v76 = v33;
    if ( v33 )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_214;
      }
      v29 = 28;
      v30 = v33;
      goto LABEL_32;
    }
    if ( v93 )
    {
      v27 = 5;
      v76 = 5;
      goto LABEL_214;
    }
  }
  v94 = 0;
  v108 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)v74,
                                   AuthenticationPackage,
                                   &v94);
  v27 = IsKnownAuthenticationPackage;
  v76 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_214;
    }
    v29 = 29;
    v30 = IsKnownAuthenticationPackage;
LABEL_32:
    WPP_SF_d(*((_QWORD *)v28 + 2), v29, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v30);
    goto LABEL_214;
  }
  if ( v94 )
  {
    if ( v16 < 4 )
    {
      v27 = 87;
      v76 = 87;
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_214;
      }
      v36 = 30;
      goto LABEL_59;
    }
    v37 = (_LUID *)AuthenticationInformation;
    v115 = *(_DWORD *)AuthenticationInformation;
    if ( v115 == 513 )
    {
      v22 = 1;
    }
    v108 = v22;
  }
  else
  {
    v37 = (_LUID *)AuthenticationInformation;
  }
  if ( v94 && !v22 )
  {
    if ( v16 >= 4 )
    {
      switch ( v37->LowPart )
      {
        case 2u:
        case 6u:
        case 0xDu:
          if ( a2 != 7 )
          {
            goto LABEL_84;
          }
          v27 = 87;
          v76 = 87;
          v38 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_214;
          }
          v39 = 41;
          goto LABEL_77;
        case 7u:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x40 )
            {
              v37[7] = *v85;
              goto LABEL_84;
            }
            v27 = 87;
            v76 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 33;
              goto LABEL_59;
            }
          }
          else
          {
            v27 = 87;
            v76 = 87;
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 32;
              goto LABEL_77;
            }
          }
          goto LABEL_214;
        case 8u:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x30 )
            {
              v37[5] = *v85;
              goto LABEL_84;
            }
            v27 = 87;
            v76 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 35;
              goto LABEL_59;
            }
          }
          else
          {
            v27 = 87;
            v76 = 87;
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 34;
              goto LABEL_77;
            }
          }
          goto LABEL_214;
        case 0xAu:
          goto LABEL_123;
        case 0xBu:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x28 )
            {
              v37[4] = *v85;
LABEL_123:
              if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v37, v16) )
              {
                goto LABEL_84;
              }
              v27 = 87;
              v76 = 87;
              v38 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v39 = 40;
                goto LABEL_77;
              }
            }
            else
            {
              v27 = 87;
              v76 = 87;
              v35 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v36 = 39;
                goto LABEL_59;
              }
            }
          }
          else
          {
            v27 = 87;
            v76 = 87;
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 38;
              goto LABEL_77;
            }
          }
          goto LABEL_214;
        case 0xFu:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x50 )
            {
              v37[9] = *v85;
              goto LABEL_84;
            }
            v27 = 87;
            v76 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 37;
              goto LABEL_59;
            }
          }
          else
          {
            v27 = 87;
            v76 = 87;
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v39 = 36;
LABEL_77:
              WPP_SF_(*((_QWORD *)v38 + 2), v39, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
            }
          }
          break;
        default:
          goto LABEL_84;
      }
      goto LABEL_214;
    }
    v27 = 87;
    v76 = 87;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_214:
      v41 = LocalGroups;
LABEL_215:
      v55 = v73;
      v54 = (__int64 *)v74;
      goto LABEL_216;
    }
    v36 = 31;
LABEL_59:
    WPP_SF_d(*((_QWORD *)v35 + 2), v36, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v16);
    goto LABEL_214;
  }
LABEL_84:
  v40 = (_TOKEN_GROUPS *)WLAlloc(0x28uLL);
  v41 = v40;
  LocalGroups = v40;
  if ( !v40 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v27 = 14;
    v76 = 14;
    goto LABEL_215;
  }
  v40->GroupCount = 2;
  v40->Groups[0].Sid = a3;
  v40->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v40[1].GroupCount = g_pSidLocal;
  LODWORD(v40[1].Groups[0].Sid) = 7;
  v105 = (ULONG *)&v121;
  v86 = 16;
  *(_QWORD *)&v121 = 0x100007F00000002LL;
  v42 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId
    && *(_DWORD *)(*((_QWORD *)v74 + 2) + 148LL) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *(_DWORD *)(*((_QWORD *)v74 + 2) + 148LL) != 4) )
  {
    v107 = 0;
    InformationW = 0;
    memset(v113, 0, sizeof(v113));
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      LODWORD(UserDataCount) = 32;
      InformationW = (unsigned __int8)WinStationQueryInformationW(
                                        0LL,
                                        0xFFFFFFFFLL,
                                        29LL,
                                        (__int64)v113,
                                        UserDataCount,
                                        (__int64)&v107);
    }
    BYTE4(v121) = 0;
    BYTE7(v121) = 0;
    if ( InformationW )
    {
      if ( LOWORD(v113[0]) == 2 )
      {
        LOWORD(v121) = 2;
        WORD1(v121) = WORD2(v113[0]);
        DWORD1(v121) = DWORD2(v113[0]);
      }
      else if ( LOWORD(v113[0]) == 23 )
      {
        LOWORD(v124[0]) = 23;
        HIDWORD(v124[0]) = DWORD2(v113[0]);
        WORD1(v124[0]) = WORD2(v113[0]);
        v125 = HIDWORD(v113[1]);
        *(_OWORD *)&v124[1] = *(_OWORD *)((char *)v113 + 12);
        v44 = (ULONG *)v124;
        v105 = (ULONG *)v124;
        v45 = 28;
        v86 = 28;
        goto LABEL_145;
      }
    }
  }
  v45 = v86;
  v44 = v105;
LABEL_145:
  LsaHandle = 0LL;
  DestinationString = 0LL;
  v87 = 0;
  *(_OWORD *)&LocallyUniqueId[0].LowPart = 0LL;
  v46 = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v74, &LsaHandle);
  v27 = v46;
  v76 = v46;
  if ( v46 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_151;
    }
    v48 = 43;
LABEL_150:
    WPP_SF_d(*((_QWORD *)v47 + 2), v48, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v46);
LABEL_151:
    v17 = (struct CFveAutoPtr *)lpMem;
    goto LABEL_214;
  }
  StringCchCopyA((char *)LocallyUniqueId, 8LL, "User32  ");
  v49 = NtAllocateLocallyUniqueId(&LocallyUniqueId[1]);
  v46 = RtlNtStatusToDosError(v49);
  v27 = v46;
  v76 = v46;
  if ( v46 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_151;
    }
    v48 = 44;
    goto LABEL_150;
  }
  if ( a2 <= 0xA )
  {
    v50 = 1156;
    if ( _bittest(&v50, a2) )
    {
      v42 = 128;
      v87 = 128;
    }
  }
  v51 = *(_DWORD *)v109;
  if ( (*(_DWORD *)v109 & 1) != 0 )
  {
    v42 |= 0x100u;
    v87 = v42;
  }
  if ( (v51 & 2) != 0 )
  {
    v42 |= 0x2000u;
    v87 = v42;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    RecordBlackboxInfo(L"UMgrLogonUser", 1, v74);
    LODWORD(LogonId) = v45;
    ProfileBufferLength = v44;
    LODWORD(ProfileBuffer) = *(_DWORD *)(*(_QWORD *)v74 + 100LL);
    LODWORD(SourceContext) = v42;
    LODWORD(UserDataCount) = v16;
    v52 = AuthenticationInformation;
    v53 = UMgrLogonUser(
            (__int64)&DestinationString,
            a2,
            AuthenticationPackage,
            (__int64)AuthenticationInformation,
            UserDataCount,
            (__int64)LocalGroups,
            (__int64)LocallyUniqueId,
            (__int64)SourceContext,
            (__int64)ProfileBuffer,
            (__int64)ProfileBufferLength,
            (__int64)LogonId,
            (__int64)v97,
            (__int64)v99,
            (__int64)v85,
            (__int64)Token,
            (__int64)Quotas[0],
            (__int64)v73,
            (__int64)SubStatus);
    v54 = (__int64 *)v74;
    RecordBlackboxInfo(L"UMgrLogonUser", 0, v74);
    if ( v53 < 0 )
    {
      v55 = v73;
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"usermgr.dll", v53, *v73);
      v27 = (unsigned __int16)v53;
      if ( (v53 & 0x1FFF0000) != 0x70000 )
      {
        v27 = v53;
      }
      v76 = v27;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v53);
      }
      v17 = (struct CFveAutoPtr *)lpMem;
      v41 = LocalGroups;
      goto LABEL_216;
    }
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v55 = v73;
    }
    else
    {
      UserDataCounta[0] = *SubStatus;
      v55 = v73;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        *v73,
        *(_QWORD *)UserDataCounta);
    }
  }
  else
  {
    SeciAllocateAndSetIPAddress((__int64)v44, v45, (__int64)&v89);
    SeciAllocateAndSetCallFlags(v42, (__int64)&v90);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v56 = SubStatus;
    v52 = AuthenticationInformation;
    v57 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            v16,
            LocalGroups,
            (PTOKEN_SOURCE)LocallyUniqueId,
            v97,
            v99,
            v85,
            Token,
            Quotas[0],
            SubStatus);
    v55 = v73;
    *v73 = v57;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      UserDataCountb[0] = *v56;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        v57,
        *(_QWORD *)UserDataCountb);
    }
    *(_DWORD *)v110 = 1;
    v54 = (__int64 *)v74;
  }
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*v54 + 64), (RTL_SRWLOCK **)&v99);
  v97 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v54, &v97) >= 0 )
  {
    v58 = v97;
    if ( v97 )
    {
      *(_OWORD *)Quotas = 0LL;
      WLGetTSActivityId(Quotas);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x200000000000LL) )
      {
        LODWORD(v85) = *SubStatus;
        v78[0] = *v55 >= 0;
        LODWORD(v73) = *(_DWORD *)(v54[2] + 88);
        v110 = 0x1000000LL;
        v109 = Quotas;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (unsigned int)v73,
          byte_1400CD705,
          (const GUID *)(v58 + 1),
          (const GUID *)Quotas,
          (__int64 *)&v109,
          (__int64)&v110,
          (__int64)&v73,
          (__int64)v78,
          (__int64)&v85);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v99);
  if ( *v55 >= 0 && (int)(*SubStatus + 0x80000000) >= 0 && *SubStatus != STATUS_INSUFFICIENT_LOGON_INFO )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  AuthenticationPackage = 0;
  if ( v88 )
  {
    if ( !(unsigned int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v54, &v96)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v54, &v95) )
    {
      v60 = EASApplyLogonPolicy(LsaHandle, v96, v95, v52, v16, *v55, v100, *Token, (int *)&AuthenticationPackage);
      if ( v60 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x32u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v60);
        }
      }
    }
  }
  *(_DWORD *)(v54[2] + 320) = AuthenticationPackage;
  v17 = (struct CFveAutoPtr *)lpMem;
  v41 = LocalGroups;
LABEL_216:
  if ( v27 )
  {
    *v55 = -1073741715;
    v61 = SubStatus;
    *SubStatus = STATUS_INTERNAL_ERROR;
  }
  else
  {
    if ( *v55 < 0 )
    {
      v27 = RtlNtStatusToDosError(*v55);
      v76 = v27;
    }
    v61 = SubStatus;
  }
  if ( v41 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v41);
  }
  if ( v100 )
  {
    CFveAutoPtr::Free(v100);
  }
  if ( v17 )
  {
    v63 = GetProcessHeap();
    HeapFree(v63, 0, v17);
  }
  if ( v89 || v90 )
  {
    SeciFreeCallContext();
  }
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*v54 + 64), (RTL_SRWLOCK **)&Token);
  v111 = (struct _WLSM_GLOBAL_CONTEXT *)*v54;
  v64 = *((_QWORD *)v111 + 41);
  if ( v64 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    v122 = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x200000000000LL) != 0
      && (qword_1400E1790 & 0x200000000000LL) == qword_1400E1790 )
    {
      v81 = v27;
      v82 = *(_DWORD *)(v54[2] + 88);
      v98 = 0x1000000LL;
      v114 = &v122;
      v140 = &v81;
      v141 = 4LL;
      v138 = &v82;
      v139 = 4LL;
      v136 = &v98;
      v137 = 8LL;
      v134 = &v122;
      v135 = 16LL;
      *(_DWORD *)&v112.Id = 184549376;
      *(_DWORD *)&v112.Level = 5;
      v112.Keyword = 0x200000000000LL;
      v130.Ptr = (ULONGLONG)off_1400E1780;
      v130.Size = *(unsigned __int16 *)off_1400E1780;
      v130.Reserved = 2;
      v131 = &unk_1400CD6B5;
      v132 = 79;
      v133 = 1;
      LODWORD(v73) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v112, (LPCGUID)(v64 + 8), &v122, 6u, &v130);
      v27 = v76;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1714LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&Token);
  if ( v77 )
  {
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v128, *v55, *v61);
  }
  WinlogonProvider::AuthenticateUser::~AuthenticateUser(v128);
  return v27;
}
