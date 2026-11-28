/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004C8B0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EB30 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x140001FB4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140001FB4.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140008118 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140012634 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x1400142B0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140037C28 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140037CE8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140037E4C (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400380F4 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003ABEC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x14003C25C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040544 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14004434C (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140044E84 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140063C60 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068AF0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14007C488 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x14007E5E4 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140082490 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140083574 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009ED8C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400A6E70 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

__int64 __fastcall AuthenticateUser(
        RTL_SRWLOCK **a1,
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
  char *Ptr; // rbx
  __int64 v19; // rax
  int v20; // esi
  int v21; // eax
  int v22; // eax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _LUID *v25; // r8
  __int64 v26; // r9
  ULONG v27; // ebx
  CUser *v28; // rcx
  unsigned __int16 v29; // dx
  int v30; // r9d
  int v31; // eax
  int v32; // ebx
  unsigned int v33; // eax
  unsigned int IsKnownAuthenticationPackage; // eax
  CUser *v35; // rcx
  unsigned __int16 v36; // dx
  CUser *v37; // rcx
  unsigned __int16 v38; // dx
  _TOKEN_GROUPS *v39; // rax
  _TOKEN_GROUPS *v40; // rsi
  unsigned int v41; // esi
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // ebx
  ULONG *v45; // r14
  unsigned int v46; // r15d
  int v47; // eax
  CUser *v48; // rcx
  unsigned __int16 v49; // dx
  NTSTATUS v50; // eax
  int v51; // eax
  int v52; // eax
  __int64 v53; // rcx
  PVOID v54; // r14
  int v55; // esi
  __int64 *v56; // r15
  int *v57; // r12
  PNTSTATUS v58; // rsi
  unsigned __int32 v59; // eax
  PVOID *v60; // rsi
  __int64 v61; // rcx
  int v63; // eax
  int *v64; // r13
  HANDLE ProcessHeap; // rax
  CFveAutoPtr *v66; // rcx
  HANDLE v67; // rax
  RTL_SRWLOCK *v68; // rdi
  PQUOTA_LIMITS **UserDataCount; // [rsp+20h] [rbp-5F8h]
  PULONG ProfileBufferLength; // [rsp+48h] [rbp-5D0h]
  unsigned int v72; // [rsp+90h] [rbp-588h]
  _TOKEN_GROUPS *LocalGroups; // [rsp+A0h] [rbp-578h]
  int v75; // [rsp+A8h] [rbp-570h]
  char v76; // [rsp+ACh] [rbp-56Ch]
  ULONG AuthenticationPackage; // [rsp+B0h] [rbp-568h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-560h]
  ULONG v79; // [rsp+C0h] [rbp-558h] BYREF
  int v80; // [rsp+C4h] [rbp-554h] BYREF
  PNTSTATUS SubStatus; // [rsp+C8h] [rbp-550h]
  int *v82; // [rsp+D0h] [rbp-548h]
  PLUID LogonId; // [rsp+D8h] [rbp-540h]
  int v84; // [rsp+E0h] [rbp-538h]
  int v85; // [rsp+E4h] [rbp-534h]
  int v86; // [rsp+E8h] [rbp-530h]
  int v87; // [rsp+ECh] [rbp-52Ch] BYREF
  int v88; // [rsp+F0h] [rbp-528h] BYREF
  PHANDLE Token; // [rsp+F8h] [rbp-520h] BYREF
  int v90; // [rsp+100h] [rbp-518h] BYREF
  int v91; // [rsp+104h] [rbp-514h] BYREF
  int v92; // [rsp+108h] [rbp-510h] BYREF
  unsigned int v93; // [rsp+10Ch] [rbp-50Ch] BYREF
  unsigned int v94; // [rsp+110h] [rbp-508h] BYREF
  PVOID *ProfileBuffer; // [rsp+118h] [rbp-500h] BYREF
  __int64 v96; // [rsp+120h] [rbp-4F8h] BYREF
  PULONG v97; // [rsp+128h] [rbp-4F0h] BYREF
  CFveAutoPtr *v98; // [rsp+130h] [rbp-4E8h]
  PVOID AuthenticationInformation; // [rsp+138h] [rbp-4E0h]
  unsigned int v100; // [rsp+148h] [rbp-4D0h] BYREF
  _DWORD v101[2]; // [rsp+14Ch] [rbp-4CCh] BYREF
  int v102; // [rsp+154h] [rbp-4C4h]
  ULONG *v103; // [rsp+158h] [rbp-4C0h]
  HANDLE LsaHandle; // [rsp+160h] [rbp-4B8h] BYREF
  int v105; // [rsp+168h] [rbp-4B0h] BYREF
  int v106; // [rsp+16Ch] [rbp-4ACh]
  PQUOTA_LIMITS *v107; // [rsp+170h] [rbp-4A8h] BYREF
  __int64 v108; // [rsp+178h] [rbp-4A0h]
  RTL_SRWLOCK **v109; // [rsp+180h] [rbp-498h]
  EVENT_DESCRIPTOR v110; // [rsp+188h] [rbp-490h] BYREF
  _OWORD v111[2]; // [rsp+198h] [rbp-480h] BYREF
  GUID *v112; // [rsp+1B8h] [rbp-460h]
  int v113; // [rsp+1C0h] [rbp-458h]
  __int64 v114; // [rsp+1C8h] [rbp-450h] BYREF
  RTL_SRWLOCK *v115; // [rsp+1D0h] [rbp-448h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1D8h] [rbp-440h] BYREF
  _STRING DestinationString; // [rsp+1E8h] [rbp-430h] BYREF
  GUID *p_RelatedActivityId; // [rsp+1F8h] [rbp-420h]
  __int128 v119; // [rsp+200h] [rbp-418h] BYREF
  GUID v120; // [rsp+210h] [rbp-408h] BYREF
  PQUOTA_LIMITS Quotas[2]; // [rsp+220h] [rbp-3F8h] BYREF
  _QWORD v122[3]; // [rsp+230h] [rbp-3E8h] BYREF
  int v123; // [rsp+248h] [rbp-3D0h]
  LUID LocallyUniqueId[2]; // [rsp+250h] [rbp-3C8h] BYREF
  GUID RelatedActivityId; // [rsp+260h] [rbp-3B8h] BYREF
  _BYTE v126[336]; // [rsp+270h] [rbp-3A8h] BYREF
  _BYTE v127[336]; // [rsp+3C0h] [rbp-258h] BYREF
  void *v128; // [rsp+510h] [rbp-108h] BYREF
  int v129; // [rsp+518h] [rbp-100h]
  int v130; // [rsp+51Ch] [rbp-FCh]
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
  void *UserData; // [rsp+570h] [rbp-A8h] BYREF
  int v143; // [rsp+578h] [rbp-A0h]
  int v144; // [rsp+57Ch] [rbp-9Ch]
  ULONG v145[2]; // [rsp+580h] [rbp-98h]
  PEVENT_DATA_DESCRIPTOR v146; // [rsp+588h] [rbp-90h]
  GUID *v147; // [rsp+590h] [rbp-88h]
  __int64 v148; // [rsp+598h] [rbp-80h]
  __int64 *v149; // [rsp+5A0h] [rbp-78h]
  __int64 v150; // [rsp+5A8h] [rbp-70h]
  _DWORD *v151; // [rsp+5B0h] [rbp-68h]
  __int64 v152; // [rsp+5B8h] [rbp-60h]
  unsigned int *v153; // [rsp+5C0h] [rbp-58h]
  __int64 v154; // [rsp+5C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v107 = (PQUOTA_LIMITS *)a4;
  v109 = a1;
  LogonId = a5;
  Token = a6;
  Quotas[0] = a7;
  ProfileBuffer = a8;
  v97 = a9;
  v82 = a10;
  SubStatus = a11;
  *(_QWORD *)&v110.Id = a11;
  v108 = (__int64)a12;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v16 = *((_DWORD *)a4 + 2);
  LocalGroups = 0LL;
  v87 = 0;
  v88 = 0;
  v94 = 0;
  v93 = 0;
  v91 = 0;
  v98 = 0LL;
  v17 = 0LL;
  lpMem = 0LL;
  memset(v122, 0, sizeof(v122));
  v123 = 0;
  v119 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared(*a1 + 8, &v115);
  Ptr = (char *)(*a1)[41].Ptr;
  if ( Ptr )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x200000000000LL) != 0
      && (qword_1400E1790 & 0x200000000000LL) == qword_1400E1790 )
    {
      v100 = a2;
      v101[0] = a1[2][11].Ptr;
      v114 = 0x1000000LL;
      p_RelatedActivityId = &RelatedActivityId;
      v153 = &v100;
      v154 = 4LL;
      v151 = v101;
      v152 = 4LL;
      v149 = &v114;
      v150 = 8LL;
      v147 = &RelatedActivityId;
      v148 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData = off_1400E1780;
      v143 = *(unsigned __int16 *)off_1400E1780;
      v144 = 2;
      *(_QWORD *)v145 = &unk_1400CDB7A;
      v146 = (PEVENT_DATA_DESCRIPTOR)0x100000053LL;
      v101[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)(Ptr + 8),
        &RelatedActivityId,
        6u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
      v17 = (struct CFveAutoPtr *)lpMem;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B2,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v115);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v126);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v76 = 1;
    v19 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v127);
    WinlogonProvider::AuthenticateUser::operator=(v126, v19);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v127);
  }
  else
  {
    v76 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || a2 == 13 )
  {
    v21 = 1;
    v102 = 1;
    v20 = 0;
  }
  else
  {
    v20 = 0;
    v21 = 0;
    v102 = 0;
  }
  if ( v21 )
  {
    if ( (unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
    {
      v22 = 1;
      v86 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      v22 = 0;
      v86 = 0;
    }
  }
  else
  {
    v22 = 0;
    v86 = 0;
  }
  if ( v22 )
  {
    v90 = 0;
    v23 = WLAlloc(0x88uLL);
    v17 = (struct CFveAutoPtr *)v23;
    lpMem = v23;
    if ( !v23 )
    {
      v27 = 14;
      v75 = 14;
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
        goto LABEL_213;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        v56 = (__int64 *)a1;
        v57 = a10;
        v40 = 0LL;
        goto LABEL_215;
      }
      v29 = 26;
      v30 = 14;
      goto LABEL_32;
    }
    *v23 = 0LL;
    v23[1] = 0LL;
    *((_DWORD *)v23 + 4) = 0;
    v23[3] = 0LL;
    v23[4] = 0LL;
    *(_QWORD *)((char *)v23 + 108) = 0LL;
    v23[15] = 0LL;
    v23[16] = 0LL;
    *(_OWORD *)(v23 + 5) = 0LL;
    *(_OWORD *)(v23 + 7) = 0LL;
    *(_OWORD *)(v23 + 9) = 0LL;
    *(_OWORD *)(v23 + 11) = 0LL;
    *((_DWORD *)v23 + 26) = 0;
    v98 = (CFveAutoPtr *)v23;
    v31 = CFveAutoPtr::Initialize((CFveAutoPtr *)v23, v24, &v90);
    v32 = v31;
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
      if ( !v90 )
        WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v32);
    }
    v33 = EASTamperingDetected(v17, &v91);
    v27 = v33;
    v75 = v33;
    if ( v33 )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_213;
      }
      v29 = 28;
      v30 = v33;
      goto LABEL_32;
    }
    if ( v91 )
    {
      v27 = 5;
      v75 = 5;
      goto LABEL_213;
    }
  }
  v92 = 0;
  v106 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   (CGlobalStore *)*a1,
                                   AuthenticationPackage,
                                   &v92);
  v27 = IsKnownAuthenticationPackage;
  v75 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_213;
    }
    v29 = 29;
    v30 = IsKnownAuthenticationPackage;
