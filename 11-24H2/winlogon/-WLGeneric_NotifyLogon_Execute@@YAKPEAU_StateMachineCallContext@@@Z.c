/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400018F0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x140001D4C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@G@@55@Z @ 0x140001EBC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140001EBC.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x1400060C0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     AddUserToWinsta @ 0x14000C0D0 (AddUserToWinsta.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14000C26C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14000E280 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140012BD8 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14001B004 (WluiNotifyUserIsLoggedOn.c)
 *     WlSecureDesktopiStartup @ 0x14002787C (WlSecureDesktopiStartup.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002E514 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140030170 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@w.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400370D0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003ABEC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003C62C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14003CD28 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040544 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004116C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140042758 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x140043488 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140043A3C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140043BA4 (-_IsFirstToSetEvent@@YAKPEBGAEAH@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140044800 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140064728 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140064CBC (-StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400650AC (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140066EE8 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400683A8 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400685A0 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x1400685F4 (IsUnlockWindowStationPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068AF0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140069590 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140069670 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ??$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14007BEA0 (--$ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14007F020 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x140081DDC (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1400823CC (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionUserManager@@@details@wil@@QEAA_NXZ @ 0x140085F20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionUserManager@@@detai.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14008ACF0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?IsComposableSession@CSession@@QEAAHXZ @ 0x140090074 (-IsComposableSession@CSession@@QEAAHXZ.c)
 *     WPP_SF_sd @ 0x1400919CC (WPP_SF_sd_ea_1400919CC.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140094AD8 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009DBF4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x1400A20EC (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v2; // r14
  unsigned __int16 *v3; // r15
  unsigned int v4; // r13d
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
  unsigned int v35; // ecx
  const unsigned __int16 *v36; // r13
  const unsigned __int16 *v37; // rcx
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
  unsigned int v49; // ecx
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
  unsigned int v62; // eax
  unsigned __int16 v63; // ax
  int v64; // r13d
  RTL_SRWLOCK *v65; // rbx
  ULONG v66; // eax
  unsigned int v67; // edi
  RTL_SRWLOCK *v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  unsigned __int16 v73; // dx
  int v74; // r9d
  LANGID ThreadUILanguage; // bx
  CUser *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  int v79; // ebx
  struct _StateMachineCallContext *v80; // rdi
  int v81; // ebx
  int v82; // eax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  unsigned __int16 v87; // dx
  void *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  char LastError; // al
  int v92; // edx
  int v93; // r8d
  int v94; // r9d
  CMachine *v95; // rcx
  int v96; // ebx
  PSID v97; // rdi
  ULONG v98; // eax
  int v99; // ebx
  RTL_SRWLOCK *v100; // rdi
  int v101; // eax
  unsigned int v102; // eax
  CMachine *v103; // rcx
  int v104; // eax
  int v105; // eax
  CUser *v106; // rbx
  unsigned int MachinePolicy; // eax
  int v108; // eax
  void *v109; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v111; // rax
  unsigned int v112; // ebx
  __int64 v113; // r8
  unsigned int v114; // edx
  unsigned int v116; // [rsp+60h] [rbp-1D8h] BYREF
  int v117; // [rsp+64h] [rbp-1D4h]
  char v118[4]; // [rsp+68h] [rbp-1D0h] BYREF
  int v119; // [rsp+6Ch] [rbp-1CCh] BYREF
  unsigned __int16 *v120; // [rsp+70h] [rbp-1C8h] BYREF
  int v121; // [rsp+78h] [rbp-1C0h] BYREF
  int v122; // [rsp+7Ch] [rbp-1BCh] BYREF
  int v123; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v124; // [rsp+84h] [rbp-1B4h]
  unsigned __int16 *v125; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned int v126; // [rsp+90h] [rbp-1A8h] BYREF
  int v127; // [rsp+94h] [rbp-1A4h]
  int v128; // [rsp+98h] [rbp-1A0h] BYREF
  int v129; // [rsp+9Ch] [rbp-19Ch]
  int v130; // [rsp+A0h] [rbp-198h]
  LPVOID lpMem; // [rsp+A8h] [rbp-190h] BYREF
  PSID Sid; // [rsp+B0h] [rbp-188h] BYREF
  struct _StateMachineCallContext *v133; // [rsp+B8h] [rbp-180h] BYREF
  RTL_SRWLOCK *v134; // [rsp+C0h] [rbp-178h] BYREF
  int v135; // [rsp+C8h] [rbp-170h] BYREF
  _DWORD v136[2]; // [rsp+CCh] [rbp-16Ch] BYREF
  unsigned int v137; // [rsp+D4h] [rbp-164h]
  int v138; // [rsp+D8h] [rbp-160h]
  unsigned int v139; // [rsp+DCh] [rbp-15Ch]
  PVOID v140; // [rsp+E0h] [rbp-158h] BYREF
  int v141; // [rsp+E8h] [rbp-150h]
  __int64 v142; // [rsp+F0h] [rbp-148h]
  unsigned __int64 v143; // [rsp+F8h] [rbp-140h]
  unsigned __int16 *v144; // [rsp+100h] [rbp-138h] BYREF
  RTL_SRWLOCK *v145; // [rsp+108h] [rbp-130h] BYREF
  RTL_SRWLOCK *v146; // [rsp+110h] [rbp-128h] BYREF
  RTL_SRWLOCK *v147; // [rsp+118h] [rbp-120h] BYREF
  __int64 v148; // [rsp+120h] [rbp-118h] BYREF
  void *v149; // [rsp+128h] [rbp-110h] BYREF
  __int64 v150; // [rsp+130h] [rbp-108h] BYREF
  __int128 v151; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v152; // [rsp+150h] [rbp-E8h]
  int v153; // [rsp+160h] [rbp-D8h]
  int v154; // [rsp+164h] [rbp-D4h]
  __int64 v155; // [rsp+168h] [rbp-D0h]
  _QWORD v156[3]; // [rsp+170h] [rbp-C8h] BYREF
  _QWORD v157[3]; // [rsp+188h] [rbp-B0h] BYREF
  __int128 v158; // [rsp+1A0h] [rbp-98h] BYREF
  __int64 v159; // [rsp+1B0h] [rbp-88h]
  __int128 v160; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v161; // [rsp+1D0h] [rbp-68h]
  struct _GUID v162; // [rsp+1E0h] [rbp-58h] BYREF
  struct _GUID v163; // [rsp+1F0h] [rbp-48h] BYREF

  v133 = a1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xADu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  StartUserLogonToUxShownTest(&v149);
  lpMem = 0LL;
  v125 = 0LL;
  v3 = 0LL;
  v120 = 0LL;
  v126 = 0;
  v117 = 0;
  v124 = 0;
  v4 = 0;
  v122 = 0;
  v119 = 0;
  v121 = 0;
  v123 = 0;
  v5 = 0LL;
  Ptr = (int)v2[4][66].Ptr;
  v127 = Ptr;
  v128 = 0;
  StartSQMSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v7 = v2[4][15].Ptr;
  Sid = v7;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v8 = AddUserToWinsta((HWINSTA)v2[2][12].Ptr, (char *)v2[2][13].Ptr, v7, v2[4][20].Ptr);
    v9 = v8;
    v116 = v8;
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
LABEL_11:
      WPP_SF_d(v10[2], v11, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v8);
LABEL_325:
      v64 = v117;
      goto LABEL_326;
    }
    WLEventWriteWinSqmUserSessionChange(&WLEvt_WinSqmUserLogin, (int)v2[2][11].Ptr, v2[4][20].Ptr);
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    v8 = CSession::SetUserDesktopSecurity((__int64)v2[2], 2);
    v9 = v8;
    v116 = v8;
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
  }
  v8 = CUser::AddUserToBNO((CUser *)v2[4], (unsigned int)v2[2][11].Ptr);
  v9 = v8;
  v116 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 176;
    goto LABEL_11;
  }
  if ( (unsigned __int8)IsUnlockWindowStationPresent() && (unsigned __int8)IsUnlockWindowStationPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB1u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    UnlockWindowStation(v2[2][12].Ptr);
    LockWindowStation(v2[2][12].Ptr);
  }
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstLogon", &v123);
  v116 = IsFirstToSetEvent;
  if ( IsFirstToSetEvent
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB2u,
      (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
      IsFirstToSetEvent);
  }
  v8 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  v9 = v8;
  v116 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 180;
    goto LABEL_11;
  }
  if ( g_TraceRegHandle )
  {
    if ( !v123 || (g_Diagnostics_Status & 2) != 0 )
    {
      v162.Data1 = -1623097062;
      *(_DWORD *)&v162.Data2 = 1118438441;
      *(_DWORD *)v162.Data4 = -724584575;
      *(_DWORD *)&v162.Data4[4] = 524380377;
      WLEventWriteStartStopScenario(v13, &WLDiagEvt_UserBootScenario_Info, &v162, (int)v2[2][11].Ptr);
    }
    else
    {
      v163.Data1 = -2042418677;
      *(_DWORD *)&v163.Data2 = 1306475645;
      *(_DWORD *)v163.Data4 = 790076584;
      *(_DWORD *)&v163.Data4[4] = 1565036714;
      WLEventWriteStartStopScenario(v13, &WLDiagEvt_UserBootScenario_Start, &v163, (int)v2[2][11].Ptr);
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB3u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Start);
    ThemesOnLogon(0LL);
    WLEventWrite(&WLEvt_ThemesOnLogonPre_Stop);
  }
  CUser::StopImpersonating(v14);
  v15 = 1013;
  if ( Ptr != 1 )
    v15 = 1009;
  WlDisplayStatusByResourceId(v15, 4u, 0x20u, (__int64)v2[4]);
  if ( (unsigned __int8)IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
  {
    v16 = CrossContainerAuthHelperConfigureGuestMachine();
    if ( v16 < 0 )
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"CrossContainerAuthHelper.dll", v16, 0);
  }
  v8 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  v9 = v8;
  v116 = v8;
  if ( v8 )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_325;
    }
    v11 = 183;
    goto LABEL_11;
  }
  v117 = 1;
  PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment((CUser *)v2[4], (unsigned __int16 **)&lpMem);
  v9 = PreNotifyEnvironment;
  v116 = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v10 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB5u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        PreNotifyEnvironment);
    }
    goto LABEL_325;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB6u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  wil::srwlock::lock_shared(*v2 + 8, &v134);
  v148 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v148) >= 0 )
  {
    v18 = v148;
    if ( v148 )
    {
      v162 = 0LL;
      WLGetTSActivityId(&v162);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x400000000000LL) )
      {
        v142 = 0x1000000LL;
        v143 = (unsigned __int64)&v162;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v19,
          (__int64)&unk_1400CD241,
          v18 + 8);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v134);
  if ( LODWORD(v2[2][48].Ptr) )
    v128 = 1;
  NotifyConfig = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
  v9 = InternalNotifyExecute(
         (__int64)NotifyConfig,
         2,
         (__int64)&v128,
         (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
         0LL,
         (__int64)lpMem);
  v116 = v9;
  v21 = v9;
  if ( !v9 )
  {
    v4 = 1;
    v122 = 1;
    v9 = g_dwCreateSessionRet;
    v116 = g_dwCreateSessionRet;
    v21 = g_dwCreateSessionRet;
  }
  FailPreviousUserLogonUxShownTest();
  SetCorrelationIdForUserLogonToUxShownTest(&v149, v4);
  CUser::StopImpersonating(v22);
  v117 = 0;
  if ( !v21 )
  {
    v36 = (const unsigned __int16 *)&pPassword;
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
        0xB9u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        v9);
    }
    v3 = MyFormatMessage(v9);
    v120 = v3;
    if ( v3 )
    {
      v23 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
      FailedSubscriberName = GetFailedSubscriberName(v23);
      v142 = FailedSubscriberName;
      v155 = FailedSubscriberName;
      if ( FailedSubscriberName )
      {
        String = AllocAndLoadString(0x76Fu, (struct CUser *)v2[4]);
        v144 = String;
        if ( String )
        {
          v26 = -1LL;
          v27 = -1LL;
          do
            ++v27;
          while ( String[v27] );
          v28 = -1LL;
          do
            ++v28;
          while ( v3[v28] );
          v29 = v28 + v27;
          do
            ++v26;
          while ( *(_WORD *)(FailedSubscriberName + 2 * v26) );
          v143 = (unsigned int)(v29 + v26 + 1);
          v30 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v143);
          v31 = v30;
          if ( v30 )
          {
            if ( (int)StringCchPrintfW(v30, v143, String, FailedSubscriberName, v3) < 0 )
              *v31 = 0;
            LocalFree(v3);
            v3 = v31;
            v120 = v31;
          }
          UHHeapFree((void **)&v144);
        }
      }
      v32 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
      v125 = v32;
      v152 = 0LL;
      v33 = v2[2];
      ActiveConsoleId = RtlGetActiveConsoleId();
      v35 = 120000;
      if ( ActiveConsoleId != LODWORD(v33[11].Ptr) )
        v35 = 30000;
      v160 = 0LL;
      v161 = v152;
      ToSetTimeout(v35, (__int64)&v160);
      v36 = (const unsigned __int16 *)&pPassword;
      v37 = (const unsigned __int16 *)&pPassword;
      if ( v32 )
        v37 = v32;
      WlDisplayMessage(v37, v3, 0, &v126);
      ToResetTimeout();
      if ( v32 )
        UHHeapFree((void **)&v125);
      LocalFree(v3);
      v3 = 0LL;
      v120 = 0LL;
      v5 = (const BYTE *)v142;
      v119 = 1;
    }
    else
    {
      v36 = (const unsigned __int16 *)&pPassword;
      v119 = 1;
    }
    goto LABEL_127;
  }
  v38 = (int)v2[4][19].Ptr;
  v121 = v38;
  v154 = v38;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB8u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  v3 = AllocAndLoadString((v38 != 0) + 1900, (struct CUser *)v2[4]);
  v120 = v3;
  v39 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
  v40 = GetFailedSubscriberName(v39);
  v5 = (const BYTE *)v40;
  v155 = v40;
  if ( v3 )
  {
    if ( v40 )
    {
      v41 = -1LL;
      v42 = -1LL;
      do
        ++v42;
      while ( v3[v42] );
      do
        ++v41;
      while ( *(_WORD *)&v5[2 * v41] );
      v43 = (unsigned int)(v42 + v41 + 1);
      v44 = (unsigned __int16 *)WLAlloc(2 * v43);
      v45 = v44;
      if ( v44 )
      {
        StringCchPrintfW(v44, (unsigned int)v43, v3, v5);
        UHHeapFree((void **)&v120);
        v3 = v45;
        v120 = v45;
      }
    }
    if ( v121 )
    {
      v124 = 1;
      v153 = 1;
      v36 = (const unsigned __int16 *)&pPassword;
      v46 = v125;
    }
    else
    {
      v125 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
      v152 = 0LL;
      v47 = v2[2];
      v48 = RtlGetActiveConsoleId();
      v49 = 120000;
      if ( v48 != LODWORD(v47[11].Ptr) )
        v49 = 30000;
      v158 = 0LL;
      v159 = v152;
      ToSetTimeout(v49, (__int64)&v158);
      v36 = (const unsigned __int16 *)&pPassword;
      v50 = (unsigned __int16 *)&pPassword;
      v46 = v125;
      if ( v125 )
        v50 = v125;
      WlDisplayMessage(v50, v3, 0x10u, &v126);
      ToResetTimeout();
      UHHeapFree((void **)&v120);
      v3 = v120;
    }
    if ( v46 )
    {
      UHHeapFree((void **)&v125);
      v51 = v119;
      if ( !v121 )
        v51 = 1;
      v119 = v51;
      goto LABEL_127;
    }
  }
  else
  {
    v36 = (const unsigned __int16 *)&pPassword;
  }
  v52 = v119;
  if ( !v121 )
    v52 = 1;
  v119 = v52;
