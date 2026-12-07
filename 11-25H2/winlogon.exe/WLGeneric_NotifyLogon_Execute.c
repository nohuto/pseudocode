/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@G@@55@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionUserManager@@@details@wil@@QEAA_NXZ
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z
 *     ?AddUserToBNO@CUser@@QEAAKK@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsComposableSession@CSession@@QEAAHXZ
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
 *     ?StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     AddUserToWinsta
 *     GetFailedSubscriberName
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsLoadLocalFontsPresent
 *     IsSetUserObjectSecurityPresent
 *     IsThemesOnLogoffPresent
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsUnlockWindowStationPresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WlSecureDesktopiStartup
 *     WluiNotifyUserIsLoggedOn
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_sd
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v2; // r14
  unsigned __int16 *v3; // r15
  int v4; // r13d
  const BYTE *v5; // rdi
  int Ptr; // r12d
  PVOID v7; // rbx
  int v8; // eax
  int v9; // esi
  __int64 *v10; // rcx
  unsigned __int16 v11; // dx
  int IsFirstToSetEvent; // eax
  __int64 v13; // rcx
  CUser *v14; // rcx
  unsigned __int16 v15; // cx
  int v16; // eax
  int PreNotifyEnvironment; // eax
  __int64 v18; // rbx
  __int64 v19; // rcx
  void *NotifyConfig; // rax
  unsigned int v21; // ebx
  CUser *v22; // rcx
  void *v23; // rax
  __int64 FailedSubscriberName; // rdi
  unsigned __int16 *String; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // ecx
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // r13
  unsigned __int16 *v32; // rdi
  RTL_SRWLOCK *v33; // rbx
  ULONG ActiveConsoleId; // eax
  int v35; // ecx
  const char *v36; // r13
  const char *v37; // rcx
  int v38; // edi
  void *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r13
  unsigned __int16 *v44; // rax
  unsigned __int16 *v45; // rbx
  unsigned __int16 *v46; // rbx
  RTL_SRWLOCK *v47; // rbx
  ULONG v48; // eax
  int v49; // ecx
  unsigned __int16 *v50; // rcx
  int v51; // ebx
  int v52; // ebx
  __int64 v53; // rbx
  __int64 Ptr_low; // rcx
  const BYTE *v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  struct _WLSM_GLOBAL_CONTEXT *v58; // rcx
  unsigned __int16 *v59; // rdi
  RTL_SRWLOCK *v60; // rbx
  bool v61; // zf
  int v62; // eax
  unsigned __int16 v63; // ax
  int v64; // r13d
  RTL_SRWLOCK *v65; // rbx
  ULONG v66; // eax
  unsigned int v67; // edi
  RTL_SRWLOCK *v68; // rbx
  int v69; // eax
  unsigned __int16 v70; // dx
  int v71; // r9d
  LANGID ThreadUILanguage; // bx
  CUser *v73; // rcx
  int v74; // ebx
  struct _StateMachineCallContext *v75; // rdi
  int v76; // ebx
  int v77; // eax
  unsigned __int16 v78; // dx
  void *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  CMachine *v83; // rcx
  int v84; // ebx
  char *v85; // rdi
  ULONG v86; // eax
  int v87; // ebx
  RTL_SRWLOCK *v88; // rdi
  int v89; // eax
  __int64 v90; // rdx
  __int64 v91; // r8
  unsigned int v92; // eax
  CMachine *v93; // rcx
  int v94; // eax
  int v95; // eax
  HKEY *v96; // rbx
  unsigned int MachinePolicy; // eax
  int v98; // eax
  int v99; // eax
  void *v100; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v102; // rax
  unsigned int v103; // ebx
  __int64 v104; // r8
  unsigned int v105; // edx
  __int64 v107; // [rsp+20h] [rbp-218h]
  __int64 v108; // [rsp+20h] [rbp-218h]
  unsigned int v109; // [rsp+60h] [rbp-1D8h] BYREF
  int v110; // [rsp+64h] [rbp-1D4h]
  char v111[4]; // [rsp+68h] [rbp-1D0h] BYREF
  int v112; // [rsp+6Ch] [rbp-1CCh] BYREF
  unsigned __int16 *v113; // [rsp+70h] [rbp-1C8h] BYREF
  int v114; // [rsp+78h] [rbp-1C0h] BYREF
  int v115; // [rsp+7Ch] [rbp-1BCh] BYREF
  int v116; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v117; // [rsp+84h] [rbp-1B4h] BYREF
  unsigned __int16 *v118; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned int v119; // [rsp+90h] [rbp-1A8h] BYREF
  int v120; // [rsp+94h] [rbp-1A4h] BYREF
  int v121; // [rsp+98h] [rbp-1A0h] BYREF
  int v122; // [rsp+9Ch] [rbp-19Ch]
  int v123; // [rsp+A0h] [rbp-198h]
  LPVOID lpMem; // [rsp+A8h] [rbp-190h] BYREF
  PSID Sid; // [rsp+B0h] [rbp-188h] BYREF
  struct _StateMachineCallContext *v126; // [rsp+B8h] [rbp-180h] BYREF
  RTL_SRWLOCK *v127; // [rsp+C0h] [rbp-178h] BYREF
  int v128; // [rsp+C8h] [rbp-170h] BYREF
  int v129; // [rsp+CCh] [rbp-16Ch] BYREF
  int v130; // [rsp+D0h] [rbp-168h] BYREF
  unsigned int v131; // [rsp+D4h] [rbp-164h] BYREF
  int v132; // [rsp+D8h] [rbp-160h] BYREF
  unsigned int v133; // [rsp+DCh] [rbp-15Ch] BYREF
  _LUID UserLogonId; // [rsp+E0h] [rbp-158h] BYREF
  int v135; // [rsp+E8h] [rbp-150h] BYREF
  __int64 v136; // [rsp+F0h] [rbp-148h] BYREF
  unsigned __int64 v137; // [rsp+F8h] [rbp-140h] BYREF
  unsigned __int16 *v138; // [rsp+100h] [rbp-138h] BYREF
  RTL_SRWLOCK *v139; // [rsp+108h] [rbp-130h] BYREF
  RTL_SRWLOCK *v140; // [rsp+110h] [rbp-128h] BYREF
  RTL_SRWLOCK *v141; // [rsp+118h] [rbp-120h] BYREF
  __int64 v142; // [rsp+120h] [rbp-118h] BYREF
  void *v143; // [rsp+128h] [rbp-110h] BYREF
  __int64 v144; // [rsp+130h] [rbp-108h] BYREF
  __int128 v145; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v146; // [rsp+150h] [rbp-E8h]
  int v147; // [rsp+160h] [rbp-D8h]
  int v148; // [rsp+164h] [rbp-D4h]
  __int64 v149; // [rsp+168h] [rbp-D0h]
  const BYTE *v150; // [rsp+170h] [rbp-C8h] BYREF
  __int64 v151; // [rsp+178h] [rbp-C0h] BYREF
  __int64 v152; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v153; // [rsp+188h] [rbp-B0h] BYREF
  struct _GUID *v154; // [rsp+190h] [rbp-A8h] BYREF
  __int64 v155; // [rsp+198h] [rbp-A0h] BYREF
  __int128 v156; // [rsp+1A0h] [rbp-98h] BYREF
  __int64 v157; // [rsp+1B0h] [rbp-88h]
  __int128 v158; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v159; // [rsp+1D0h] [rbp-68h]
  struct _GUID v160; // [rsp+1E0h] [rbp-58h] BYREF
  struct _GUID v161; // [rsp+1F0h] [rbp-48h] BYREF

  v126 = a1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xACu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  StartUserLogonToUxShownTest((LPOLESTR *)&v143);
  lpMem = 0LL;
  v118 = 0LL;
  v3 = 0LL;
  v113 = 0LL;
  v119 = 0;
  v110 = 0;
  v117 = 0;
  v4 = 0;
  v115 = 0;
  v112 = 0;
  v114 = 0;
  v116 = 0;
  v5 = 0LL;
  Ptr = (int)v2[4][66].Ptr;
  v120 = Ptr;
  v121 = 0;
  StartSQMSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v7 = v2[4][15].Ptr;
  Sid = v7;
  if ( IsLoadLocalFontsPresent() )
  {
    v8 = AddUserToWinsta((HWINSTA)v2[2][12].Ptr, (char *)v2[2][13].Ptr, v7, v2[4][20].Ptr);
    v9 = v8;
    v109 = v8;
    if ( v8 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_325;
      }
      v11 = 173;
LABEL_11:
      WPP_SF_d(v10[2], v11, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v8);
LABEL_325:
      v64 = v110;
      goto LABEL_326;
    }
    WLEventWriteWinSqmUserSessionChange(&WLEvt_WinSqmUserLogin, (int)v2[2][11].Ptr, v2[4][20].Ptr);
  }
  if ( IsSetUserObjectSecurityPresent() )
  {
    v8 = CSession::SetUserDesktopSecurity((__int64)v2[2], 2, v7);
    v9 = v8;
    v109 = v8;
    if ( v8 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_325;
      }
      v11 = 174;
      goto LABEL_11;
    }
  }
  v8 = CUser::AddUserToBNO((CUser *)v2[4], (unsigned int)v2[2][11].Ptr);
  v9 = v8;
  v109 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 175;
    goto LABEL_11;
  }
  if ( IsUnlockWindowStationPresent() && IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB0u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    UnlockWindowStation((__int64)v2[2][12].Ptr);
    LockWindowStation((__int64)v2[2][12].Ptr);
  }
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstLogon", &v116);
  v109 = IsFirstToSetEvent;
  if ( IsFirstToSetEvent
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB1u,
      (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
      IsFirstToSetEvent);
  }
  v8 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  v9 = v8;
  v109 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 179;
    goto LABEL_11;
  }
  if ( g_TraceRegHandle )
  {
    if ( !v116 || (g_Diagnostics_Status & 2) != 0 )
    {
      v160.Data1 = -1623097062;
      *(_DWORD *)&v160.Data2 = 1118438441;
      *(_DWORD *)v160.Data4 = -724584575;
      *(_DWORD *)&v160.Data4[4] = 524380377;
      WLEventWriteStartStopScenario(v13, &WLDiagEvt_UserBootScenario_Info, &v160, (int)v2[2][11].Ptr);
    }
    else
    {
      v161.Data1 = -2042418677;
      *(_DWORD *)&v161.Data2 = 1306475645;
      *(_DWORD *)v161.Data4 = 790076584;
      *(_DWORD *)&v161.Data4[4] = 1565036714;
      WLEventWriteStartStopScenario(v13, &WLDiagEvt_UserBootScenario_Start, &v161, (int)v2[2][11].Ptr);
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB2u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
    ThemesOnLogon(0LL);
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
  }
  CUser::StopImpersonating(v14);
  v15 = 1013;
  if ( Ptr != 1 )
  {
    v15 = 1009;
  }
  WlDisplayStatusByResourceId(v15, 4, 0x20u, (__int64)v2[4]);
  if ( IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
  {
    v16 = CrossContainerAuthHelperConfigureGuestMachine();
    if ( v16 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"CrossContainerAuthHelper.dll", v16, 0);
    }
  }
  v8 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  v9 = v8;
  v109 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 182;
    goto LABEL_11;
  }
  v110 = 1;
  PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment((CUser *)v2[4], (unsigned __int16 **)&lpMem);
  v9 = PreNotifyEnvironment;
  v109 = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB4u,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        PreNotifyEnvironment);
    }
    goto LABEL_325;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB5u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  wil::srwlock::lock_shared(*v2 + 8, &v127);
  v142 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v142) >= 0 )
  {
    v18 = v142;
    if ( v142 )
    {
      v160 = 0LL;
      WLGetTSActivityId(&v160);
      if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
      {
        v136 = 0x1000000LL;
        v137 = (unsigned __int64)&v160;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v19,
          byte_1400CC1E9,
          (const GUID *)(v18 + 8),
          &v160,
          (__int64 *)&v137,
          (__int64)&v136);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v127);
  if ( LODWORD(v2[2][48].Ptr) )
  {
    v121 = 1;
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
  v9 = InternalNotifyExecute(
         (__int64)NotifyConfig,
         2,
         (ULONGLONG)&v121,
         (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
         0LL,
         (unsigned __int16 *)lpMem);
  v109 = v9;
  v21 = v9;
  if ( !v9 )
  {
    v4 = 1;
    v115 = 1;
    v9 = g_dwCreateSessionRet;
    v109 = g_dwCreateSessionRet;
    v21 = g_dwCreateSessionRet;
  }
  FailPreviousUserLogonUxShownTest();
  SetCorrelationIdForUserLogonToUxShownTest((const BYTE **)&v143, v4);
  CUser::StopImpersonating(v22);
  v110 = 0;
  if ( !v21 )
  {
    v36 = (const char *)&pPassword;
    goto LABEL_127;
  }
  if ( v21 != 1753 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB8u,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        v9);
    }
    v3 = MyFormatMessage(v9);
    v113 = v3;
    if ( v3 )
    {
      v23 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
      FailedSubscriberName = GetFailedSubscriberName((__int64)v23);
      v136 = FailedSubscriberName;
      v149 = FailedSubscriberName;
      if ( FailedSubscriberName )
      {
        String = AllocAndLoadString(0x76Fu, (struct CUser *)v2[4]);
        v138 = String;
        if ( String )
        {
          v26 = -1LL;
          v27 = -1LL;
          do
          {
            ++v27;
          }
          while ( String[v27] );
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( v3[v28] );
          v29 = v28 + v27;
          do
          {
            ++v26;
          }
          while ( *(_WORD *)(FailedSubscriberName + 2 * v26) );
          v137 = (unsigned int)(v29 + v26 + 1);
          v30 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v137);
          v31 = v30;
          if ( v30 )
          {
            if ( (int)StringCchPrintfW(v30, v137, String, FailedSubscriberName, v3) < 0 )
            {
              *v31 = 0;
            }
            LocalFree(v3);
            v3 = v31;
            v113 = v31;
          }
          UHHeapFree((void **)&v138);
        }
      }
      v32 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
      v118 = v32;
      v146 = 0LL;
      v33 = v2[2];
      ActiveConsoleId = RtlGetActiveConsoleId();
      v35 = 120000;
      if ( ActiveConsoleId != LODWORD(v33[11].Ptr) )
      {
        v35 = 30000;
      }
      v158 = 0LL;
      v159 = v146;
      ToSetTimeout(v35, (__int64)&v158);
      v36 = (const char *)&pPassword;
      v37 = (const char *)&pPassword;
      if ( v32 )
      {
        v37 = (const char *)v32;
      }
      WlDisplayMessage(v37, (const char *)v3, 0, &v119);
      ToResetTimeout();
      if ( v32 )
      {
        UHHeapFree((void **)&v118);
      }
      LocalFree(v3);
      v3 = 0LL;
      v113 = 0LL;
      v5 = (const BYTE *)v136;
      v112 = 1;
    }
    else
    {
      v36 = (const char *)&pPassword;
      v112 = 1;
    }
    goto LABEL_127;
  }
  v38 = (int)v2[4][19].Ptr;
  v114 = v38;
  v148 = v38;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB7u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  v3 = AllocAndLoadString((v38 != 0) + 1900, (struct CUser *)v2[4]);
  v113 = v3;
  v39 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
  v40 = GetFailedSubscriberName((__int64)v39);
  v5 = (const BYTE *)v40;
  v149 = v40;
  if ( v3 )
  {
    if ( v40 )
    {
      v41 = -1LL;
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( v3[v42] );
      do
      {
        ++v41;
      }
      while ( *(_WORD *)&v5[2 * v41] );
      v43 = (unsigned int)(v42 + v41 + 1);
      v44 = (unsigned __int16 *)WLAlloc(2 * v43);
      v45 = v44;
      if ( v44 )
      {
        StringCchPrintfW(v44, (unsigned int)v43, v3, v5);
        UHHeapFree((void **)&v113);
        v3 = v45;
        v113 = v45;
      }
    }
    if ( v114 )
    {
      v117 = 1;
      v147 = 1;
      v36 = (const char *)&pPassword;
      v46 = v118;
    }
    else
    {
      v118 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
      v146 = 0LL;
      v47 = v2[2];
      v48 = RtlGetActiveConsoleId();
      v49 = 120000;
      if ( v48 != LODWORD(v47[11].Ptr) )
      {
        v49 = 30000;
      }
      v156 = 0LL;
      v157 = v146;
      ToSetTimeout(v49, (__int64)&v156);
      v36 = (const char *)&pPassword;
      v50 = (unsigned __int16 *)&pPassword;
      v46 = v118;
      if ( v118 )
      {
        v50 = v118;
      }
      WlDisplayMessage((const char *)v50, (const char *)v3, 16, &v119);
      ToResetTimeout();
      UHHeapFree((void **)&v113);
      v3 = v113;
    }
    if ( v46 )
    {
      UHHeapFree((void **)&v118);
      v51 = v112;
      if ( !v114 )
      {
        v51 = 1;
      }
      v112 = v51;
      goto LABEL_127;
    }
  }
  else
  {
    v36 = (const char *)&pPassword;
  }
  v52 = v112;
  if ( !v114 )
  {
    v52 = 1;
  }
  v112 = v52;