LABEL_32:
    WPP_SF_d(*((_QWORD *)v28 + 2), v29, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v30);
    goto LABEL_213;
  }
  if ( v92 )
  {
    if ( v16 < 4 )
    {
      v27 = 87;
      v75 = 87;
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_213;
      }
      v36 = 30;
      goto LABEL_58;
    }
    v25 = (_LUID *)AuthenticationInformation;
    v113 = *(_DWORD *)AuthenticationInformation;
    if ( v113 == 513 )
      v20 = 1;
    v106 = v20;
  }
  else
  {
    v25 = (_LUID *)AuthenticationInformation;
  }
  if ( v92 && !v20 )
  {
    if ( v16 >= 4 )
    {
      v24 = (__int64)&_ImageBase;
      switch ( v25->LowPart )
      {
        case 2u:
        case 6u:
        case 0xDu:
          if ( a2 != 7 )
            goto LABEL_83;
          v27 = 87;
          v75 = 87;
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_213;
          }
          v38 = 41;
          goto LABEL_76;
        case 7u:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x40 )
            {
              v25[7] = *LogonId;
              goto LABEL_83;
            }
            v27 = 87;
            v75 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 33;
              goto LABEL_58;
            }
          }
          else
          {
            v27 = 87;
            v75 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 32;
              goto LABEL_76;
            }
          }
          goto LABEL_213;
        case 8u:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x30 )
            {
              v25[5] = *LogonId;
              goto LABEL_83;
            }
            v27 = 87;
            v75 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 35;
              goto LABEL_58;
            }
          }
          else
          {
            v27 = 87;
            v75 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 34;
              goto LABEL_76;
            }
          }
          goto LABEL_213;
        case 0xAu:
          goto LABEL_122;
        case 0xBu:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x28 )
            {
              v25[4] = *LogonId;
LABEL_122:
              if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v25, v16) )
                goto LABEL_83;
              v27 = 87;
              v75 = 87;
              v37 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v38 = 40;
                goto LABEL_76;
              }
            }
            else
            {
              v27 = 87;
              v75 = 87;
              v35 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v36 = 39;
                goto LABEL_58;
              }
            }
          }
          else
          {
            v27 = 87;
            v75 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 38;
              goto LABEL_76;
            }
          }
          goto LABEL_213;
        case 0xFu:
          if ( a2 == 7 )
          {
            if ( v16 >= 0x50 )
            {
              v25[9] = *LogonId;
              goto LABEL_83;
            }
            v27 = 87;
            v75 = 87;
            v35 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v36 = 37;
              goto LABEL_58;
            }
          }
          else
          {
            v27 = 87;
            v75 = 87;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v38 = 36;
LABEL_76:
              WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
            }
          }
          break;
        default:
          goto LABEL_83;
      }
      goto LABEL_213;
    }
    v27 = 87;
    v75 = 87;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_213:
      v40 = LocalGroups;
