/*
 * XREFs of WinMain @ 0x14005AAA0
 * Callers:
 *     __scrt_common_main_seh @ 0x140065AE0 (__scrt_common_main_seh.c)
 * Callees:
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140003880 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140011BF0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14001A00C (-ToUninitialize@@YAKXZ.c)
 *     WluiShutdown @ 0x14001AC34 (WluiShutdown.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400277D4 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x14002D670 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14002D97C (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     StateMachineDestroy @ 0x14002DFA0 (StateMachineDestroy.c)
 *     SignalManagerDestroy @ 0x14002E390 (SignalManagerDestroy.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002FB00 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140032330 (MyRtlAdjustPrivilege.c)
 *     ?WppStart@@YAKEK@Z @ 0x140033460 (-WppStart@@YAKEK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400347F0 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140034E10 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14003B7F8 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14003BB94 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003C35C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SetProfilesLocation @ 0x14003C4D4 (SetProfilesLocation.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14003CFFC (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?ToInitialize@@YAKXZ @ 0x14003D42C (-ToInitialize@@YAKXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003D5A0 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     InitDebugHelpers @ 0x14003DCD8 (InitDebugHelpers.c)
 *     EasEngineUninitialize @ 0x14003F48C (EasEngineUninitialize.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003F6BC (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140040A18 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140040CDC (-SetProcessPriority@@YAHXZ.c)
 *     WlNotificationClientInit @ 0x140041090 (WlNotificationClientInit.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14004120C (-JobManagerUninitialize@@YAXXZ.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140041394 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     WppInitUm @ 0x1400425C4 (WppInitUm.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     McGenEventRegister_EtwEventRegister @ 0x140042C9C (McGenEventRegister_EtwEventRegister.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x140042E74 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x1400433B4 (-JobManagerInitialize@@YAKXZ.c)
 *     WppCleanupUm @ 0x1400440D4 (WppCleanupUm.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140044BDC (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140045074 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x1400452CC (-CleanupCustomThreadPool@@YAXXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140045400 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140055428 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140055C14 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140058390 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14005A294 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14005A4D0 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005D900 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005DDA8 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UmsHlprInit @ 0x1400608E0 (UmsHlprInit.c)
 *     StateMachineRun @ 0x140061AE0 (StateMachineRun.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x14006342C (--1CTraceCollector@@UEAA@XZ.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140064120 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140064614 (-OneTimeInitialize@@YA_NXZ.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     StartLoadingFonts @ 0x140064E04 (StartLoadingFonts.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x140065558 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400657B0 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065954 (--3@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsThemesOnLogoffPresent @ 0x140066EE8 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400685A0 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x1400689A4 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x140068DEC (IsWinStationGetInitialApplicationPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140069670 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14006A184 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x14006B4DC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x1400705D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1400733EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ @ 0x140073450 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCap_ea_140073450.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140074C94 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_DDqqD @ 0x140076668 (WPP_SF_DDqqD.c)
 *     WPP_SF_lll @ 0x14007ADA8 (WPP_SF_lll.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x1400927E4 (-IsMiniNTMode@@YAHXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x1400981BC (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x140098ED0 (-GetActivityId@@YAJAEAU_GUID@@AEAH@Z.c)
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400995EC (-GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140099798 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x140099810 (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140099A78 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099D44 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ @ 0x140099FBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent@@@details@wil@@QEAA_NXZ @ 0x14009A01C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14009A07C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ @ 0x14009A0E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogo_ea_14009A0E0.c)
 *     WLSetTSActivityId @ 0x14009A144 (WLSetTSActivityId.c)
 *     WPP_SF_sss @ 0x14009A19C (WPP_SF_sss_ea_14009A19C.c)
 *     WlNotificationClientDestroy @ 0x1400A24CC (WlNotificationClientDestroy.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400A90DC (-ClaimSetupLaunch@@YAHXZ.c)
 *     CloseRegKey @ 0x1400A913C (CloseRegKey.c)
 *     CreateSetupLaunchClaimEvent @ 0x1400A919C (CreateSetupLaunchClaimEvent.c)
 *     QuerySetupDWORDValue @ 0x1400A958C (QuerySetupDWORDValue.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400A9A90 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  const unsigned __int16 *v4; // rdx
  wil::details *v5; // rcx
  unsigned int *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v10; // r12d
  int v11; // r13d
  int v12; // r15d
  int v13; // r14d
  LSTATUS ValueW; // eax
  bool v15; // sf
  __int64 v16; // rax
  int v17; // ebx
  const char *v18; // r9
  const char *v19; // r9
  int *v20; // rdx
  const struct wil::FailureInfo *v21; // rdx
  int v22; // eax
  CUser *v23; // rcx
  unsigned __int16 v24; // dx
  DWORD LastError; // eax
  ULONG v26; // eax
  int v27; // eax
  int SetupDWORDValue; // eax
  int v29; // eax
  CUser *v30; // rcx
  int v31; // r8d
  __int64 v32; // rcx
  const WCHAR *v33; // rbx
  const wchar_t *v34; // rax
  LSTATUS v35; // eax
  CUser *v36; // rcx
  LSTATUS v37; // edi
  __int64 v38; // rcx
  LSTATUS v39; // edi
  DWORD v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  bool v46; // zf
  int v47; // eax
  int v48; // eax
  const char *v49; // r9
  const char *v50; // rcx
  const char *v51; // rax
  __int64 v52; // rcx
  int inited; // eax
  CSession *v54; // rcx
  LSTATUS v55; // ebx
  int v56; // r8d
  unsigned int v57; // edx
  int v58; // eax
  NTSTATUS v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  int SessionProcess; // ebx
  HANDLE EventW; // rbx
  unsigned __int16 v66; // dx
  int v67; // eax
  int v68; // eax
  __int64 v69; // rdi
  int v70; // ebx
  NTSTATUS v71; // eax
  unsigned __int16 v72; // dx
  int v73; // eax
  int started; // eax
  ULONG v75; // edi
  CMachine *v76; // rcx
  LSTATUS v77; // ebx
  CMachine *v78; // rcx
  CMachine *v79; // rcx
  unsigned int v80; // eax
  CSession *v81; // rbx
  unsigned __int16 *String; // r14
  unsigned __int16 *v83; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v85; // rax
  int v86; // eax
  LPVOID *v87; // rbx
  void *v88; // r8
  void *v89; // rcx
  CTraceCollector *v90; // rbx
  NTSTATUS v91; // eax
  NTSTATUS v92; // eax
  __int64 v93; // r8
  void *v94; // rbx
  void *v95; // rcx
  _QWORD *v96; // rcx
  void **v97; // rax
  HANDLE v98; // rax
  REGHANDLE v99; // rcx
  REGHANDLE v100; // rcx
  char IsEnabled; // al
  char v102; // dl
  unsigned __int8 v103; // dl
  __int64 v104; // rdx
  HMODULE v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  __int64 v110; // rdx
  REGHANDLE v111; // rcx
  int v112; // ebx
  __int64 v113; // rdx
  REGHANDLE v114; // rcx
  REGHANDLE v115; // rcx
  REGHANDLE v116; // rcx
  int v117; // ebx
  int pdwType; // [rsp+58h] [rbp-5D8h]
  int PrimaryTerminal; // [rsp+78h] [rbp-5B8h] BYREF
  bool v121; // [rsp+7Ch] [rbp-5B4h] BYREF
  char v122; // [rsp+7Dh] [rbp-5B3h]
  int v123; // [rsp+80h] [rbp-5B0h] BYREF
  char v124[4]; // [rsp+84h] [rbp-5ACh] BYREF
  unsigned int v125; // [rsp+88h] [rbp-5A8h] BYREF
  BYTE v126[4]; // [rsp+8Ch] [rbp-5A4h] BYREF
  _SHUTDOWN_ACTION v127; // [rsp+90h] [rbp-5A0h] BYREF
  int v128; // [rsp+94h] [rbp-59Ch]
  int v129; // [rsp+98h] [rbp-598h] BYREF
  unsigned int v130; // [rsp+9Ch] [rbp-594h] BYREF
  int v131; // [rsp+A0h] [rbp-590h]
  unsigned int v132; // [rsp+A4h] [rbp-58Ch] BYREF
  int ProcessInformation; // [rsp+A8h] [rbp-588h] BYREF
  unsigned int pvData; // [rsp+ACh] [rbp-584h] BYREF
  unsigned int SystemInformation; // [rsp+B0h] [rbp-580h] BYREF
  BYTE v136[4]; // [rsp+B4h] [rbp-57Ch] BYREF
  BYTE v137[4]; // [rsp+B8h] [rbp-578h] BYREF
  DWORD cbData; // [rsp+BCh] [rbp-574h] BYREF
  DWORD Type; // [rsp+C0h] [rbp-570h] BYREF
  DWORD v140; // [rsp+C4h] [rbp-56Ch] BYREF
  DWORD v141; // [rsp+C8h] [rbp-568h] BYREF
  BYTE v142[4]; // [rsp+CCh] [rbp-564h] BYREF
  DWORD v143; // [rsp+D0h] [rbp-560h] BYREF
  unsigned int v144; // [rsp+D4h] [rbp-55Ch] BYREF
  unsigned int v145; // [rsp+D8h] [rbp-558h] BYREF
  unsigned int v146; // [rsp+DCh] [rbp-554h] BYREF
  int v147; // [rsp+E0h] [rbp-550h]
  int v148; // [rsp+E4h] [rbp-54Ch]
  int v149; // [rsp+E8h] [rbp-548h]
  HKEY v150; // [rsp+F0h] [rbp-540h] BYREF
  HANDLE NewTokenHandle; // [rsp+F8h] [rbp-538h] BYREF
  DWORD pcbData; // [rsp+100h] [rbp-530h] BYREF
  int v153; // [rsp+104h] [rbp-52Ch]
  int v154; // [rsp+108h] [rbp-528h]
  int v155; // [rsp+10Ch] [rbp-524h]
  int v156; // [rsp+110h] [rbp-520h] BYREF
  int v157; // [rsp+114h] [rbp-51Ch]
  HKEY phkResult; // [rsp+118h] [rbp-518h] BYREF
  HKEY hKey[14]; // [rsp+120h] [rbp-510h] BYREF
  HANDLE TokenHandle; // [rsp+190h] [rbp-4A0h] BYREF
  HKEY v161; // [rsp+198h] [rbp-498h] BYREF
  _QWORD Recipient[2]; // [rsp+1A0h] [rbp-490h] BYREF
  __int128 v163; // [rsp+1B0h] [rbp-480h]
  _DWORD v164[2]; // [rsp+1C0h] [rbp-470h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+1C8h] [rbp-468h] BYREF
  __int64 v166; // [rsp+1D0h] [rbp-460h]
  const WCHAR *v167; // [rsp+1D8h] [rbp-458h]
  __int64 v168; // [rsp+1E0h] [rbp-450h]
  __int64 v169; // [rsp+1E8h] [rbp-448h]
  __int64 v170; // [rsp+1F0h] [rbp-440h]
  __int64 v171; // [rsp+1F8h] [rbp-438h]
  __int64 v172; // [rsp+200h] [rbp-430h]
  __int64 v173; // [rsp+208h] [rbp-428h]
  __int64 v174; // [rsp+210h] [rbp-420h]
  __int64 v175; // [rsp+218h] [rbp-418h]
  __int64 v176; // [rsp+220h] [rbp-410h]
  __int64 v177; // [rsp+228h] [rbp-408h]
  __int64 v178; // [rsp+230h] [rbp-400h]
  __int64 v179; // [rsp+238h] [rbp-3F8h]
  GUID v180; // [rsp+248h] [rbp-3E8h] BYREF
  GUID v181; // [rsp+258h] [rbp-3D8h] BYREF
  _BYTE v182[32]; // [rsp+268h] [rbp-3C8h] BYREF
  _OWORD v183[9]; // [rsp+288h] [rbp-3A8h] BYREF
  __int64 v184; // [rsp+318h] [rbp-318h]
  _BYTE v185[32]; // [rsp+328h] [rbp-308h] BYREF
  GUID pguid; // [rsp+348h] [rbp-2E8h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+358h] [rbp-2D8h] BYREF
  __int64 v188; // [rsp+368h] [rbp-2C8h]
  int v189; // [rsp+370h] [rbp-2C0h]
  __int64 v190; // [rsp+374h] [rbp-2BCh]
  int v191; // [rsp+37Ch] [rbp-2B4h]
  __int64 v192; // [rsp+380h] [rbp-2B0h]
  int v193; // [rsp+388h] [rbp-2A8h]
  __int64 v194; // [rsp+38Ch] [rbp-2A4h]
  int v195; // [rsp+394h] [rbp-29Ch]
  __int64 v196; // [rsp+398h] [rbp-298h]
  int v197; // [rsp+3A0h] [rbp-290h]
  __int64 v198; // [rsp+3A4h] [rbp-28Ch]
  int v199; // [rsp+3ACh] [rbp-284h]
  __int64 v200; // [rsp+3B0h] [rbp-280h]
  int v201; // [rsp+3B8h] [rbp-278h]
  __int64 v202; // [rsp+3BCh] [rbp-274h]
  int v203; // [rsp+3C4h] [rbp-26Ch]
  __int64 v204; // [rsp+3C8h] [rbp-268h]
  int v205; // [rsp+3D0h] [rbp-260h]
  __int64 v206; // [rsp+3D4h] [rbp-25Ch]
  int v207; // [rsp+3DCh] [rbp-254h]
  __int64 v208; // [rsp+3E0h] [rbp-250h]
  int v209; // [rsp+3E8h] [rbp-248h]
  __int64 v210; // [rsp+3ECh] [rbp-244h]
  int v211; // [rsp+3F4h] [rbp-23Ch]
  BYTE Data[2]; // [rsp+3F8h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+0h]

  PrimaryTerminal = 0;
  ProcessInformation = 0;
  g_WinlogonStage = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent>::GetImpl'::`2'::impl,
                          hPrevInstance,
                          lpCmdLine,
                          nShowCmd) )
  {
    while ( 1 )
    {
      v132 = 1;
      wil::details::GetCurrentProcessExecutionOptionNoThrow(v5, v4, (unsigned int)&v132, v6);
      v7 = v132;
      if ( !v132 )
        break;
      if ( wil::g_fIsDebuggerPresent
        || (!wil::g_pfnIsDebuggerPresent
          ? (v8 = IsDebuggerPresent())
          : (LODWORD(v8) = (unsigned __int8)wil::g_pfnIsDebuggerPresent()),
            (_DWORD)v8) )
      {
        if ( v7 == 2 )
          DebugBreak();
        break;
      }
      Sleep(0x1F4u);
    }
  }
  v125 = 1;
  v10 = 0;
  v123 = 0;
  v11 = 1;
  v148 = 1;
  v127 = ShutdownReboot;
  v131 = 3;
  v12 = 0;
  v129 = 0;
  v13 = 1;
  v155 = 1;
  v147 = -1073737819;
  pguid = (GUID)xmmword_1400C4BF8;
  v122 = 0;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v166 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
    RtlInitializeResource(&g_TSActivityIdLock);
  I_RpcServerDisableExceptionFilter();
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  v164[0] = 0;
  v164[1] = 0x2000;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleTracing, v164, 8u);
  InitializeCriticalSection(&stru_1400E5680);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
               L"BaseHangTimeoutOverrideMs",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v15 = ValueW < 0;
    if ( ValueW > 0 )
      v15 = 1;
    if ( v15 || (v16 = pvData, pvData - 5000 > 0xF2EB8) )
      v16 = 0LL;
    v17 = 2 * v16;
    if ( !v16 )
      v17 = 20000;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    dword_1400E5CE8 = v17;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x89,
        (unsigned int)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v18);
    CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction = (int (*)(void))WluiIsLogonUIBeingDebugged;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl);
    if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x7C,
        (unsigned int)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v19);
    CallWithHangTimeout::s_additionalProcessQueryFunction = (unsigned int (*)(void))WluiGetLogonUIProcessId;
  }
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  _set_error_mode(1);
  SetErrorMode(0xC001u);
  qword_1400E5220 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400E5228 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CUser *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
    RtlInitializeResource(&g_TSActivityIdLock);
  GetActivityId(&pguid, v20);
  v180 = pguid;
  WLSetTSActivityId(&v180);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400E1778);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400E1740);
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)WinlogonProvider::FallbackTelemetryCallback )
  {
    memset(v183, 0, sizeof(v183));
    v184 = 0LL;
    wil::details::WilFailFast((wil::details *)v183, v21);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))WinlogonProvider::FallbackTelemetryCallback;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v22 = UmsHlprInit();
  PrimaryTerminal = v22;
  if ( v22 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_376;
    }
    v24 = 10;
    goto LABEL_42;
  }
  g_WinlogonStage = 3;
  v22 = WlNotificationClientInit();
  PrimaryTerminal = v22;
  if ( v22 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_376;
    }
    v24 = 11;
    goto LABEL_42;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        LastError);
      v23 = WPP_GLOBAL_Control;
    }
    v22 = 1024;
    PrimaryTerminal = 1024;
    goto LABEL_376;
  }
  g_WinlogonStage = 5;
  v26 = JobManagerInitialize();
  PrimaryTerminal = v26;
  if ( v26 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        v26);
      v23 = WPP_GLOBAL_Control;
    }
    v22 = 1034;
    PrimaryTerminal = 1034;
    goto LABEL_376;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v22 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v22;
  if ( v22 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_376;
    }
    v24 = 14;
    goto LABEL_42;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400E4DC0 + 45) )
  {
    v27 = dword_1400E5C50;
    if ( dword_1400E5C50 )
      goto LABEL_83;
    *(_DWORD *)v136 = 0;
    SetupDWORDValue = QuerySetupDWORDValue(L"Respecialize", v136);
    if ( SetupDWORDValue
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupDWORDValue);
    }
    dword_1400E5C60 = *(_DWORD *)v136 != 0;
    *(_DWORD *)v137 = 0;
    v29 = QuerySetupDWORDValue(L"SetupType", v137);
    if ( v29 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_79;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        v29);
    }
    v30 = WPP_GLOBAL_Control;
LABEL_79:
    v31 = *(_DWORD *)v137;
    dword_1400E5C40 = *(_DWORD *)v137;
    v27 = 1;
    dword_1400E5C50 = 1;
    if ( v30 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v30 + 28) & 1) == 0 || *((_BYTE *)v30 + 25) < 4u )
      goto LABEL_84;
    WPP_SF_dd(*((_QWORD *)v30 + 2), 19LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, *(unsigned int *)v137);
    v27 = dword_1400E5C50;
LABEL_83:
    v31 = dword_1400E5C40;
LABEL_84:
    if ( v31 == 1 || (v32 = 0LL, v31 == 4) )
      v32 = 1LL;
    g_fExecuteSetup = v32;
    if ( v27 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v32);
      v31 = dword_1400E5C40;
    }
    v33 = L"Cmdline";
    v167 = L"Cmdline";
    if ( !v31 )
    {
      v34 = L"RespecializeCmdLine";
      if ( !dword_1400E5C60 )
        v34 = (const wchar_t *)L"Cmdline";
      v33 = (const WCHAR *)v34;
      v167 = (const WCHAR *)v34;
    }
    *(_WORD *)Data = 0;
    phkResult = 0LL;
    Type = 0;
    if ( !v33 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v32);
    cbData = 520;
    v35 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &phkResult);
    v37 = v35;
    if ( v35 )
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v35);
      }
    }
    if ( v37 )
      goto LABEL_111;
    v39 = RegQueryValueExW(phkResult, v33, 0LL, &Type, Data, &cbData);
    if ( !v39 )
    {
      v40 = cbData >> 1;
      if ( Type != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v38);
      v41 = v40 - 1;
      if ( (unsigned int)v41 > 0x103 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v41);
      v42 = v40 - 1;
      if ( *(_WORD *)&Data[2 * v42] )
        MicrosoftTelemetryAssertTriggeredNoArgs(v42);
    }
    CloseRegKey(phkResult);
    if ( v39 || !*(_WORD *)Data )
    {
LABEL_111:
      v43 = 0;
      v153 = 0;
    }
    else
    {
      v43 = 1;
      v153 = 1;
    }
    if ( v43 && (int)CreateSetupLaunchClaimEvent(1LL) < 0 )
    {
      v44 = 1;
      v154 = 1;
    }
    else
    {
      v44 = 0;
      v154 = 0;
    }
    if ( !v44 )
      goto LABEL_123;
    if ( dword_1400E5C50 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v36);
    if ( dword_1400E5C40 || (v45 = 0, dword_1400E5C60) )
      v45 = 1;
    v46 = v45 == 0;
    v47 = 1;
    if ( v46 )
LABEL_123:
      v47 = 0;
    g_fRunSetup = v47;
    v48 = IsMiniNTMode();
    g_fWinPEMode = v48;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v49 = "TRUE";
      v50 = "TRUE";
      if ( !v48 )
        v50 = "FALSE";
      v51 = "TRUE";
      if ( !g_fRunSetup )
        v51 = "FALSE";
      if ( !g_fExecuteSetup )
        v49 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v49,
        (__int64)v51,
        (__int64)v50);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers(v52);
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  CMachine::GetName(qword_1400E4DB8, 0LL, 0LL);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v22 = AsyncLogoffSupportInit();
  PrimaryTerminal = v22;
  if ( v22 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_376;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
    v22 = PrimaryTerminal;
    goto LABEL_375;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    g_WinlogonStage = 11;
  v22 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v22;
  if ( v22 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_376;
    }
    v24 = 19;
    goto LABEL_42;
  }
  g_WinlogonStage = 12;
  if ( !(unsigned __int8)IsCreateWindowStationWPresent() )
    goto LABEL_181;
  WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
  v54 = qword_1400E4DC0;
  if ( !*((_DWORD *)qword_1400E4DC0 + 45) )
    goto LABEL_173;
  v140 = 0;
  *(_DWORD *)v142 = 0;
  v141 = 4;
  hKey[0] = 0LL;
  RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, hKey);
  if ( hKey[0] )
  {
    v55 = RegQueryValueExW(hKey[0], L"NumberOfInitialSessions", 0LL, &v140, v142, &v141);
    RegCloseKey(hKey[0]);
    if ( !v55 && v140 == 4 && v141 == 4 )
    {
      if ( *(_DWORD *)v142 == 1 )
        v13 = 0;
      v155 = v13;
    }
  }
  v54 = qword_1400E4DC0;
  if ( *((_DWORD *)qword_1400E4DC0 + 45) && v13 )
    v56 = 1;
  else
LABEL_173:
    v56 = 0;
  PrimaryTerminal = CSession::CreatePrimaryTerminal(v54, (struct _LUID *)(xGlobalContext + 204LL), v56);
  WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
  v22 = PrimaryTerminal;
  if ( !PrimaryTerminal )
  {
LABEL_181:
    g_WinlogonStage = 13;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      UpdatePerUserSystemParameters(0LL);
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    g_WinlogonStage = 14;
    if ( *((_DWORD *)qword_1400E4DC0 + 45) )
    {
      v58 = WinLogonBootShell(0);
      PrimaryTerminal = v58;
      if ( v58 )
      {
        v121 = 0;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v58);
        }
        MyRtlAdjustPrivilege(0x13u, 1, 0, &v121);
        v59 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
        if ( v59 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v59);
        }
        MyRtlAdjustPrivilege(0x13u, v121, 0, &v121);
        v123 = 1;
        v22 = PrimaryTerminal;
        goto LABEL_375;
      }
      if ( *((_DWORD *)qword_1400E4DC0 + 45) )
      {
        if ( v13 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x17u,
              (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
          }
          WLEventWrite(&WLEvt_WaitForLSM_Start);
          if ( (unsigned __int8)IsWinStationGetInitialApplicationPresent() )
          {
            v181 = pguid;
            if ( !(unsigned __int8)_WinStationWaitForConnectEx(&v181) )
            {
              v22 = GetLastError();
              PrimaryTerminal = v22;
              v23 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_376;
              }
              v24 = 24;
              goto LABEL_42;
            }
          }
          WLEventWrite(&WLEvt_WaitForLSM_Stop);
        }
        g_WinlogonStage = 15;
      }
    }
    if ( (unsigned __int8)((__int64 (*)(void))IsThemesOnLogoffPresent)() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
      ThemesOnEarlyCreateSession();
      WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
    }
    if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v61, v60, v62, v63)
      && (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SessionProcess = DwmpCreateSessionProcess(0LL);
      v156 = SessionProcess;
      RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( SessionProcess < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          SessionProcess);
      }
      v124[0] = 0;
      WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v124, &v156);
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
    }
    if ( g_fRunSetup )
    {
      RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupCreateSplashScreen(*((HDESK *)qword_1400E4DC0 + 15));
      RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    if ( *((_DWORD *)qword_1400E4DC0 + 37) != 1 )
    {
      BaseInitAppcompatCacheSupport();
      g_WinlogonStage = 16;
    }
    v22 = InitializeCustomThreadPool();
    PrimaryTerminal = v22;
    if ( v22 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_376;
      }
      v24 = 28;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v23 + 2), v24, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
      v22 = PrimaryTerminal;
      goto LABEL_375;
    }
    g_WinlogonStage = 17;
    if ( g_fRunSetup )
    {
      EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
      v22 = GetLastError();
      PrimaryTerminal = v22;
      if ( !EventW )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_243;
        }
        v66 = 29;
LABEL_242:
        WPP_SF_d(*((_QWORD *)v23 + 2), v66, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
        v22 = PrimaryTerminal;
        v23 = WPP_GLOBAL_Control;
LABEL_243:
        v123 = 1;
LABEL_376:
        v57 = -1073737819;
        goto LABEL_377;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v22);
      }
      v22 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v22;
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_243;
        }
        v66 = 31;
        goto LABEL_242;
      }
      CloseHandle(EventW);
      if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        CSession::SwitchDesktop((__int64)qword_1400E4DC0, 2, 0LL, 0, 0);
      v22 = WinLogonSetup(&v123, &v129, &v127);
      PrimaryTerminal = v22;
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x20u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v22);
          v22 = PrimaryTerminal;
          v23 = WPP_GLOBAL_Control;
        }
        v123 = 1;
        v11 = 0;
        v148 = 0;
        goto LABEL_376;
      }
      v10 = v123;
      v12 = v129;
      if ( !v123 || v129 )
      {
        RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        SetupDestroySplashScreen();
        RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        {
          if ( v12 || !IsOOBETransitionUXVisible() )
            CSession::SwitchDesktop((__int64)qword_1400E4DC0, 0, 0LL, 0, 0);
        }
      }
      if ( v10 == 1 )
      {
        if ( !v12 )
        {
          v22 = ShutdownWindowsWorker(v127, 0, &v125);
          PrimaryTerminal = v22;
          goto LABEL_375;
        }
      }
      else
      {
        CMachine::GetName(qword_1400E4DB8, 0LL, 0LL);
      }
    }
    if ( !*(_DWORD *)(xGlobalContext + 200LL) && !g_fWinPEMode )
    {
      if ( *((_DWORD *)qword_1400E4DC0 + 45) )
      {
        if ( !IsUserOOBELanguageChoicePending() )
        {
          v67 = RtlpVerifyAndCommitUILanguageSettings(0LL);
          v157 = v67;
          if ( v67 < 0 )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x21u,
                (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                v67);
              v23 = WPP_GLOBAL_Control;
            }
            v22 = 1036;
            PrimaryTerminal = 1036;
            v127 = ShutdownPowerOff;
            v131 = 0;
            v123 = 1;
            goto LABEL_376;
          }
        }
      }
    }
    g_WinlogonStage = 18;
    v68 = RemoveTokenPrivileges();
    v157 = v68;
    if ( v68 < 0 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v68);
        v23 = WPP_GLOBAL_Control;
      }
      v22 = 1025;
      PrimaryTerminal = 1025;
      goto LABEL_376;
    }
    g_WinlogonStage = 19;
    v69 = xGlobalContext;
    v128 = 0;
    TokenHandle = 0LL;
    NewTokenHandle = 0LL;
    v70 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle);
    v128 = v70;
    if ( v70 >= 0 )
    {
      v70 = NtDuplicateToken(TokenHandle, 0x2Fu, 0LL, 0, TokenPrimary, &NewTokenHandle);
      v128 = v70;
      if ( v70 >= 0 )
      {
        NewState.PrivilegeCount = 13;
        v168 = 28LL;
        hKey[1] = (HKEY)28;
        NewState.Privileges[0].Luid = (LUID)28LL;
        NewState.Privileges[0].Attributes = 4;
        v169 = 7LL;
        hKey[2] = (HKEY)7;
        v188 = 7LL;
        v189 = 4;
        v179 = 10LL;
        hKey[3] = (HKEY)10;
        v190 = 10LL;
        v191 = 4;
        v170 = 17LL;
        hKey[4] = (HKEY)17;
        v192 = 17LL;
        v193 = 4;
        v171 = 18LL;
        hKey[5] = (HKEY)18;
        v194 = 18LL;
        v195 = 4;
        v172 = 8LL;
        hKey[6] = (HKEY)8;
        v196 = 8LL;
        v197 = 4;
        v173 = 9LL;
        hKey[7] = (HKEY)9;
        v198 = 9LL;
        v199 = 4;
        v174 = 25LL;
        hKey[8] = (HKEY)25;
        v200 = 25LL;
        v201 = 4;
        v175 = 3LL;
        hKey[9] = (HKEY)3;
        v202 = 3LL;
        v203 = 4;
        v176 = 5LL;
        hKey[10] = (HKEY)5;
        v204 = 5LL;
        v205 = 4;
        v177 = 31LL;
        hKey[11] = (HKEY)31;
        v206 = 31LL;
        v207 = 4;
        v178 = 32LL;
        hKey[12] = (HKEY)32;
        v208 = 32LL;
        v209 = 4;
        *(_QWORD *)&v163 = 36LL;
        hKey[13] = (HKEY)36;
        v210 = 36LL;
        v211 = 4;
        v71 = NtAdjustPrivilegesToken(NewTokenHandle, 0, &NewState, 0xA0u, 0LL, 0LL);
        v70 = v71;
        v128 = v71;
        if ( v71 < 0 )
        {
          NtClose(NewTokenHandle);
        }
        else
        {
          if ( v71 == 262 )
            v70 = 0;
          v128 = v70;
          *(_QWORD *)(v69 + 80) = NewTokenHandle;
        }
      }
      NtClose(TokenHandle);
    }
    if ( v70 >= 0 )
      v22 = 0;
    else
      v22 = RtlNtStatusToDosError(v70);
    v149 = v22;
    PrimaryTerminal = v22;
    if ( v22 )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_376;
      }
      v72 = 35;
    }
    else
    {
      g_WinlogonStage = 20;
      v73 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      PrimaryTerminal = v73;
      if ( v73
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v73);
      }
      g_WinlogonStage = 21;
      WLEventWrite(&WLEvt_StartLogonUI_Start);
      PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      WLEventWrite(&WLEvt_StartLogonUI_Stop);
      v22 = PrimaryTerminal;
      if ( PrimaryTerminal )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_376;
        }
        v72 = 37;
      }
      else
      {
        g_WinlogonStage = 22;
        if ( v10 && v12 )
        {
          v22 = ShutdownWindowsWorker(v127, v12, &v125);
          PrimaryTerminal = v22;
          goto LABEL_375;
        }
        v22 = WlStateMachineInitialize();
        PrimaryTerminal = v22;
        if ( v22 )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            goto LABEL_376;
          }
          v72 = 38;
        }
        else
        {
          g_WinlogonStage = 23;
          v22 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
          PrimaryTerminal = v22;
          if ( v22 )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_376;
            }
            v72 = 39;
          }
          else
          {
            g_WinlogonStage = 24;
            if ( (unsigned __int8)IsLoadLocalFontsPresent() )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x28u,
                  (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
              }
              started = StartLoadingFonts();
              PrimaryTerminal = started;
              if ( started
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x29u,
                  (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                  started);
              }
            }
            g_WinlogonStage = 25;
            v22 = ToInitialize();
            PrimaryTerminal = v22;
            if ( !v22 )
            {
              g_WinlogonStage = 26;
              Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
              Recipient[1] = 0LL;
              v22 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
              PrimaryTerminal = v22;
              if ( v22 )
              {
                v23 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  v75 = 43;
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Bu,
                    (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                    v22);
                  v22 = PrimaryTerminal;
                  v23 = WPP_GLOBAL_Control;
                  v57 = -1073737819;
                  goto LABEL_378;
                }
                goto LABEL_376;
              }
              g_WinlogonStage = 27;
              *(_DWORD *)v126 = 0;
              v150 = 0LL;
              v77 = RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      0,
                      0x2001Bu,
                      &v150);
              if ( !v77 )
              {
                v143 = 4;
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
                  v77 = RegQueryValueExW(v150, L"AnimationAfterUserOOBE", 0LL, 0LL, v126, &v143);
                else
                  RegQueryValueExW(v150, L"AnimationAfterUserOOBE", 0LL, 0LL, v126, &v143);
                if ( !v77 )
                  RegDeleteValueW(v150, L"AnimationAfterUserOOBE");
                RegCloseKey(v150);
              }
              if ( *(_DWORD *)v126 == 1 )
              {
                v144 = 0;
                CMachine::RegQueryDWORD(
                  v76,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  L"SkipNextFirstLogonAnimation",
                  0,
                  (BYTE *)&v144);
                v145 = 0;
                CMachine::RegQueryDWORD(
                  v78,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  (const WCHAR *)L"EnableFirstLogonAnimation",
                  0,
                  (BYTE *)&v145);
                v146 = 1;
                CMachine::RegQueryDWORD(
                  v79,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                  (const WCHAR *)L"EnableFirstLogonAnimation",
                  1,
                  (BYTE *)&v146);
                if ( v144 )
                {
                  v161 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v161) )
                  {
                    RegDeleteValueW(v161, L"SkipNextFirstLogonAnimation");
                    RegCloseKey(v161);
                  }
                }
                else if ( v145 && v146 )
                {
                  RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
                  {
                    CallWithHangTimeout::CallWithHangTimeout(v185, 0LL);
                    PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v185);
                  }
                  else
                  {
                    PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                  }
                  RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    HIWORD(pdwType) = 0;
                    WPP_SF_lll(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      44LL,
                      &WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
                  }
                  g_fLaunchedFirstLogonAnimation = 1;
                }
              }
              WLEventWrite(&WLEvt_RunStateMachine_Start);
              Timer::Stop(&SystemTimeAsFileTime);
              v80 = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
              WinSqmSetDWORD(0LL, 6405LL, v80);
              PrimaryTerminal = StateMachineRun(lpMem, &xGlobalContext, &v125);
              WLEventWrite(&WLEvt_RunStateMachine_Stop);
              v22 = PrimaryTerminal;
              if ( PrimaryTerminal )
              {
                v23 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                  || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  goto LABEL_376;
                }
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Du,
                  (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                  PrimaryTerminal);
                v22 = PrimaryTerminal;
              }
              else
              {
                g_WinlogonStage = 28;
              }
              goto LABEL_375;
            }
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_376;
            }
            v72 = 42;
          }
        }
      }
    }
    WPP_SF_d(*((_QWORD *)v23 + 2), v72, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
    v22 = PrimaryTerminal;
LABEL_375:
    v23 = WPP_GLOBAL_Control;
    goto LABEL_376;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
      PrimaryTerminal);
    v22 = PrimaryTerminal;
    v23 = WPP_GLOBAL_Control;
  }
  if ( v22 != 2250 )
    goto LABEL_376;
  v57 = -2147479640;
  v147 = -2147479640;
LABEL_377:
  v75 = 43;
LABEL_378:
  if ( v22 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v57, 4u, &PrimaryTerminal, 0);
      v22 = PrimaryTerminal;
      v23 = WPP_GLOBAL_Control;
    }
    if ( v22 && g_WinlogonStage >= 0xE )
    {
      v81 = qword_1400E4DC0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v81 + 22) && v11 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v83 = AllocAndLoadString(0x7E2u, 0LL);
          if ( v83 )
          {
            LOWORD(pdwType) = 0;
            MessageBoxTimeoutW(0LL, v83, String, 16LL, pdwType, 300000);
          }
          if ( String )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, String);
          }
          if ( v83 )
          {
            v85 = GetProcessHeap();
            HeapFree(v85, 0, v83);
          }
        }
        else
        {
          v130 = 0;
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v130, 0LL);
        }
      }
      v23 = WPP_GLOBAL_Control;
    }
  }
  if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v23 + 2), 0x2Eu, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
  RecordLastLogoffEndTime();
  if ( v125 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400E4DC0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400E4DC0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400E4DC0 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  if ( g_WinlogonStage >= 0xC )
    WMsgClntTerminate();
  if ( g_WinlogonStage >= 0xB )
  {
    if ( dword_1400E56F8 )
    {
      dword_1400E56F8 = 0;
      while ( dword_1400E56FC )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        }
        Sleep(0x1F4u);
      }
      if ( hWaitHandle )
      {
        RtlDeregisterWait(hWaitHandle);
        CloseHandle(g_hLogoffEvent);
      }
      RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
      *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
      *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
      g_LogoffThreadCritSec.SpinCount = 0LL;
    }
    hToken = 0LL;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
    }
  }
  if ( g_WinlogonStage >= 0x11 )
  {
    CloseThreadpoolCleanupGroupMembers(g_CleanupGroup, 0, 0LL);
    CloseThreadpoolCleanupGroup(g_CleanupGroup);
    CloseThreadpool(g_pThreadPool);
  }
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v86 = WlAccessibilityOnShutdown((RTL_SRWLOCK **)&xGlobalContext);
    PrimaryTerminal = v86;
    if ( v86 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Fu,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v86);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 )
  {
    v87 = (LPVOID *)lpMem;
    if ( lpMem )
    {
      v88 = (void *)*((_QWORD *)lpMem + 6);
      if ( v88 )
      {
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v88);
        v87[6] = 0LL;
      }
      SignalManagerDestroy(v87);
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, lpMem);
      lpMem = 0LL;
    }
  }
  v89 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v89 )
    UnregisterWaitEx(v89, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
  {
    if ( qword_1400E4DB8 )
      (**(void (__fastcall ***)(CMachine *, __int64))qword_1400E4DB8)(qword_1400E4DB8, 1LL);
    qword_1400E4DB8 = 0LL;
    if ( qword_1400E4DC0 )
      (**(void (__fastcall ***)(CSession *, __int64))qword_1400E4DC0)(qword_1400E4DC0, 1LL);
    qword_1400E4DC0 = 0LL;
    v90 = qword_1400E4DC8;
    if ( qword_1400E4DC8 )
    {
      CTraceCollector::~CTraceCollector(qword_1400E4DC8);
      operator delete(v90, 0xD8uLL);
    }
    qword_1400E4DC8 = 0LL;
    if ( xGlobalContext )
      (*(void (__fastcall **)(_QWORD, __int64))*xGlobalContext)(xGlobalContext, 1LL);
    xGlobalContext = 0LL;
  }
  if ( g_WinlogonStage >= 0x1A && dword_1400E58D0 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( hObject )
    {
      NtSetIRTimer(hObject, 0LL);
      CloseHandle(hObject);
      hObject = 0LL;
    }
    if ( (unsigned int)ToResetTimeout() )
      dword_1400E3980 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400E5630);
  }
  if ( v123 == 1 )
  {
    if ( v127 )
    {
      if ( v127 != ShutdownPowerOff )
        v75 = 39;
    }
    else
    {
      v75 = 51;
    }
    PrimaryTerminal = InternalInitiateShutdown(0, v75, v131 | 0x80020000, 0LL, 1);
  }
  if ( g_WinlogonStage >= 6 && JobManagerIsStarted )
  {
    v91 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v91);
    JobManagerIsStarted = 0;
    v92 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v92);
    while ( 1 )
    {
      v94 = JobManagerList;
      if ( JobManagerList == &JobManagerList )
        break;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          v93,
          *((unsigned int *)JobManagerList + 4),
          *((_DWORD *)JobManagerList + 5),
          *((_QWORD *)JobManagerList + 3),
          *((_QWORD *)JobManagerList + 4),
          *((_DWORD *)JobManagerList + 12));
      }
      v95 = (void *)*((_QWORD *)v94 + 5);
      if ( v95 )
        UnregisterWaitEx(v95, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !*((_DWORD *)v94 + 12) )
        TerminateJobObject(*((HANDLE *)v94 + 3), 0x42Bu);
      CloseHandle(*((HANDLE *)v94 + 3));
      CloseHandle(*((HANDLE *)v94 + 4));
      v96 = *(_QWORD **)v94;
      v97 = (void **)*((_QWORD *)v94 + 1);
      if ( *(void **)(*(_QWORD *)v94 + 8LL) != v94 || *v97 != v94 )
        __fastfail(3u);
      *v97 = v96;
      v96[1] = v97;
      v98 = GetProcessHeap();
      HeapFree(v98, 0, v94);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    JobManagerLock.SpinCount = 0LL;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
  if ( g_WinlogonStage >= 4 )
  {
    RtlDeleteCriticalSection(&g_HungNotificationListLock);
    if ( hEventLog )
    {
      DeregisterEventSource((HANDLE)hEventLog);
      hEventLog = 0LL;
    }
  }
  if ( v125 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v99 = RegHandle;
      dword_1400E1778 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v99);
      v100 = qword_1400E1760;
      dword_1400E1740 = 0;
      qword_1400E1760 = 0LL;
      EtwEventUnregister(v100);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
      v102 = v122;
      if ( IsEnabled )
        v102 = 1;
      v122 = v102;
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, v103) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x16 )
  {
    RecordBlackboxInfo(L"WluiShutdown", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v182, 0LL);
      WluiShutdown();
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v182);
    }
    else
    {
      WluiShutdown();
    }
    RecordBlackboxInfo(L"WluiShutdown", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v105 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E5C38 )
    {
      qword_1400E5C38(hLibModule, v104);
      v105 = hLibModule;
    }
    qword_1400E5C48 = 0LL;
    qword_1400E5C38 = 0LL;
    FreeLibrary(v105);
    hLibModule = 0LL;
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v107, v106, v108, v109) )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Start, 0, 0LL);
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v112 = DwmpTerminateSessionProcess(0LL);
    *(_DWORD *)v126 = v112;
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( v112 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        v112);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>((int *)v126);
    v111 = g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Stop, 0, 0LL);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent(v111, v110) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
    }
    v114 = g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Start, 0, 0LL);
    ThemesOnTerminateSession(v114, v113);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Stop, 0, 0LL);
  }
  if ( InitOnceExecuteOnce(&InitOnce, lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_, 0LL, 0LL) )
  {
    v163 = 0LL;
    LODWORD(v163) = 1;
    DWORD2(v163) = 0;
    EnterCriticalSection(&g_csNamedEscape);
    ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
    LeaveCriticalSection(&g_csNamedEscape);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400E5680);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
     || !v122) )
  {
    WppCleanupUm();
    v115 = RegHandle;
    dword_1400E1778 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v115);
    v116 = qword_1400E1760;
    dword_1400E1740 = 0;
    qword_1400E1760 = 0LL;
    EtwEventUnregister(v116);
  }
  v117 = PrimaryTerminal;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
    RtlDeleteResource(&g_TSActivityIdLock);
  return v117;
}