LABEL_127:
  wil::srwlock::lock_shared(*v2 + 8, (RTL_SRWLOCK **)&v144);
  v150 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v150) >= 0 )
  {
    v53 = v150;
    if ( v150 )
    {
      v162 = 0LL;
      WLGetTSActivityId(&v162);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x400000000000LL) )
      {
        v123 = v9;
        Ptr_low = LODWORD(v2[2][11].Ptr);
        v141 = (int)v2[2][11].Ptr;
        v55 = &pPassword;
        if ( v5 )
          v55 = v5;
        v156[0] = v55;
        v135 = v122;
        v157[0] = 0x1000000LL;
        v145 = (RTL_SRWLOCK *)&v162;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          Ptr_low,
          (__int64)&unk_1400CD1A5,
          v53 + 8,
          (__int64)&v162,
          (__int64)&v145,
          (__int64)v157,
          (__int64)&v135,
          (__int64)&v121,
          v156);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v144);
  if ( v119 )
    goto LABEL_325;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetImpl'::`2'::impl,
    1u,
    v56,
    v57);
  if ( ShouldLoadAadCredKeyFromProfile(v58) )
  {
    v119 = 0;
    v9 = CUser::ConfirmCredKeyAvailablePostProfileLoad((CUser *)v2[4], &v119);
    if ( v9 < 0 || !v119 )
    {
      if ( v9 >= 0 )
      {
        v9 = 0;
        if ( !v119 )
          v9 = 6001;
      }
      else if ( (v9 & 0x1FFF0000) == 0x70000 )
      {
        v9 = (unsigned __int16)v9;
      }
      v116 = v9;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBAu,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v9);
      }
      WinlogonProvider::ForceLogOffAadUserAsDpApiCredKeyDecryptionFailed<unsigned long &>(&v116);
      v3 = AllocAndLoadString(0x1B58u, (struct CUser *)v2[4]);
      v120 = v3;
      if ( v3 )
      {
        v59 = AllocAndLoadString(0x3E8u, (struct CUser *)v2[4]);
        v125 = v59;
        v159 = 0LL;
        v60 = v2[2];
        v61 = RtlGetActiveConsoleId() == LODWORD(v60[11].Ptr);
        v62 = 120000;
        if ( !v61 )
          v62 = 30000;
        v151 = 0LL;
        v152 = v159;
        ToSetTimeout(v62, (__int64)&v151);
        if ( v59 )
          v36 = v59;
        WlDisplayMessage(v36, v3, 0x10u, &v126);
        ToResetTimeout();
        if ( v59 )
          UHHeapFree((void **)&v125);
        UHHeapFree((void **)&v120);
        v3 = v120;
      }
      goto LABEL_325;
    }
  }
  v63 = 1013;
  if ( v127 != 1 )
    v63 = 1009;
  WlDisplayStatusByResourceId(v63, 4u, 0x20u, (__int64)v2[4]);
  v116 = CUser::ImpersonateUser((CUser *)v2[4], 0);
  if ( v116 )
  {
    v64 = v117;
    v9 = 0;
  }
  else
  {
    v64 = 1;
    v117 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBBu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      v140 = 0LL;
      v140 = v2[4][16].Ptr;
      v65 = v2[2];
      v66 = RtlLengthSid(Sid);
      SetWindowStationUser(v65[12].Ptr, &v140, Sid, v66);
    }
    v67 = 1;
    v129 = 1;
    v68 = v2[2];
    if ( RtlGetActiveConsoleId() == LODWORD(v68[11].Ptr) )
    {
      v118[0] = 0;
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v70, v69)
        && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v118) )
      {
        v71 = 1;
        if ( v118[0] )
          v71 = 5;
        v67 = v71;
        v129 = v71;
      }
      else
      {
        v118[0] = 0;
      }
    }
    else
    {
      v67 = 5;
      v129 = 5;
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, v67);
      if ( !(unsigned int)UpdatePerUserSystemParameters(v67)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBCu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, v67);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBDu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogonPost_Start);
      ThemesOnLogon(1LL);
      WLEventWrite(&WLEvt_ThemesOnLogonPost_Stop);
    }
    v9 = CUser::OpenHKeyCurrentUser(&v2[4]->Ptr);
    v116 = v9;
    if ( v9 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v73 = 190;
        v74 = v9;
LABEL_190:
        WPP_SF_d(v10[2], v73, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v74);
        goto LABEL_326;
      }
      goto LABEL_326;
    }
    v9 = 0;
    ThreadUILanguage = 0;
    if ( (unsigned __int8)IsWinLogonExtPresent(v72) )
      ThreadUILanguage = GetThreadUILanguage();
    CUser::StopImpersonating(v76);
    v64 = 0;
    v117 = 0;
    if ( (unsigned __int8)IsWinLogonExtPresent(v77) )
    {
      RecordBlackboxInfo(L"WluiNotifyUserIsLoggedOn", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(&v151, 0LL);
        WluiNotifyUserIsLoggedOn(ThreadUILanguage);
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)&v151);
      }
      else
      {
        WluiNotifyUserIsLoggedOn(ThreadUILanguage);
      }
      RecordBlackboxInfo(L"WluiNotifyUserIsLoggedOn", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::IsComposableSession((CSession *)v2[2])
    && *((_DWORD *)v133 + 16) != 31 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBFu,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (int)v2[2][11].Ptr);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionUserManager>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionUserManager>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v78) )
      {
        v79 = UMgrInformUserLogon(v2[4][17].Ptr);
        if ( (v79 & 0x1FFF0000) == 0x70000 )
          v79 = (unsigned __int16)v79;
        wil::srwlock::lock_shared(*v2 + 8, &v145);
        v133 = 0LL;
        if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v133) >= 0 )
        {
          v80 = v133;
          if ( v133 )
          {
            v162 = 0LL;
            WLGetTSActivityId(&v162);
            if ( (unsigned int)dword_1400E1778 > 5 )
            {
              v127 = v79;
              v124 = (unsigned int)v2[2][11].Ptr;
              v156[1] = 0x1000000LL;
              v146 = (RTL_SRWLOCK *)&v162;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v124,
                (__int64)&unk_1400CD141,
                (__int64)v80 + 8);
            }
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v145);
        if ( v79
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC1u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v79);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC0u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        (int)v2[2][11].Ptr);
    }
    v81 = 0;
    v130 = 0;
    v82 = CUser::ImpersonateUser((CUser *)v2[4], 0);
    v116 = v82;
    if ( v82 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_239;
      }
      v87 = 194;
    }
    else
    {
      v81 = 1;
      v130 = 1;
      if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v84, v83, v85, v86) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC3u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            (int)v2[2][11].Ptr);
        }
        DwmpTerminateSessionProcess(0LL);
      }
      v88 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v2, 0, 0LL);
      v82 = InternalNotifyExecute((__int64)v88, 14, 0LL, 0LL, 0LL, 0LL);
      v116 = v82;
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_239;
      }
      v87 = 196;
    }
    WPP_SF_d(v10[2], v87, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v82);