LABEL_214:
      v57 = a10;
      v56 = (__int64 *)a1;
      goto LABEL_215;
    }
    v36 = 31;
LABEL_58:
    WPP_SF_d(*((_QWORD *)v35 + 2), v36, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v16);
    goto LABEL_213;
  }
LABEL_83:
  v39 = (_TOKEN_GROUPS *)WLAlloc(0x28uLL);
  v40 = v39;
  LocalGroups = v39;
  if ( !v39 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v27 = 14;
    v75 = 14;
    goto LABEL_214;
  }
  v39->GroupCount = 2;
  v39->Groups[0].Sid = a3;
  v39->Groups[0].Attributes = -1073741817;
  *(_QWORD *)&v39[1].GroupCount = g_pSidLocal;
  LODWORD(v39[1].Groups[0].Sid) = 7;
  v103 = (ULONG *)&v119;
  v84 = 16;
  *(_QWORD *)&v119 = 0x100007F00000002LL;
  v41 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId
    && HIDWORD(a1[2][18].Ptr) != 3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || HIDWORD(a1[2][18].Ptr) != 4) )
  {
    v105 = 0;
    v44 = 0;
    memset(v111, 0, sizeof(v111));
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v43, v42) )
      v44 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, v111, 32, &v105);
    BYTE4(v119) = 0;
    BYTE7(v119) = 0;
    if ( v44 )
    {
      if ( LOWORD(v111[0]) == 2 )
      {
        LOWORD(v119) = 2;
        WORD1(v119) = WORD2(v111[0]);
        DWORD1(v119) = DWORD2(v111[0]);
      }
      else if ( LOWORD(v111[0]) == 23 )
      {
        LOWORD(v122[0]) = 23;
        HIDWORD(v122[0]) = DWORD2(v111[0]);
        WORD1(v122[0]) = WORD2(v111[0]);
        v123 = HIDWORD(v111[1]);
        *(_OWORD *)&v122[1] = *(_OWORD *)((char *)v111 + 12);
        v45 = (ULONG *)v122;
        v103 = (ULONG *)v122;
        v46 = 28;
        v84 = 28;
        goto LABEL_144;
      }
    }
  }
  v46 = v84;
  v45 = v103;
