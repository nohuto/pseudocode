/*
 * XREFs of WinMain
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ??1CTraceCollector@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncLogoffSupportInit@@YAKXZ
 *     ?AsyncLogoffSupportUninit@@YAXXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?ClaimSetupLaunch@@YAHXZ
 *     ?CleanupCustomThreadPool@@YAXXZ
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 *     ?FixAdvapiHKEYCache@@YAXXZ
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?InitializeCustomThreadPool@@YAKXZ
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?IsMiniNTMode@@YAHXZ
 *     ?IsOOBETransitionUXVisible@@YA_NXZ
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ
 *     ?JobManagerInitialize@@YAKXZ
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?OneTimeInitialize@@YA_NXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordLastLogoffEndTime@@YAXXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?RemoveTokenPrivileges@@YAJXZ
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?SetProcessPriority@@YAHXZ
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z
 *     ?SetupDestroySplashScreen@@YAXXZ
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?ToInitialize@@YAKXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToUninitialize@@YAKXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineInitialize@@YAKXZ
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WMsgClntTerminate@@YAKXZ
 *     ?WppStart@@YAKEK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CloseRegKey
 *     CreateSetupLaunchClaimEvent
 *     EasEngineUninitialize
 *     InitDebugHelpers
 *     IsCreateWindowStationWPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsLoadLocalFontsPresent
 *     IsThemesOnLogoffPresent
 *     IsWinStationGetInitialApplicationPresent
 *     McGenEventRegister_EtwEventRegister
 *     McGenEventUnregister_EtwEventUnregister
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     MyRtlAdjustPrivilege
 *     QuerySetupDWORDValue
 *     SetProfilesLocation
 *     SignalManagerDestroy
 *     StartLoadingFonts
 *     StateMachineDestroy
 *     StateMachineRun
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     UmsHlprInit
 *     WlNotificationClientDestroy
 *     WlNotificationClientInit
 *     WLSetTSActivityId
 *     WluiInformLogonUI
 *     WluiShutdown
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_DDqqD
 *     WPP_SF_lll
 *     WPP_SF_sss
 *     WppCleanupUm
 *     WppInitUm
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
  int v32; // ecx
  const WCHAR *v33; // rbx
  const wchar_t *v34; // rax
  LSTATUS v35; // eax
  LSTATUS v36; // edi
  LSTATUS v37; // edi
  DWORD v38; // ebx
  int v39; // eax
  int v40; // eax
  int v41; // eax
  bool v42; // zf
  int v43; // eax
  int v44; // eax
  const char *v45; // r9
  const char *v46; // rcx
  const char *v47; // rax
  __int64 v48; // rcx
  int inited; // eax
  CSession *v50; // rcx
  LSTATUS v51; // ebx
  int v52; // r8d
  DWORD v53; // edx
  int v54; // eax
  NTSTATUS v55; // eax
  int SessionProcess; // ebx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned int v60; // r9d
  HANDLE EventW; // rbx
  unsigned __int16 v62; // dx
  int v63; // eax
  int v64; // eax
  __int64 v65; // rdi
  int v66; // ebx
  NTSTATUS v67; // eax
  unsigned __int16 v68; // dx
  int v69; // eax
  int started; // eax
  ULONG v71; // edi
  CMachine *v72; // rcx
  LSTATUS v73; // ebx
  CMachine *v74; // rcx
  CMachine *v75; // rcx
  unsigned int v76; // eax
  CSession *v77; // rbx
  unsigned __int16 *String; // r14
  unsigned __int16 *v79; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v81; // rax
  int v82; // eax
  LPVOID *v83; // rbx
  void *v84; // r8
  void *v85; // rcx
  CTraceCollector *v86; // rbx
  NTSTATUS v87; // eax
  NTSTATUS v88; // eax
  __int64 v89; // r8
  void *v90; // rbx
  void *v91; // rcx
  _QWORD *v92; // rcx
  void **v93; // rax
  HANDLE v94; // rax
  REGHANDLE v95; // rcx
  REGHANDLE v96; // rcx
  char IsEnabled; // al
  char v98; // dl
  HMODULE v99; // rcx
  int v100; // ebx
  REGHANDLE v101; // rcx
  REGHANDLE v102; // rcx
  int v103; // ebx
  LPDWORD pdwType; // [rsp+58h] [rbp-5D8h]
  PVOID pvData; // [rsp+60h] [rbp-5D0h]
  __int64 v107; // [rsp+70h] [rbp-5C0h]
  int PrimaryTerminal; // [rsp+78h] [rbp-5B8h] BYREF
  bool v109; // [rsp+7Ch] [rbp-5B4h] BYREF
  char v110; // [rsp+7Dh] [rbp-5B3h]
  int v111; // [rsp+80h] [rbp-5B0h] BYREF
  unsigned __int8 v112[4]; // [rsp+84h] [rbp-5ACh] BYREF
  unsigned int v113; // [rsp+88h] [rbp-5A8h] BYREF
  BYTE v114[4]; // [rsp+8Ch] [rbp-5A4h] BYREF
  _SHUTDOWN_ACTION v115; // [rsp+90h] [rbp-5A0h] BYREF
  int v116; // [rsp+94h] [rbp-59Ch]
  int v117; // [rsp+98h] [rbp-598h] BYREF
  unsigned int v118; // [rsp+9Ch] [rbp-594h] BYREF
  int v119; // [rsp+A0h] [rbp-590h]
  unsigned int v120; // [rsp+A4h] [rbp-58Ch] BYREF
  int ProcessInformation; // [rsp+A8h] [rbp-588h] BYREF
  unsigned int v122; // [rsp+ACh] [rbp-584h] BYREF
  unsigned int SystemInformation; // [rsp+B0h] [rbp-580h] BYREF
  BYTE v124[4]; // [rsp+B4h] [rbp-57Ch] BYREF
  BYTE v125[4]; // [rsp+B8h] [rbp-578h] BYREF
  DWORD cbData; // [rsp+BCh] [rbp-574h] BYREF
  DWORD Type; // [rsp+C0h] [rbp-570h] BYREF
  DWORD v128; // [rsp+C4h] [rbp-56Ch] BYREF
  DWORD v129; // [rsp+C8h] [rbp-568h] BYREF
  BYTE v130[4]; // [rsp+CCh] [rbp-564h] BYREF
  DWORD v131; // [rsp+D0h] [rbp-560h] BYREF
  unsigned int v132; // [rsp+D4h] [rbp-55Ch] BYREF
  unsigned int v133; // [rsp+D8h] [rbp-558h] BYREF
  unsigned int v134; // [rsp+DCh] [rbp-554h] BYREF
  int v135; // [rsp+E0h] [rbp-550h]
  int v136; // [rsp+E4h] [rbp-54Ch]
  int v137; // [rsp+E8h] [rbp-548h]
  HKEY v138; // [rsp+F0h] [rbp-540h] BYREF
  HANDLE NewTokenHandle; // [rsp+F8h] [rbp-538h] BYREF
  DWORD pcbData; // [rsp+100h] [rbp-530h] BYREF
  int v141; // [rsp+104h] [rbp-52Ch]
  int v142; // [rsp+108h] [rbp-528h]
  int v143; // [rsp+10Ch] [rbp-524h]
  int v144; // [rsp+110h] [rbp-520h] BYREF
  int v145; // [rsp+114h] [rbp-51Ch]
  HKEY phkResult; // [rsp+118h] [rbp-518h] BYREF
  HKEY hKey[14]; // [rsp+120h] [rbp-510h] BYREF
  HANDLE TokenHandle; // [rsp+190h] [rbp-4A0h] BYREF
  HKEY v149; // [rsp+198h] [rbp-498h] BYREF
  _QWORD Recipient[2]; // [rsp+1A0h] [rbp-490h] BYREF
  __int128 v151; // [rsp+1B0h] [rbp-480h]
  _DWORD v152[2]; // [rsp+1C0h] [rbp-470h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+1C8h] [rbp-468h] BYREF
  __int64 v154; // [rsp+1D0h] [rbp-460h]
  const WCHAR *v155; // [rsp+1D8h] [rbp-458h]
  __int64 v156; // [rsp+1E0h] [rbp-450h]
  __int64 v157; // [rsp+1E8h] [rbp-448h]
  __int64 v158; // [rsp+1F0h] [rbp-440h]
  __int64 v159; // [rsp+1F8h] [rbp-438h]
  __int64 v160; // [rsp+200h] [rbp-430h]
  __int64 v161; // [rsp+208h] [rbp-428h]
  __int64 v162; // [rsp+210h] [rbp-420h]
  __int64 v163; // [rsp+218h] [rbp-418h]
  __int64 v164; // [rsp+220h] [rbp-410h]
  __int64 v165; // [rsp+228h] [rbp-408h]
  __int64 v166; // [rsp+230h] [rbp-400h]
  __int64 v167; // [rsp+238h] [rbp-3F8h]
  GUID v168; // [rsp+248h] [rbp-3E8h] BYREF
  GUID v169; // [rsp+258h] [rbp-3D8h] BYREF
  RTL_SRWLOCK v170[4]; // [rsp+268h] [rbp-3C8h] BYREF
  _OWORD v171[9]; // [rsp+288h] [rbp-3A8h] BYREF
  __int64 v172; // [rsp+318h] [rbp-318h]
  RTL_SRWLOCK v173[4]; // [rsp+328h] [rbp-308h] BYREF
  GUID pguid; // [rsp+348h] [rbp-2E8h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+358h] [rbp-2D8h] BYREF
  __int64 v176; // [rsp+368h] [rbp-2C8h]
  int v177; // [rsp+370h] [rbp-2C0h]
  __int64 v178; // [rsp+374h] [rbp-2BCh]
  int v179; // [rsp+37Ch] [rbp-2B4h]
  __int64 v180; // [rsp+380h] [rbp-2B0h]
  int v181; // [rsp+388h] [rbp-2A8h]
  __int64 v182; // [rsp+38Ch] [rbp-2A4h]
  int v183; // [rsp+394h] [rbp-29Ch]
  __int64 v184; // [rsp+398h] [rbp-298h]
  int v185; // [rsp+3A0h] [rbp-290h]
  __int64 v186; // [rsp+3A4h] [rbp-28Ch]
  int v187; // [rsp+3ACh] [rbp-284h]
  __int64 v188; // [rsp+3B0h] [rbp-280h]
  int v189; // [rsp+3B8h] [rbp-278h]
  __int64 v190; // [rsp+3BCh] [rbp-274h]
  int v191; // [rsp+3C4h] [rbp-26Ch]
  __int64 v192; // [rsp+3C8h] [rbp-268h]
  int v193; // [rsp+3D0h] [rbp-260h]
  __int64 v194; // [rsp+3D4h] [rbp-25Ch]
  int v195; // [rsp+3DCh] [rbp-254h]
  __int64 v196; // [rsp+3E0h] [rbp-250h]
  int v197; // [rsp+3E8h] [rbp-248h]
  __int64 v198; // [rsp+3ECh] [rbp-244h]
  int v199; // [rsp+3F4h] [rbp-23Ch]
  BYTE Data[2]; // [rsp+3F8h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+0h]

  PrimaryTerminal = 0;
  ProcessInformation = 0;
  g_WinlogonStage = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinLogonWaitForDebuggerPresent>::GetImpl'::`2'::impl) )
  {
    while ( 1 )
    {
      v120 = 1;
      wil::details::GetCurrentProcessExecutionOptionNoThrow(v5, v4, &v120, v6);
      v7 = v120;
      if ( !v120 )
      {
        break;
      }
      if ( wil::g_fIsDebuggerPresent
        || (!wil::g_pfnIsDebuggerPresent
          ? (v8 = IsDebuggerPresent())
          : (LODWORD(v8) = (unsigned __int8)wil::g_pfnIsDebuggerPresent()),
            (_DWORD)v8) )
      {
        if ( v7 == 2 )
        {
          DebugBreak();
        }
        break;
      }
      Sleep(0x1F4u);
    }
  }
  v113 = 1;
  v10 = 0;
  v111 = 0;
  v11 = 1;
  v136 = 1;
  v115 = ShutdownReboot;
  v119 = 3;
  v12 = 0;
  v117 = 0;
  v13 = 1;
  v143 = 1;
  v135 = -1073737819;
  pguid = (GUID)xmmword_1400C3848;
  v110 = 0;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  SystemTimeAsFileTime = 0LL;
  v154 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    RtlInitializeResource(&g_TSActivityIdLock);
  }
  I_RpcServerDisableExceptionFilter();
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  v152[0] = 0;
  v152[1] = 0x2000;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleTracing, v152, 8u);
  InitializeCriticalSection(&stru_1400E4630);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    v122 = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
               L"BaseHangTimeoutOverrideMs",
               0x10u,
               0LL,
               &v122,
               &pcbData);
    v15 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v15 = 1;
    }
    if ( v15 || (v16 = v122, v122 - 5000 > 0xF2EB8) )
    {
      v16 = 0LL;
    }
    v17 = 2 * v16;
    if ( !v16 )
    {
      v17 = 20000;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    dword_1400E4C60 = v17;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        151LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v18);
    }
    CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction = WluiIsLogonUIBeingDebugged;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl);
    if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        138LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v19);
    }
    CallWithHangTimeout::s_additionalProcessQueryFunction = (unsigned int (*)(void))WluiGetLogonUIProcessId;
  }
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  _set_error_mode(1);
  SetErrorMode(0xC001u);
  qword_1400E3D70 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400E3D78 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CUser *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    RtlInitializeResource(&g_TSActivityIdLock);
  }
  GetActivityId(&pguid, v20);
  v168 = pguid;
  WLSetTSActivityId((__int128 *)&v168);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400E0778);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400E0740);
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)WinlogonProvider::FallbackTelemetryCallback )
  {
    memset(v171, 0, sizeof(v171));
    v172 = 0LL;
    wil::details::WilFailFast((wil::details *)v171, v21);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))WinlogonProvider::FallbackTelemetryCallback;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    WppStart(1, HIBYTE(SystemInformation) & 4);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    EventProviderSetTraits,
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
  if ( *((_DWORD *)qword_1400E3DA0 + 45) )
  {
    v27 = dword_1400E4BC8;
    if ( dword_1400E4BC8 )
    {
      goto LABEL_83;
    }
    *(_DWORD *)v124 = 0;
    SetupDWORDValue = QuerySetupDWORDValue(L"Respecialize", v124);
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
    dword_1400E4BD8 = *(_DWORD *)v124 != 0;
    *(_DWORD *)v125 = 0;
    v29 = QuerySetupDWORDValue(L"SetupType", v125);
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
    v31 = *(_DWORD *)v125;
    dword_1400E4BB8 = *(_DWORD *)v125;
    v27 = 1;
    dword_1400E4BC8 = 1;
    if ( v30 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v30 + 28) & 1) == 0 || *((_BYTE *)v30 + 25) < 4u )
    {
      goto LABEL_84;
    }
    LODWORD(pdwType) = dword_1400E4BD8;
    WPP_SF_dd(
      *((_QWORD *)v30 + 2),
      0x13u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      *(int *)v125,
      pdwType);
    v27 = dword_1400E4BC8;
LABEL_83:
    v31 = dword_1400E4BB8;
LABEL_84:
    if ( v31 == 1 || (v32 = 0, v31 == 4) )
    {
      v32 = 1;
    }
    g_fExecuteSetup = v32;
    if ( v27 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v31 = dword_1400E4BB8;
    }
    v33 = L"Cmdline";
    v155 = L"Cmdline";
    if ( !v31 )
    {
      v34 = L"RespecializeCmdLine";
      if ( !dword_1400E4BD8 )
      {
        v34 = L"Cmdline";
      }
      v33 = v34;
      v155 = v34;
    }
    *(_WORD *)Data = 0;
    phkResult = 0LL;
    Type = 0;
    if ( !v33 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    cbData = 520;
    v35 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &phkResult);
    v36 = v35;
    if ( v35
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        v35);
    }
    if ( v36 )
    {
      goto LABEL_111;
    }
    v37 = RegQueryValueExW(phkResult, v33, 0LL, &Type, Data, &cbData);
    if ( !v37 )
    {
      v38 = cbData >> 1;
      if ( Type != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      if ( v38 - 1 > 0x103 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      if ( *(_WORD *)&Data[2 * v38 - 2] )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    CloseRegKey(phkResult);
    if ( v37 || !*(_WORD *)Data )
    {
LABEL_111:
      v39 = 0;
      v141 = 0;
    }
    else
    {
      v39 = 1;
      v141 = 1;
    }
    if ( v39 && (int)CreateSetupLaunchClaimEvent(1) < 0 )
    {
      v40 = 1;
      v142 = 1;
    }
    else
    {
      v40 = 0;
      v142 = 0;
    }
    if ( !v40 )
    {
      goto LABEL_123;
    }
    if ( dword_1400E4BC8 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( dword_1400E4BB8 || (v41 = 0, dword_1400E4BD8) )
    {
      v41 = 1;
    }
    v42 = v41 == 0;
    v43 = 1;
    if ( v42 )
    {
LABEL_123:
      v43 = 0;
    }
    g_fRunSetup = v43;
    v44 = IsMiniNTMode();
    g_fWinPEMode = v44;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v45 = "TRUE";
      v46 = "TRUE";
      if ( !v44 )
      {
        v46 = "FALSE";
      }
      v47 = "TRUE";
      if ( !g_fRunSetup )
      {
        v47 = "FALSE";
      }
      if ( !g_fExecuteSetup )
      {
        v45 = "FALSE";
      }
      WPP_SF_sss(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)WPP_GLOBAL_Control, (__int64)"FALSE", v45, v47, v46);
    }
    if ( g_fRunSetup && !ClaimSetupLaunch() )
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
    inited = InitDebugHelpers(v48);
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
  CMachine::GetName(qword_1400E3D98, 0LL, 0LL);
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    g_WinlogonStage = 11;
  }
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
  if ( !IsCreateWindowStationWPresent() )
  {
    goto LABEL_181;
  }
  WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
  v50 = qword_1400E3DA0;
  if ( !*((_DWORD *)qword_1400E3DA0 + 45) )
  {
    goto LABEL_173;
  }
  v128 = 0;
  *(_DWORD *)v130 = 0;
  v129 = 4;
  hKey[0] = 0LL;
  RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, hKey);
  if ( hKey[0] )
  {
    v51 = RegQueryValueExW(hKey[0], L"NumberOfInitialSessions", 0LL, &v128, v130, &v129);
    RegCloseKey(hKey[0]);
    if ( !v51 && v128 == 4 && v129 == 4 )
    {
      if ( *(_DWORD *)v130 == 1 )
      {
        v13 = 0;
      }
      v143 = v13;
    }
  }
  v50 = qword_1400E3DA0;
  if ( *((_DWORD *)qword_1400E3DA0 + 45) && v13 )
  {
    v52 = 1;
  }
  else
  {
LABEL_173:
    v52 = 0;
  }
  PrimaryTerminal = CSession::CreatePrimaryTerminal(v50, (struct _LUID *)(xGlobalContext + 204LL), v52);
  WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
  v22 = PrimaryTerminal;
  if ( !PrimaryTerminal )
  {
LABEL_181:
    g_WinlogonStage = 13;
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      UpdatePerUserSystemParameters(0LL);
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    g_WinlogonStage = 14;
    if ( *((_DWORD *)qword_1400E3DA0 + 45) )
    {
      v54 = WinLogonBootShell(0);
      PrimaryTerminal = v54;
      if ( v54 )
      {
        v109 = 0;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v54);
        }
        MyRtlAdjustPrivilege(0x13u, 1, 0, &v109);
        v55 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
        if ( v55 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            v55);
        }
        MyRtlAdjustPrivilege(0x13u, v109, 0, &v109);
        v111 = 1;
        v22 = PrimaryTerminal;
        goto LABEL_375;
      }
      if ( *((_DWORD *)qword_1400E3DA0 + 45) )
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
          if ( IsWinStationGetInitialApplicationPresent() )
          {
            v169 = pguid;
            if ( !(unsigned __int8)_WinStationWaitForConnectEx((__int64)&v169) )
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
    if ( IsThemesOnLogoffPresent() )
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
    if ( IsDwmpStartWinlogonMouseThreadPresent() && (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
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
      v144 = SessionProcess;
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
      v112[0] = 0;
      WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v112, &v144);
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
    }
    if ( g_fRunSetup )
    {
      RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupCreateSplashScreen(*((HDESK *)qword_1400E3DA0 + 15));
      RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    if ( *((_DWORD *)qword_1400E3DA0 + 37) != 1 )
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
        v62 = 29;
LABEL_242:
        WPP_SF_d(*((_QWORD *)v23 + 2), v62, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
        v22 = PrimaryTerminal;
        v23 = WPP_GLOBAL_Control;
LABEL_243:
        v111 = 1;
LABEL_376:
        v53 = -1073737819;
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
        v62 = 31;
        goto LABEL_242;
      }
      CloseHandle(EventW);
      if ( IsCreateWindowStationWPresent() )
      {
        CSession::SwitchDesktop((__int64)qword_1400E3DA0, 2, 0LL, 0, 0);
      }
      v22 = WinLogonSetup(&v111, &v117, &v115);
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
        v111 = 1;
        v11 = 0;
        v136 = 0;
        goto LABEL_376;
      }
      v10 = v111;
      v12 = v117;
      if ( !v111 || v117 )
      {
        RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        SetupDestroySplashScreen();
        RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        if ( IsCreateWindowStationWPresent() )
        {
          if ( v12 || !IsOOBETransitionUXVisible() )
          {
            CSession::SwitchDesktop((__int64)qword_1400E3DA0, 0, 0LL, 0, 0);
          }
        }
      }
      if ( v10 == 1 )
      {
        if ( !v12 )
        {
          v22 = ShutdownWindowsWorker(v115, 0, &v113);
          PrimaryTerminal = v22;
          goto LABEL_375;
        }
      }
      else
      {
        CMachine::GetName(qword_1400E3D98, 0LL, 0LL);
      }
    }
    if ( !*(_DWORD *)(xGlobalContext + 200LL) && !g_fWinPEMode )
    {
      if ( *((_DWORD *)qword_1400E3DA0 + 45) )
      {
        if ( !IsUserOOBELanguageChoicePending(v58, v57, v59, v60) )
        {
          v63 = RtlpVerifyAndCommitUILanguageSettings(0LL);
          v145 = v63;
          if ( v63 < 0 )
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
                v63);
              v23 = WPP_GLOBAL_Control;
            }
            v22 = 1036;
            PrimaryTerminal = 1036;
            v115 = ShutdownPowerOff;
            v119 = 0;
            v111 = 1;
            goto LABEL_376;
          }
        }
      }
    }
    g_WinlogonStage = 18;
    v64 = RemoveTokenPrivileges();
    v145 = v64;
    if ( v64 < 0 )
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
          v64);
        v23 = WPP_GLOBAL_Control;
      }
      v22 = 1025;
      PrimaryTerminal = 1025;
      goto LABEL_376;
    }
    g_WinlogonStage = 19;
    v65 = xGlobalContext;
    v116 = 0;
    TokenHandle = 0LL;
    NewTokenHandle = 0LL;
    v66 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle);
    v116 = v66;
    if ( v66 >= 0 )
    {
      v66 = NtDuplicateToken(TokenHandle, 0x2Fu, 0LL, 0, TokenPrimary, &NewTokenHandle);
      v116 = v66;
      if ( v66 >= 0 )
      {
        NewState.PrivilegeCount = 13;
        v156 = 28LL;
        hKey[1] = (HKEY)28;
        NewState.Privileges[0].Luid = (LUID)28LL;
        NewState.Privileges[0].Attributes = 4;
        v157 = 7LL;
        hKey[2] = (HKEY)7;
        v176 = 7LL;
        v177 = 4;
        v167 = 10LL;
        hKey[3] = (HKEY)10;
        v178 = 10LL;
        v179 = 4;
        v158 = 17LL;
        hKey[4] = (HKEY)17;
        v180 = 17LL;
        v181 = 4;
        v159 = 18LL;
        hKey[5] = (HKEY)18;
        v182 = 18LL;
        v183 = 4;
        v160 = 8LL;
        hKey[6] = (HKEY)8;
        v184 = 8LL;
        v185 = 4;
        v161 = 9LL;
        hKey[7] = (HKEY)9;
        v186 = 9LL;
        v187 = 4;
        v162 = 25LL;
        hKey[8] = (HKEY)25;
        v188 = 25LL;
        v189 = 4;
        v163 = 3LL;
        hKey[9] = (HKEY)3;
        v190 = 3LL;
        v191 = 4;
        v164 = 5LL;
        hKey[10] = (HKEY)5;
        v192 = 5LL;
        v193 = 4;
        v165 = 31LL;
        hKey[11] = (HKEY)31;
        v194 = 31LL;
        v195 = 4;
        v166 = 32LL;
        hKey[12] = (HKEY)32;
        v196 = 32LL;
        v197 = 4;
        *(_QWORD *)&v151 = 36LL;
        hKey[13] = (HKEY)36;
        v198 = 36LL;
        v199 = 4;
        v67 = NtAdjustPrivilegesToken(NewTokenHandle, 0, &NewState, 0xA0u, 0LL, 0LL);
        v66 = v67;
        v116 = v67;
        if ( v67 < 0 )
        {
          NtClose(NewTokenHandle);
        }
        else
        {
          if ( v67 == STATUS_NOT_ALL_ASSIGNED )
          {
            v66 = 0;
          }
          v116 = v66;
          *(_QWORD *)(v65 + 80) = NewTokenHandle;
        }
      }
      NtClose(TokenHandle);
    }
    if ( v66 >= 0 )
    {
      v22 = 0;
    }
    else
    {
      v22 = RtlNtStatusToDosError(v66);
    }
    v137 = v22;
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
      v68 = 35;
    }
    else
    {
      g_WinlogonStage = 20;
      v69 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      PrimaryTerminal = v69;
      if ( v69
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v69);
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
        v68 = 37;
      }
      else
      {
        g_WinlogonStage = 22;
        if ( v10 && v12 )
        {
          v22 = ShutdownWindowsWorker(v115, v12, &v113);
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
          v68 = 38;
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
            v68 = 39;
          }
          else
          {
            g_WinlogonStage = 24;
            if ( IsLoadLocalFontsPresent() )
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
                  v71 = 43;
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Bu,
                    (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                    v22);
                  v22 = PrimaryTerminal;
                  v23 = WPP_GLOBAL_Control;
                  v53 = -1073737819;
                  goto LABEL_378;
                }
                goto LABEL_376;
              }
              g_WinlogonStage = 27;
              *(_DWORD *)v114 = 0;
              v138 = 0LL;
              v73 = RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      0,
                      0x2001Bu,
                      &v138);
              if ( !v73 )
              {
                v131 = 4;
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
                {
                  v73 = RegQueryValueExW(v138, L"AnimationAfterUserOOBE", 0LL, 0LL, v114, &v131);
                }
                else
                {
                  RegQueryValueExW(v138, L"AnimationAfterUserOOBE", 0LL, 0LL, v114, &v131);
                }
                if ( !v73 )
                {
                  RegDeleteValueW(v138, L"AnimationAfterUserOOBE");
                }
                RegCloseKey(v138);
              }
              if ( *(_DWORD *)v114 == 1 )
              {
                v132 = 0;
                CMachine::RegQueryDWORD(
                  v72,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  L"SkipNextFirstLogonAnimation",
                  0,
                  (BYTE *)&v132);
                v133 = 0;
                CMachine::RegQueryDWORD(
                  v74,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  L"EnableFirstLogonAnimation",
                  0,
                  (BYTE *)&v133);
                v134 = 1;
                CMachine::RegQueryDWORD(
                  v75,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                  L"EnableFirstLogonAnimation",
                  1,
                  (BYTE *)&v134);
                if ( v132 )
                {
                  v149 = 0LL;
                  if ( !RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v149) )
                  {
                    RegDeleteValueW(v149, L"SkipNextFirstLogonAnimation");
                    RegCloseKey(v149);
                  }
                }
                else if ( v133 && v134 )
                {
                  RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
                  {
                    CallWithHangTimeout::CallWithHangTimeout(v173, 0);
                    PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                    CallWithHangTimeout::~CallWithHangTimeout(v173);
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
                    LODWORD(pvData) = PrimaryTerminal;
                    LODWORD(pdwType) = 0;
                    WPP_SF_lll(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x2Cu,
                      (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
                      5,
                      pdwType,
                      pvData);
                  }
                  g_fLaunchedFirstLogonAnimation = 1;
                }
              }
              WLEventWrite(&WLEvt_RunStateMachine_Start);
              Timer::Stop(&SystemTimeAsFileTime);
              v76 = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
              WinSqmSetDWORD(0LL, 6405LL, v76);
              PrimaryTerminal = StateMachineRun((__int64)lpMem, &xGlobalContext, &v113);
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
            v68 = 42;
          }
        }
      }
    }
    WPP_SF_d(*((_QWORD *)v23 + 2), v68, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, v22);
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
  {
    goto LABEL_376;
  }
  v53 = -2147479640;
  v135 = -2147479640;
LABEL_377:
  v71 = 43;
LABEL_378:
  if ( v22 )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v53, 4u, &PrimaryTerminal, 0);
      v22 = PrimaryTerminal;
      v23 = WPP_GLOBAL_Control;
    }
    if ( v22 && g_WinlogonStage >= 0xE )
    {
      v77 = qword_1400E3DA0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v77 + 22) && v11 )
      {
        if ( g_WinlogonStage < 0x16 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v79 = AllocAndLoadString(0x7E2u, 0LL);
          if ( v79 )
          {
            LODWORD(pvData) = 300000;
            LOWORD(pdwType) = 0;
            MessageBoxTimeoutW(0LL, (__int64)v79, (__int64)String, 16LL, (__int64)pdwType, (__int64)pvData);
          }
          if ( String )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, String);
          }
          if ( v79 )
          {
            v81 = GetProcessHeap();
            HeapFree(v81, 0, v79);
          }
        }
        else
        {
          v118 = 0;
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 16, &v118, 0LL);
        }
      }
      v23 = WPP_GLOBAL_Control;
    }
  }
  if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v23 + 2), 0x2Eu, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
  }
  RecordLastLogoffEndTime();
  if ( v113 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_1400E3DA0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400E3DA0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400E3DA0 + 12));
  }
  if ( g_hPowerNotification )
  {
    PowerSettingUnregisterNotification(g_hPowerNotification);
  }
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
  }
  if ( g_WinlogonStage >= 0xB )
  {
    if ( dword_1400E46A8 )
    {
      dword_1400E46A8 = 0;
      while ( dword_1400E46AC )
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
    v82 = WlAccessibilityOnShutdown((RTL_SRWLOCK **)&xGlobalContext);
    PrimaryTerminal = v82;
    if ( v82 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Fu,
          (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
          v82);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 )
  {
    v83 = (LPVOID *)lpMem;
    if ( lpMem )
    {
      v84 = (void *)*((_QWORD *)lpMem + 6);
      if ( v84 )
      {
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v84);
        v83[6] = 0LL;
      }
      SignalManagerDestroy(v83);
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, lpMem);
      lpMem = 0LL;
    }
  }
  v85 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v85 )
  {
    UnregisterWaitEx(v85, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  }
  if ( g_pTSJobCallbackLock )
  {
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  }
  if ( g_WinlogonStage >= 8 )
  {
    if ( qword_1400E3D98 )
    {
      (**(void (__fastcall ***)(CMachine *, __int64))qword_1400E3D98)(qword_1400E3D98, 1LL);
    }
    qword_1400E3D98 = 0LL;
    if ( qword_1400E3DA0 )
    {
      (**(void (__fastcall ***)(CSession *, __int64))qword_1400E3DA0)(qword_1400E3DA0, 1LL);
    }
    qword_1400E3DA0 = 0LL;
    v86 = qword_1400E3DA8;
    if ( qword_1400E3DA8 )
    {
      CTraceCollector::~CTraceCollector((void **)qword_1400E3DA8);
      operator delete(v86);
    }
    qword_1400E3DA8 = 0LL;
    if ( xGlobalContext )
    {
      (*(void (__fastcall **)(_QWORD, __int64))*xGlobalContext)(xGlobalContext, 1LL);
    }
    xGlobalContext = 0LL;
  }
  if ( g_WinlogonStage >= 0x1A && dword_1400E4890 )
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
    {
      dword_1400E2980 = -1;
    }
    else
    {
      RtlDeleteCriticalSection(&stru_1400E45E0);
    }
  }
  if ( v111 == 1 )
  {
    if ( v115 )
    {
      if ( v115 != ShutdownPowerOff )
      {
        v71 = 39;
      }
    }
    else
    {
      v71 = 51;
    }
    PrimaryTerminal = InternalInitiateShutdown(0, v71, v119 | 0x80020000, 0LL, 1);
  }
  if ( g_WinlogonStage >= 6 && JobManagerIsStarted )
  {
    v87 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v87);
    JobManagerIsStarted = 0;
    v88 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v88);
    while ( 1 )
    {
      v90 = JobManagerList;
      if ( JobManagerList == &JobManagerList )
      {
        break;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v107) = *((_DWORD *)JobManagerList + 12);
        LODWORD(pdwType) = *((_DWORD *)JobManagerList + 5);
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          v89,
          *((_DWORD *)JobManagerList + 4),
          pdwType,
          *((_QWORD *)JobManagerList + 3),
          *((_QWORD *)JobManagerList + 4),
          v107);
      }
      v91 = (void *)*((_QWORD *)v90 + 5);
      if ( v91 )
      {
        UnregisterWaitEx(v91, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      if ( !*((_DWORD *)v90 + 12) )
      {
        TerminateJobObject(*((HANDLE *)v90 + 3), 0x42Bu);
      }
      CloseHandle(*((HANDLE *)v90 + 3));
      CloseHandle(*((HANDLE *)v90 + 4));
      v92 = *(_QWORD **)v90;
      v93 = (void **)*((_QWORD *)v90 + 1);
      if ( *(void **)(*(_QWORD *)v90 + 8LL) != v90 || *v93 != v90 )
      {
        __fastfail(3u);
      }
      *v93 = v92;
      v92[1] = v93;
      v94 = GetProcessHeap();
      HeapFree(v94, 0, v90);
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
  if ( v113 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      v95 = RegHandle;
      dword_1400E0778 = 0;
      RegHandle = 0LL;
      EtwEventUnregister(v95);
      v96 = qword_1400E0760;
      dword_1400E0740 = 0;
      qword_1400E0760 = 0LL;
      EtwEventUnregister(v96);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
      v98 = v110;
      if ( IsEnabled )
      {
        v98 = 1;
      }
      v110 = v98;
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
    {
      Sleep(0xFFFFFFFF);
    }
  }
  if ( g_WinlogonStage >= 0x16 )
  {
    RecordBlackboxInfo(L"WluiShutdown", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v170, 0);
      WluiShutdown();
      CallWithHangTimeout::~CallWithHangTimeout(v170);
    }
    else
    {
      WluiShutdown();
    }
    RecordBlackboxInfo(L"WluiShutdown", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v99 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E4BB0 )
    {
      qword_1400E4BB0();
      v99 = hLibModule;
    }
    qword_1400E4BC0 = 0LL;
    qword_1400E4BB0 = 0LL;
    FreeLibrary(v99);
    hLibModule = 0LL;
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( IsDwmpStartWinlogonMouseThreadPresent() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Start) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Start, 0, 0LL);
    }
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v100 = DwmpTerminateSessionProcess(0LL);
    *(_DWORD *)v114 = v100;
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( v100 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
        v100);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>((int *)v114);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpTerminateSessionProcess_Stop, 0, 0LL);
    }
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Start) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Start, 0, 0LL);
    }
    ThemesOnTerminateSession();
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnTerminateSession_Stop, 0, 0LL);
    }
  }
  if ( InitOnceExecuteOnce(&InitOnce, lambda_7541624f7ef672258654b98c68450f40_::_lambda_invoker_cdecl_, 0LL, 0LL) )
  {
    v151 = 0LL;
    LODWORD(v151) = 1;
    DWORD2(v151) = 0;
    EnterCriticalSection(&g_csNamedEscape);
    ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
    LeaveCriticalSection(&g_csNamedEscape);
    DeleteCriticalSection(&g_csNamedEscape);
  }
  DeleteCriticalSection(&stru_1400E4630);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
     || !v110) )
  {
    WppCleanupUm();
    v101 = RegHandle;
    dword_1400E0778 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v101);
    v102 = qword_1400E0760;
    dword_1400E0740 = 0;
    qword_1400E0760 = 0LL;
    EtwEventUnregister(v102);
  }
  v103 = PrimaryTerminal;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    RtlDeleteResource(&g_TSActivityIdLock);
  }
  return v103;
}