LABEL_239:
    if ( v81 )
      CUser::StopImpersonating((CUser *)v10);
    v116 = 0;
    goto LABEL_326;
  }
  v122 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v90, v89) )
    {
      v136[0] = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v122, 4, v136)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v92, v93, v94, LastError);
      }
    }
  }
  if ( v122 == 8 )
    goto LABEL_281;
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v90) )
  {
    v96 = UMgrInformUserLogon(v2[4][17].Ptr);
    if ( (v96 & 0x1FFF0000) == 0x70000 )
      v96 = (unsigned __int16)v96;
    v116 = v96;
    wil::srwlock::lock_shared(*v2 + 8, &v146);
    Sid = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &Sid) >= 0 )
    {
      v97 = Sid;
      if ( Sid )
      {
        v162 = 0LL;
        WLGetTSActivityId(&v162);
        if ( (unsigned int)dword_1400E1778 > 5 )
        {
          v136[1] = v96;
          v137 = (unsigned int)v2[2][11].Ptr;
          v156[2] = 0x1000000LL;
          v147 = (RTL_SRWLOCK *)&v162;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v137,
            (__int64)&unk_1400CD141,
            (__int64)v97 + 8);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v146);
    if ( v96 )
    {
      v95 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC5u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v96);
      }
      v116 = 0;
    }
  }
  if ( !(unsigned int)CMachine::IsSiHostIntegrationEnabled(v95) )
  {
LABEL_281:
    v101 = WlSecureDesktopiStartup(v2[4][20].Ptr);
    if ( v101 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC9u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v101);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    v102 = CUser::ApplyLogonHoursRestrictions((CUser *)v2[4]);
    v9 = v102;
    v116 = v102;
    if ( v102 )
    {
      v10 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v73 = 202;
        v74 = v102;
        goto LABEL_190;
      }
    }
    else
    {
      if ( v124 )
      {
        v104 = WlRemindersDisplay(7LL, v3, 0LL, 1LL);
        v116 = v104;
        if ( v104
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCBu,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v104);
        }
        UHHeapFree((void **)&v120);
        v9 = 0;
        v116 = 0;
        v3 = v120;
      }
      if ( LODWORD(v2[4][19].Ptr) && CMachine::IsAuditingLogFull(v103) )
      {
        v105 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
        v116 = v105;
        if ( v105
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCCu,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v105);
        }
        v9 = 0;
        v116 = 0;
      }
      v106 = (CUser *)v2[4];
      MachinePolicy = CMachine::GetMachinePolicy((CMachine *)v2[1], L"ReportControllerMissing", 0xFFFFFFFF);
      if ( (unsigned int)CUser::ShouldReportCachedLogon(v106, MachinePolicy) )
      {
        v108 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
        v116 = v108;
        if ( v108 )
        {
          v10 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCDu,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v108);
          }
        }
        v9 = 0;
        v116 = 0;
      }
    }
    goto LABEL_326;
  }
  v98 = CSession::SubscribeForWnfNotifications(&v2[2]->Ptr);
  v9 = v98;
  v116 = v98;
  if ( !v98 )
  {
    RecordBlackboxInfo(L"UMgrLaunchShellInfrastructureHost", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    v99 = UMgrLaunchShellInfrastructureHost(v2[4][15].Ptr);
    RecordBlackboxInfo(L"UMgrLaunchShellInfrastructureHost", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( (v99 & 0x1FFF0000) == 0x70000 )
      v99 = (unsigned __int16)v99;
    v116 = v99;
    wil::srwlock::lock_shared(*v2 + 8, &v147);
    v134 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v134) >= 0 )
    {
      v100 = v134;
      if ( v134 )
      {
        v162 = 0LL;
        WLGetTSActivityId(&v162);
        if ( (unsigned int)dword_1400E1778 > 5 )
        {
          v138 = v99;
          v139 = (unsigned int)v2[2][11].Ptr;
          v157[2] = 0x1000000LL;
          v157[1] = &v162;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v139,
            (__int64)&unk_1400CD0DF,
            (__int64)&v100[1]);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v147);
    if ( v99 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC7u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v99);
      }
      v116 = 0;
    }
    goto LABEL_281;
  }
  v10 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v73 = 198;
    v74 = v98;
    goto LABEL_190;
  }
LABEL_326:
  if ( v64 )
    CUser::StopImpersonating((CUser *)v10);
  v109 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v109);
  }
  if ( v3 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v3);
  }
  v112 = 13;
  if ( v9 )
  {
    if ( ::lpMem )
    {
      v113 = *(_QWORD *)(*((_QWORD *)::lpMem + 4) + 8LL);
      v114 = 1;
      goto LABEL_337;
    }
  }
  else if ( ::lpMem )
  {
    v113 = **((_QWORD **)::lpMem + 4);
    v114 = 0;
LABEL_337:
    v112 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)::lpMem, v114, v113, 0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v149);
  return v112;
}