LABEL_144:
  LsaHandle = 0LL;
  DestinationString = 0LL;
  v85 = 0;
  *(_OWORD *)&LocallyUniqueId[0].LowPart = 0LL;
  v47 = CGlobalStore::GetLsaHandle((CGlobalStore *)*a1, &LsaHandle);
  v27 = v47;
  v75 = v47;
  if ( v47 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_150;
    }
    v49 = 43;
LABEL_149:
    WPP_SF_d(*((_QWORD *)v48 + 2), v49, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v47);
LABEL_150:
    v17 = (struct CFveAutoPtr *)lpMem;
    goto LABEL_213;
  }
  StringCchCopyA((char *)LocallyUniqueId, 8LL, "User32  ");
  v50 = NtAllocateLocallyUniqueId(&LocallyUniqueId[1]);
  v47 = RtlNtStatusToDosError(v50);
  v27 = v47;
  v75 = v47;
  if ( v47 )
  {
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_150;
    }
    v49 = 44;
    goto LABEL_149;
  }
  if ( a2 <= 0xA )
  {
    v51 = 1156;
    if ( _bittest(&v51, a2) )
    {
      v41 = 128;
      v85 = 128;
    }
  }
  v52 = *(_DWORD *)v107;
  if ( (*(_DWORD *)v107 & 1) != 0 )
  {
    v41 |= 0x100u;
    v85 = v41;
  }
  if ( (v52 & 2) != 0 )
  {
    v41 |= 0x2000u;
    v85 = v41;
  }
  RtlInitString(&DestinationString, "Winlogon");
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v53) && IsUserManagerServiceAvailable() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    RecordBlackboxInfo(L"UMgrLogonUser", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    ProfileBufferLength = v45;
    v54 = AuthenticationInformation;
    v55 = UMgrLogonUser(
            &DestinationString,
            a2,
            AuthenticationPackage,
            AuthenticationInformation,
            v16,
            LocalGroups,
            LocallyUniqueId,
            v41,
            HIDWORD((*a1)[12].Ptr),
            ProfileBufferLength,
            v46,
            ProfileBuffer,
            v97,
            LogonId,
            Token,
            Quotas[0],
            a10,
            SubStatus);
    v56 = (__int64 *)a1;
    RecordBlackboxInfo(L"UMgrLogonUser", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( v55 < 0 )
    {
      v57 = a10;
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"usermgr.dll", v55, *a10);
      v27 = (unsigned __int16)v55;
      if ( (v55 & 0x1FFF0000) != 0x70000 )
        v27 = v55;
      v75 = v27;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v55);
      }
      v17 = (struct CFveAutoPtr *)lpMem;
      v40 = LocalGroups;
      goto LABEL_215;
    }
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v57 = a10;
    }
    else
    {
      LODWORD(UserDataCount) = *SubStatus;
      v57 = a10;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47LL,
        &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (unsigned int)*a10);
    }
  }
  else
  {
    SeciAllocateAndSetIPAddress(v45, v46, &v87);
    SeciAllocateAndSetCallFlags(v41, &v88);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v58 = SubStatus;
    v54 = AuthenticationInformation;
    v59 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            (SECURITY_LOGON_TYPE)a2,
            AuthenticationPackage,
            AuthenticationInformation,
            v16,
            LocalGroups,
            (PTOKEN_SOURCE)LocallyUniqueId,
            ProfileBuffer,
            v97,
            LogonId,
            Token,
            Quotas[0],
            SubStatus);
    v57 = a10;
    *a10 = v59;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(UserDataCount) = *v58;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v59);
    }
    *(_DWORD *)v108 = 1;
    v56 = (__int64 *)a1;
  }
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*v56 + 64), (RTL_SRWLOCK **)&v97);
  ProfileBuffer = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*v56, &ProfileBuffer) >= 0 )
  {
    v60 = ProfileBuffer;
    if ( ProfileBuffer )
    {
      *(_OWORD *)Quotas = 0LL;
      WLGetTSActivityId(Quotas);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x200000000000LL) )
      {
        LODWORD(LogonId) = *SubStatus;
        v72 = *(_DWORD *)(v56[2] + 88);
        v108 = 0x1000000LL;
        v107 = Quotas;
        UserDataCount = &v107;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v72,
          (__int64)&unk_1400CD705,
          (__int64)(v60 + 1));
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v97);
  if ( *v57 >= 0 )
  {
    v61 = (unsigned int)*SubStatus;
    v24 = 0x80000000LL;
    if ( (int)(v61 + 0x80000000) >= 0 && (_DWORD)v61 != -1073741232 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v61);
  }
  AuthenticationPackage = 0;
  if ( v86 )
  {
    if ( !(unsigned int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v56, &v94)
      && !(unsigned int)CGlobalStore::GetMsv10Package((CGlobalStore *)*v56, &v93) )
    {
      v63 = EASApplyLogonPolicy(LsaHandle, v94, v93, v54, v16, *v57, v98, *Token, (int *)&AuthenticationPackage);
      if ( v63 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x32u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v63);
        }
      }
    }
  }
  *(_DWORD *)(v56[2] + 320) = AuthenticationPackage;
  v17 = (struct CFveAutoPtr *)lpMem;
  v40 = LocalGroups;