LABEL_127:
  wil::srwlock::lock_shared(*v2 + 8, (RTL_SRWLOCK **)&v138);
  v144 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v144) >= 0 )
  {
    v53 = v144;
    if ( v144 )
    {
      v160 = 0LL;
      WLGetTSActivityId(&v160);
      if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
      {
        v116 = v9;
        Ptr_low = LODWORD(v2[2][11].Ptr);
        v135 = (int)v2[2][11].Ptr;
        v55 = &pPassword;
        if ( v5 )
        {
          v55 = v5;
        }
        v150 = v55;
        v128 = v115;
        v153 = 0x1000000LL;
        v139 = (RTL_SRWLOCK *)&v160;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          Ptr_low,
          byte_1400CC14D,
          (const GUID *)(v53 + 8),
          &v160,
          (__int64 *)&v139,
          (__int64)&v153,
          (__int64)&v128,
          (__int64)&v114,
          &v150,
          (__int64)&v135,
          (__int64)&v116);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v138);
  if ( v112 )
  {
    goto LABEL_325;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
    1u,
    v56,
    v57);
  if ( ShouldLoadAadCredKeyFromProfile(v58) )
  {
    v112 = 0;
    v9 = CUser::ConfirmCredKeyAvailablePostProfileLoad((CUser *)v2[4], &v112);
    if ( v9 < 0 || !v112 )
    {
      if ( v9 >= 0 )
      {
        v9 = 0;
        if ( !v112 )
        {
          v9 = 6001;
        }
      }
      else if ( (v9 & 0x1FFF0000) == 0x70000 )
      {
        v9 = (unsigned __int16)v9;
      }
      v109 = v9;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xB9u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v9);
      }
      WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>((int *)&v109);
      v3 = AllocAndLoadString(0x1B58u, (struct CUser *)v2[4]);
      v113 = v3;
      if ( v3 )
      {
        v59 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
        v118 = v59;
        v157 = 0LL;
        v60 = v2[2];
        v61 = RtlGetActiveConsoleId() == LODWORD(v60[11].Ptr);
        v62 = 120000;
        if ( !v61 )
        {
          v62 = 30000;
        }
        v145 = 0LL;
        v146 = v157;
        ToSetTimeout(v62, (__int64)&v145);
        if ( v59 )
        {
          v36 = (const char *)v59;
        }
        WlDisplayMessage(v36, (const char *)v3, 16, &v119);
        ToResetTimeout();
        if ( v59 )
        {
          UHHeapFree((void **)&v118);
        }
        UHHeapFree((void **)&v113);
        v3 = v113;
      }
      goto LABEL_325;
    }
  }
  v63 = 1013;
  if ( v120 != 1 )
  {
    v63 = 1009;
  }
  WlDisplayStatusByResourceId(v63, 4, 0x20u, (__int64)v2[4]);
  v109 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  if ( v109 )
  {
    v64 = v110;
    v9 = 0;
  }
  else
  {
    v64 = 1;
    v110 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBAu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    if ( IsLoadLocalFontsPresent() )
    {
      UserLogonId = 0LL;
      UserLogonId = (_LUID)v2[4][16].Ptr;
      v65 = v2[2];
      v66 = RtlLengthSid(Sid);
      SetWindowStationUser((HWINSTA)v65[12].Ptr, &UserLogonId, Sid, v66);
    }
    v67 = 1;
    v122 = 1;
    v68 = v2[2];
    if ( RtlGetActiveConsoleId() == LODWORD(v68[11].Ptr) )
    {
      v111[0] = 0;
      if ( IsWinStationConnectAndLockDesktopPresent()
        && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v111) )
      {
        v69 = 1;
        if ( v111[0] )
        {
          v69 = 5;
        }
        v67 = v69;
        v122 = v69;
      }
      else
      {
        v111[0] = 0;
      }
    }
    else
    {
      v67 = 5;
      v122 = 5;
    }
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, v67);
      if ( !(unsigned int)UpdatePerUserSystemParameters(v67)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBBu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, v67);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBCu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
      ThemesOnLogon(1LL);
      WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
    }
    v9 = CUser::OpenHKeyCurrentUser(&v2[4]->Ptr);
    v109 = v9;
    if ( v9 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v70 = 189;
        v71 = v9;
LABEL_190:
        WPP_SF_d(v10[2], v70, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v71);
        goto LABEL_326;
      }
      goto LABEL_326;
    }
    v9 = 0;
    ThreadUILanguage = 0;
    if ( IsWinLogonExtPresent() )
    {
      ThreadUILanguage = GetThreadUILanguage();
    }
    CUser::StopImpersonating(v73);
    v64 = 0;
    v110 = 0;
    if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiNotifyUserIsLoggedOn", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(&v145, 0);
        WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)&v145);
      }
      else
      {
        WluiNotifyUserIsLoggedOn(ThreadUILanguage);
      }
      RecordBlackboxInfo(L"WluiNotifyUserIsLoggedOn", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::IsComposableSession((CSession *)v2[2])
    && *((_DWORD *)v126 + 16) != 31 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBEu,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        (int)v2[2][11].Ptr);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionUserManager>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionUserManager>::GetImpl'::`2'::impl) )
    {
      if ( IsUMgrLaunchShellInfrastructureHostPresent() )
      {
        v74 = UMgrInformUserLogon((__int64)v2[4][17].Ptr);
        if ( (v74 & 0x1FFF0000) == 0x70000 )
        {
          v74 = (unsigned __int16)v74;
        }
        wil::srwlock::lock_shared(*v2 + 8, &v139);
        v126 = 0LL;
        if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v126) >= 0 )
        {
          v75 = v126;
          if ( v126 )
          {
            v160 = 0LL;
            WLGetTSActivityId(&v160);
            if ( (unsigned int)dword_1400E0778 > 5 )
            {
              v120 = v74;
              v117 = (unsigned int)v2[2][11].Ptr;
              v151 = 0x1000000LL;
              v140 = (RTL_SRWLOCK *)&v160;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v117,
                byte_1400CC0E9,
                (const GUID *)((char *)v75 + 8),
                &v160,
                (__int64 *)&v140,
                (__int64)&v151,
                (__int64)&v117,
                (__int64)&v120);
            }
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v139);
        if ( v74
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC0u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v74);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBFu,
        (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
        (int)v2[2][11].Ptr);
    }
    v76 = 0;
    v123 = 0;
    v77 = CUser::ImpersonateUser((CUser *)v2[4], 0);
    v109 = v77;
    if ( v77 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_239;
      }
      v78 = 193;
    }
    else
    {
      v76 = 1;
      v123 = 1;
      if ( IsDwmpStartWinlogonMouseThreadPresent() )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC2u,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            (int)v2[2][11].Ptr);
        }
        DwmpTerminateSessionProcess(0LL);
      }
      v79 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
      v77 = InternalNotifyExecute((__int64)v79, 14, 0LL, 0LL, 0LL, 0LL);
      v109 = v77;
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_239;
      }
      v78 = 195;
    }
    WPP_SF_d(v10[2], v78, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v77);