LABEL_215:
  if ( v27 )
  {
    *v57 = -1073741715;
    v64 = SubStatus;
    *SubStatus = -1073741595;
  }
  else
  {
    if ( *v57 < 0 )
    {
      v27 = RtlNtStatusToDosError(*v57);
      v75 = v27;
    }
    v64 = SubStatus;
  }
  if ( v40 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v40);
  }
  v66 = v98;
  if ( v98 )
    CFveAutoPtr::Free(v98);
  if ( v17 )
  {
    v67 = GetProcessHeap();
    HeapFree(v67, 0, v17);
  }
  if ( v87 || v88 )
    SeciFreeCallContext(v66, v24, v25, v26, UserDataCount);
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*v56 + 64), (RTL_SRWLOCK **)&Token);
  v109 = (RTL_SRWLOCK **)*v56;
  v68 = v109[41];
  if ( v68 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    v120 = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x200000000000LL) != 0
      && (qword_1400E1790 & 0x200000000000LL) == qword_1400E1790 )
    {
      v79 = v27;
      v80 = *(_DWORD *)(v56[2] + 88);
      v96 = 0x1000000LL;
      v112 = &v120;
      v140 = &v79;
      v141 = 4LL;
      v138 = &v80;
      v139 = 4LL;
      v136 = &v96;
      v137 = 8LL;
      v134 = &v120;
      v135 = 16LL;
      *(_DWORD *)&v110.Id = 184549376;
      *(_DWORD *)&v110.Level = 5;
      v110.Keyword = 0x200000000000LL;
      v128 = off_1400E1780;
      v129 = *(unsigned __int16 *)off_1400E1780;
      v130 = 2;
      v131 = &unk_1400CD6B5;
      v132 = 79;
      v133 = 1;
      EtwEventWriteTransfer(RegHandle, &v110, (LPCGUID)&v68[1], &v120, 6u, (PEVENT_DATA_DESCRIPTOR)&v128);
      v27 = v75;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B2,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8000FFFFLL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&Token);
  if ( v76 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v126, *v57, *v64);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v126);
  return v27;
}