LABEL_239:
    if ( v76 )
    {
      CUser::StopImpersonating((CUser *)v10);
    }
    v109 = 0;
    goto LABEL_326;
  }
  v115 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v129 = 0;
      LODWORD(v107) = 4;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, (__int64)&v115, v107, (__int64)&v129)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v108) = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v80, v81, v82, v108);
      }
    }
  }
  if ( v115 == 8 )
  {
    goto LABEL_281;
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v84 = UMgrInformUserLogon((__int64)v2[4][17].Ptr);
    if ( (v84 & 0x1FFF0000) == 0x70000 )
    {
      v84 = (unsigned __int16)v84;
    }
    v109 = v84;
    wil::srwlock::lock_shared(*v2 + 8, &v140);
    Sid = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &Sid) >= 0 )
    {
      v85 = (char *)Sid;
      if ( Sid )
      {
        v160 = 0LL;
        WLGetTSActivityId(&v160);
        if ( (unsigned int)dword_1400E0778 > 5 )
        {
          v130 = v84;
          v131 = (unsigned int)v2[2][11].Ptr;
          v152 = 0x1000000LL;
          v141 = (RTL_SRWLOCK *)&v160;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v131,
            byte_1400CC0E9,
            (const GUID *)(v85 + 8),
            &v160,
            (__int64 *)&v141,
            (__int64)&v152,
            (__int64)&v131,
            (__int64)&v130);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v140);
    if ( v84 )
    {
      v83 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC4u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v84);
      }
      v109 = 0;
    }
  }
  if ( !(unsigned int)CMachine::IsSiHostIntegrationEnabled(v83) )
  {
LABEL_281:
    v89 = WlSecureDesktopiStartup(v2[4][20].Ptr);
    if ( v89 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC8u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v89);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
    v92 = CUser::ApplyLogonHoursRestrictions((CUser *)v2[4], v90, v91);
    v9 = v92;
    v109 = v92;
    if ( v92 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v70 = 201;
        v71 = v92;
        goto LABEL_190;
      }
    }
    else
    {
      if ( v117 )
      {
        v94 = WlRemindersDisplay(7, v3, 0LL, 1);
        v109 = v94;
        if ( v94
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCAu,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v94);
        }
        UHHeapFree((void **)&v113);
        v9 = 0;
        v109 = 0;
        v3 = v113;
      }
      if ( LODWORD(v2[4][19].Ptr) && CMachine::IsAuditingLogFull(v93) )
      {
        v95 = WlRemindersDisplay(2, 0LL, 0LL, 1);
        v109 = v95;
        if ( v95
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCBu,
            (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
            v95);
        }
        v9 = 0;
        v109 = 0;
      }
      v96 = (HKEY *)v2[4];
      MachinePolicy = CMachine::GetMachinePolicy((CMachine *)v2[1], L"ReportControllerMissing", 0xFFFFFFFF);
      LOBYTE(v98) = CUser::ShouldReportCachedLogon(v96, MachinePolicy);
      if ( v98 )
      {
        v99 = WlRemindersDisplay(6, 0LL, 0LL, 1);
        v109 = v99;
        if ( v99 )
        {
          v10 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCCu,
              (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
              v99);
          }
        }
        v9 = 0;
        v109 = 0;
      }
    }
    goto LABEL_326;
  }
  v86 = CSession::SubscribeForWnfNotifications((PWNF_USER_SUBSCRIPTION *)v2[2]);
  v9 = v86;
  v109 = v86;
  if ( !v86 )
  {
    RecordBlackboxInfo(L"UMgrLaunchShellInfrastructureHost", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v87 = UMgrLaunchShellInfrastructureHost((__int64)v2[4][15].Ptr);
    RecordBlackboxInfo(L"UMgrLaunchShellInfrastructureHost", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (v87 & 0x1FFF0000) == 0x70000 )
    {
      v87 = (unsigned __int16)v87;
    }
    v109 = v87;
    wil::srwlock::lock_shared(*v2 + 8, &v141);
    v127 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v127) >= 0 )
    {
      v88 = v127;
      if ( v127 )
      {
        v160 = 0LL;
        WLGetTSActivityId(&v160);
        if ( (unsigned int)dword_1400E0778 > 5 )
        {
          v132 = v87;
          v133 = (unsigned int)v2[2][11].Ptr;
          v155 = 0x1000000LL;
          v154 = &v160;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v133,
            byte_1400CC087,
            (const GUID *)&v88[1],
            &v160,
            (__int64 *)&v154,
            (__int64)&v155,
            (__int64)&v133,
            (__int64)&v132);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v141);
    if ( v87 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC6u,
          (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
          v87);
      }
      v109 = 0;
    }
    goto LABEL_281;
  }
  v10 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v70 = 197;
    v71 = v86;
    goto LABEL_190;
  }
LABEL_326:
  if ( v64 )
  {
    CUser::StopImpersonating((CUser *)v10);
  }
  v100 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v100);
  }
  if ( v3 )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v3);
  }
  v103 = 13;
  if ( v9 )
  {
    if ( ::lpMem )
    {
      v104 = *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 8LL);
      v105 = 1;
      goto LABEL_337;
    }
  }
  else if ( ::lpMem )
  {
    v104 = **((_QWORD **)::lpMem + 4);
    v105 = 0;
LABEL_337:
    v103 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)::lpMem, v105, v104, 0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v143);
  return v103;
}
