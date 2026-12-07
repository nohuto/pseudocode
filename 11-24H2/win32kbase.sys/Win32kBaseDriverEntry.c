/*
 * XREFs of Win32kBaseDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?CheckInitialSessions@@YAJXZ
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?EnsureRequiredApiSetExtensions@@YAXXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?Initialize@CoreMessagingKPort@@SAJXZ
 *     ?InitializeCursorGlobals@@YAJXZ
 *     ?InitializeDCEGlobals@@YAJXZ
 *     ?InitializePowerGlobals@@YAJXZ
 *     ?InitializeProcessThreadGlobals@@YAJXZ
 *     ?InitializeUserTypeIsolation@@YA_NXZ
 *     ?InitializeWin32SiloGlobals@@YAJW4SiloGlobalAccess@@@Z
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?IsWin32kRefreshed@@YA_NXZ
 *     ?ReportUsageForAllVelocityKeys@@YAXXZ
 *     ?VerifyDWMApiSetImplementation@@YAJXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CoreMsgInitialize
 *     CreateKernelEvent
 *     CreateKernelEventObject
 *     CreateKernelSemaphore
 *     CreatePerSessionWin32kCall
 *     CreateWin32kApiSetTable
 *     DCEInUseCountTelemetryInit
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 *     FreeWin32kApiSetTable
 *     InitCreateUserCrit
 *     InitializeGre
 *     InitializeTelemetryAssertsKMByName
 *     InitializeWin32KSyscallFilter
 *     InitSmartObjectRefLookaside
 *     InputInitialize
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionInServerSilo
 *     IsHostServiceSession
 *     IsServiceSession
 *     McGenEventRegister_EtwRegister
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OPMInitialize
 *     RetrieveCurrentDisplayState
 *     RIMInitialize
 *     RtlLoadStringOrError
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     wil_InitializeFeatureStaging
 *     Win32UserInitialize
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall Win32kBaseDriverEntry(_QWORD *a1)
{
  _QWORD *UniqueProcess; // r15
  unsigned int v2; // r12d
  BOOL v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  ULONG_PTR v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 SecurityDescriptor_low; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  BOOL v31; // eax
  NTSTATUS v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct _DRIVER_OBJECT *v41; // rcx
  char v42; // bl
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int (*v47)(void); // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  void (*v51)(void); // rax
  int v52; // eax
  __int64 v53; // rdx
  __int64 Pool2; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  WPP_TRACE_CONTROL_BLOCK *v63; // rcx
  char v64; // si
  __int64 v65; // rax
  __int64 v66; // rdx
  char v67; // bl
  __int64 v68; // rax
  char v70; // al
  __int64 v71; // rdx
  __int64 QuadPart; // rcx
  int v73; // eax
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  int (*v83)(void); // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  void (*v88)(void); // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  _BYTE *PagedLookasideList; // rax
  __int64 v95; // rdx
  _UNKNOWN **v96; // rcx
  char v97; // r15
  char v98; // r12
  __int64 v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // r9
  __int64 v105; // rdx
  __int64 v106; // rcx
  int (*v107)(void); // rax
  __int64 v108; // r8
  __int64 v109; // r9
  void (*v110)(void); // rax
  __int64 v111; // rax
  NTSTATUS v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  int (*v120)(void); // rax
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  void (__fastcall *v124)(__int64); // rax
  int v125; // eax
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 Win32kBaseApiSetTable; // rax
  void (__fastcall *v134)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)); // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  int v148; // eax
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  void (*v156)(void); // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  int v164; // eax
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // r9
  int v168; // eax
  __int64 v169; // rcx
  int (*v170)(void); // rax
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // r9
  void (*v174)(void); // rax
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rcx
  __int64 v180; // rdx
  __int64 v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // rdx
  __int64 v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // rcx
  __int64 v201; // rcx
  __int64 v202; // rcx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // rcx
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // rcx
  __int64 v218; // rax
  int v219; // eax
  __int64 v220; // rcx
  NTSTATUS v221; // eax
  __int64 v222; // rcx
  __int64 v223; // rdx
  __int64 v224; // rcx
  NTSTATUS CurrentDisplayState; // eax
  __int64 v226; // rcx
  _EX_RUNDOWN_REF *v227; // rax
  __int64 v228; // rdx
  __int64 v229; // rcx
  __int64 v230; // r8
  __int64 v231; // r9
  int v232; // eax
  __int64 v233; // rcx
  int v234; // eax
  __int64 v235; // rcx
  __int64 v236; // r8
  __int64 v237; // r9
  __int64 v238; // rcx
  __int64 v239; // r8
  __int64 v240; // r9
  int (*v241)(void); // rax
  __int64 (*v242)(void); // rax
  __int64 v243; // rcx
  __int64 v244; // r8
  __int64 v245; // r9
  int (*v246)(void); // rax
  __int64 (*v247)(void); // rax
  int (*v248)(void); // rax
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // r8
  __int64 v252; // r9
  __int64 (*v253)(void); // rax
  __int64 v254; // rdx
  __int64 v255; // rcx
  __int64 v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rcx
  __int64 v259; // rdx
  __int64 v260; // r8
  __int64 v261; // r9
  __int64 v262; // [rsp+48h] [rbp-C0h]
  int SystemInformation; // [rsp+58h] [rbp-B0h] BYREF
  int v264; // [rsp+5Ch] [rbp-ACh]
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  CLIENT_ID ClientId; // [rsp+68h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES v267; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v269[192]; // [rsp+B8h] [rbp-50h] BYREF
  char v270[160]; // [rsp+178h] [rbp+70h] BYREF

  UniqueProcess = a1;
  ClientId.UniqueProcess = a1;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v269);
  if ( (unsigned int)W32GetDebugState() )
  {
    KeBugCheckEx(0x164u, 0x3AuLL, 0LL, 0LL, 0LL);
  }
  LODWORD(Buffer) = W32GetCurrentWin32kSessionId();
  v2 = Buffer;
  v3 = IsHostServiceSession(Buffer);
  v6 = 1;
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *((unsigned int *)UniqueProcess + 4);
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v5, v4) + 56192) = 1;
      W32GetUserSessionState(v8, v7);
    }
  }
  if ( v3 )
  {
    v9 = wil_InitializeFeatureStaging();
    if ( v9 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v9, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(v5);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 152));
  if ( Win32kApiSetTable < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v13 = W32GetSessionState(v12);
    FreeWin32kApiSetTable((PVOID **)(v13 + 152));
    LODWORD(v17) = -1073741823;
LABEL_60:
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v269, v14, v15, v16);
    return (unsigned int)v17;
  }
  *(_DWORD *)(W32GetUserGdiSessionState(v12) + 28) = 1;
  v19 = W32GetSessionState(v18);
  v20 = CreatePerSessionWin32kCall((__int64 *)(v19 + 152));
  LODWORD(v17) = v20;
  if ( v20 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v20, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  if ( IsCurrentSessionInServerSilo() )
  {
    memset(&v267, 0, 40);
    v23 = ZwQueryInformationJobObject(0LL, JobObjectReserved16Information, &v267, 0x28u, 0LL);
    if ( v23 < 0 )
    {
      KeBugCheckEx(0x164u, v23, 0LL, 0LL, 0LL);
    }
    UserSessionState = W32GetUserSessionState(v25, v24);
    SecurityDescriptor_low = LODWORD(v267.SecurityDescriptor);
    *(_DWORD *)(UserSessionState + 58664) = v267.SecurityDescriptor;
  }
  else
  {
    SecurityDescriptor_low = W32GetUserSessionState(v22, v21);
    *(_DWORD *)(SecurityDescriptor_low + 58664) = SharedUserData.NtBuildNumber;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(SecurityDescriptor_low, v27) + 58664) < 0x4F7Cu
    || *(_DWORD *)(W32GetUserSessionState(v30, v29) + 58664) >= 0x55F0u )
  {
    *(_WORD *)(W32GetUserSessionState(v30, v29) + 58668) = 0;
  }
  else
  {
    *(_WORD *)(W32GetUserSessionState(v30, v29) + 58668) = 320;
  }
  if ( v3 )
  {
    InitializeTelemetryAssertsKMByName();
  }
  v31 = IsServiceSession(v2);
  v32 = InitializeWin32SiloGlobals(!v31);
  LODWORD(v17) = v32;
  if ( v32 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v32, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  EnsureRequiredApiSetExtensions(v33, v14, v15, v16);
  v36 = W32GetUserSessionState(v35, v34) + 15096;
  *(_QWORD *)(W32GetUserSessionState(v38, v37) + 15080) = v36;
  *(_QWORD *)(W32GetUserSessionState(v40, v39) + 15216) = &ausMouseVKey;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\Win32k");
  v42 = 0;
  if ( v3 )
  {
    IoCreateDriver((__int64)&DestinationString, (__int64)Win32kPnPDriverEntry);
    v41 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable(v44, v43, v45, v46) + 48);
    v47 = (int (*)(void))v41[12].MajorFunction[24];
    if ( v47 )
    {
      if ( v47() >= 0 )
      {
        v41 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable(v41, v48, v49, v50) + 48);
        v51 = (void (*)(void))v41[12].MajorFunction[25];
        if ( v51 )
        {
          v51();
        }
      }
    }
    v42 = 0;
  }
  v52 = InitializeWppLogging(v41);
  v17 = v52;
  if ( v52 < 0 )
  {
    SystemInformation = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2027);
    LOBYTE(Pool2) = 0;
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v17, 0LL, 0LL);
    }
    goto LABEL_119;
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v42 = IsWin32kRefreshed();
  }
  v57 = W32GetUserSessionState(v56, v55);
  NSInstrumentation::CLeakTrackingAllocator::Create(
    (struct NSInstrumentation::CLeakTrackingAllocator *)(v57 + 59520),
    v42,
    v58,
    v59);
  LOBYTE(Pool2) = 0;
  if ( !(unsigned int)InitCreateUserCrit(v61, v60) )
  {
    LODWORD(v17) = -1073741801;
    if ( v3 )
    {
      goto LABEL_149;
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v264 = 0;
    SystemInformation = 8;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) < 0
      || (v70 = 1, (v264 & 2) == 0) )
    {
      v70 = 0;
    }
    gbOSTestSigningEnabled = v70;
    if ( ZwPowerInformation(PlatformRole, 0LL, 0, &gPlatformRole, 4u) < 0 )
    {
      gPlatformRole = PlatformRoleDesktop;
      WdInitialize();
LABEL_68:
      TlgRegisterAggregateProviderEx((char *)&dword_1402ACE90);
      KeQueryPerformanceCounter(&gliQpcFreq);
      QuadPart = gliQpcFreq.QuadPart;
      v71 = ((unsigned __int64)gliQpcFreq.QuadPart * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      W32kEtwUserCritAcquireDelayTimeoutQPC = gliQpcFreq.QuadPart / 0x3E8uLL;
      W32KEtwUserCritTelemetryThrottleQPC = 3600 * gliQpcFreq.QuadPart;
      goto LABEL_69;
    }
  }
  WdInitialize();
  if ( v3 )
  {
    goto LABEL_68;
  }
LABEL_69:
  v73 = InitializeDCEGlobals(QuadPart, v71);
  LODWORD(v17) = v73;
  if ( v73 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v73, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v75 = InitializeCursorGlobals(v74, v62);
  LODWORD(v17) = v75;
  if ( v75 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v75, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v77 = InitializeProcessThreadGlobals(v76, v62);
  LODWORD(v17) = v77;
  if ( v77 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v77, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    McGenEventRegister_EtwRegister(&W32kControlGuid, v62, W32kControlGuid_Context, W32kControlGuid_Context);
    McGenEventRegister_EtwRegister(
      &ClipboardControlGuid,
      v78,
      ClipboardControlGuid_Context,
      ClipboardControlGuid_Context);
    DCEInUseCountTelemetryInit();
    v83 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v80, v79, v81, v82) + 48) + 4312LL);
    if ( v83 )
    {
      if ( v83() >= 0 )
      {
        v88 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v85, v84, v86, v87) + 48) + 4320LL);
        if ( v88 )
        {
          v88();
        }
      }
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1402ACEC8, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2185);
    }
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ACE58, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2192);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402AD018,
                (__int64)W32kTraceLoggingEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2198);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ACFA8, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2203);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ACF38, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2208);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ACF70,
                (__int64)W32kBaseInputEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2213);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ACF00,
                (__int64)InputCoreProviderCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2218);
    }
    TlgRegisterAggregateProviderEx((char *)&dword_1402ACFE0);
  }
  else
  {
    DCEInUseCountTelemetryInit();
  }
  Pool2 = W32GetUserSessionState(v90, v89);
  v93 = W32GetUserSessionState(v92, v91);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (NSInstrumentation::CPointerHashTable **)(v93 + 59520),
                         0x48uLL,
                         0x616C7355u,
                         0x696C7455u,
                         0x10u);
  *(_QWORD *)(Pool2 + 20528) = PagedLookasideList;
  v96 = (_UNKNOWN **)PagedLookasideList;
  LOBYTE(Pool2) = 0;
  if ( PagedLookasideList )
  {
    LODWORD(v17) = 0;
  }
  else
  {
    LODWORD(v17) = -1073741801;
    v97 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v96 = &WPP_RECORDER_INITIALIZED;
    v98 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v97 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v99 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v95);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v97,
        v98,
        *(void **)(v99 + 56728),
        2u,
        0xEu,
        0xDu,
        &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids,
        -1073741801);
    }
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
    UniqueProcess = ClientId.UniqueProcess;
    LOBYTE(Pool2) = 0;
    v2 = Buffer;
  }
  *(_DWORD *)(W32GetUserSessionState(v96, v95) + 57448) = 1;
  if ( v3 )
  {
    W32PageEntireDriver((__int64)Win32kBaseDriverEntry);
    hModuleWinKernel = (PVOID)0x140000000LL;
  }
  if ( (v17 & 0x80000000) == 0LL )
  {
    v100 = InitializeGraphicsInfrastructure((__int64)hModuleWinKernel);
    LODWORD(v17) = v100;
    if ( v100 < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v100, 0LL, 0LL);
      }
    }
  }
LABEL_119:
  HYDRA_HINT(1LL, v53);
  if ( v3 )
  {
    gpvWin32kImageBase = (PVOID)UniqueProcess[3];
  }
  v106 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v102, v101, v103, v104) + 48);
  v107 = *(int (**)(void))(v106 + 344);
  if ( v107 )
  {
    if ( v107() >= 0 )
    {
      v106 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v106, v105, v108, v109) + 48);
      v110 = *(void (**)(void))(v106 + 352);
      if ( v110 )
      {
        v110();
      }
    }
  }
  v111 = W32GetUserSessionState(v106, v105);
  v112 = BCryptGenRandom(0LL, (PUCHAR)(v111 + 43744), 1u, 2u);
  if ( v112 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v112, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  Pool2 = *(_QWORD *)(W32GetUserSessionState(v113, v62) + 43744) & 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(W32GetUserSessionState(v115, v114) + 43744) = Pool2;
  LOBYTE(Pool2) = 0;
  v120 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v117, v116, v118, v119) + 48) + 424LL);
  if ( v120 )
  {
    if ( v120() >= 0 )
    {
      v124 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v121, v62, v122, v123) + 48)
                                            + 432LL);
      if ( v124 )
      {
        v124(1LL);
      }
    }
  }
  if ( (v17 & 0x80000000) != 0LL )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)v17, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v125 = CheckInitialSessions();
  LODWORD(v17) = v125;
  if ( v125 && v125 != -1073741771 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v125, 0LL, 0LL);
    }
    if ( v125 >= 0 )
    {
      LODWORD(v17) = -1073741823;
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v126, v62) + 56180)
    || *(_DWORD *)(W32GetUserSessionState(v128, v127) + 56188) )
  {
    RtlSetActiveConsoleId(v2);
  }
  if ( v3 )
  {
    Win32kBaseApiSetTable = W32GetWin32kBaseApiSetTable(v130, v129, v131, v132);
    v129 = 3LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex;
    v134 = *(void (__fastcall **)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)))(*(_QWORD *)(Win32kBaseApiSetTable + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                                                                        + 96LL);
    if ( v134 )
    {
      v134(Win32KBaseDriverUnload);
    }
  }
  *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v129) + 45096) = (SharedUserData.TickCountQuad
                                                                            * SharedUserData.TickCountMultiplier) >> 24;
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  *(_QWORD *)(W32GetUserSessionState(v136, v135) + 43736) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v138, v137) + 43736) )
  {
    goto LABEL_148;
  }
  v140 = *(_QWORD *)(W32GetUserSessionState(v139, v62) + 43736);
  *(_DWORD *)v140 = 1;
  *(_QWORD *)(v140 + 8) = 0LL;
  *(_DWORD *)(v140 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v140 + 24), SynchronizationEvent, 0);
  if ( !(unsigned int)InitSmartObjectRefLookaside(v142, v141) || !InitializeUserTypeIsolation() )
  {
    goto LABEL_148;
  }
  v144 = W32GetUserSessionState(v143, v62);
  v145 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           (struct _FAST_ERESOURCE **)v144,
           1,
           0,
           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v144 + 16) = v145;
  if ( v145 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v145) )
  {
    DestroySharedUserCritDeferredUnlockList(v144 + 20872, v146, v147);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v144 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v144 + 20912));
  }
  v148 = InitializeWin32KSyscallFilter();
  LODWORD(Pool2) = 0;
  LODWORD(v17) = v148;
  if ( v148 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v148, 0LL, 0LL);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v150, v149, v151);
    goto LABEL_43;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v150, v149, v151);
  if ( v3 )
  {
    v156 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v153, v152, v154, v155)
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 72LL);
    if ( v156 )
    {
      v156();
    }
    DbgkLkmdRegisterCallback((__int64)W32pLkmdDataCollectionCallback, 0LL, 5LL);
  }
  if ( RtlIsApiSetImplemented("ext-ms-win-composition-init-l1-1-0") >= 0 && (int)VerifyDWMApiSetImplementation() >= 0 )
  {
    LODWORD(Pool2) = 1;
  }
  *(_DWORD *)(W32GetUserSessionState(v158, v157) + 20272) = Pool2;
  RIMInitialize(v160, v159);
  v164 = CoreMsgInitialize(v162, v161, v163);
  LOBYTE(Pool2) = 0;
  LODWORD(v17) = v164;
  if ( v164 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v164, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v168 = CoreMessagingKPort::Initialize(v165, v62);
    if ( v168 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v168, 0LL, 0LL);
    }
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AD280, 0LL, 0LL);
  }
  v169 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v165, v62, v166, v167) + 48);
  v170 = *(int (**)(void))(v169 + 376);
  if ( v170 )
  {
    if ( v170() >= 0 )
    {
      v169 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v169, v171, v172, v173) + 48);
      v174 = *(void (**)(void))(v169 + 384);
      if ( v174 )
      {
        v174();
      }
    }
  }
  Pool2 = (__int64)CreateKernelEventObject(v169, 0);
  *(_QWORD *)(W32GetUserSessionState(v176, v175) + 17880) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v178, v177) + 17880) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEventObject(v179, 0);
  *(_QWORD *)(W32GetUserSessionState(v181, v180) + 20624) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v183, v182) + 20624) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v185, v184) + 55952) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v187, v186) + 55952) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v189, v188) + 55960) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v191, v190) + 55960) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserSessionState(v193, v192) + 55968) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v195, v194) + 55968) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v197, v196) + 19896) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v199, v198) + 19896) )
  {
    goto LABEL_148;
  }
  *(_BYTE *)(W32GetUserGdiSessionState(v200) + 1) = 0;
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserGdiSessionState(v201) + 8) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserGdiSessionState(v202) + 8) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v203, v62) + 56456) = 0;
  W32GetUserSessionState(v205, v204);
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v207, v206) + 56448) = Pool2;
  W32GetUserSessionState(v209, v208);
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v211, v210) + 56448) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v212, v62) + 19976) = 0;
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v214, v213) + 19968) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v216, v215) + 19968) )
  {
    goto LABEL_148;
  }
  RtlLoadStringOrError(0x268u, v270, 80, 0);
  if ( v3 )
  {
    hModuleWin = (void *)MmUserProbeAddress;
  }
  if ( !InitializeGre() )
  {
LABEL_148:
    LODWORD(v17) = -1073741801;
    if ( v3 )
    {
LABEL_149:
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
LABEL_43:
    v63 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(Pool2) = 1;
    }
    v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)Pool2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v62);
      LODWORD(v262) = v17;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        Pool2,
        v64,
        *(void **)(v65 + 56728),
        2u,
        0xEu,
        0xEu,
        &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids,
        v262);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v63, v62) + 56728) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v66);
        LODWORD(v262) = v17;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          v67,
          *(void **)(v68 + 56728),
          2u,
          0xEu,
          0xFu,
          &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids,
          v262);
      }
    }
    Win32KBaseDriverUnload(0LL, v66);
    if ( (_DWORD)v17 == -1073741822 )
    {
      LODWORD(v17) = -1073741637;
    }
    goto LABEL_60;
  }
  v218 = W32GetUserSessionState(v217, v62);
  *(_WORD *)(v218 + 21790) = 1;
  *(_QWORD *)(v218 + 21736) = v218 + 21704;
  v219 = Win32UserInitialize(v3);
  LODWORD(v17) = v219;
  if ( v219 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v219, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  *(_QWORD *)(W32GetUserSessionState(v220, v62) + 50976) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v221 = InitializePowerGlobals();
  LOBYTE(Pool2) = 0;
  LODWORD(v17) = v221;
  if ( v221 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v221, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v222, v62) + 56180)
    || *(_DWORD *)(W32GetUserSessionState(v224, v223) + 56188) )
  {
    CurrentDisplayState = RetrieveCurrentDisplayState(v224, v223);
    LODWORD(v17) = CurrentDisplayState;
    if ( CurrentDisplayState < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, CurrentDisplayState, 0LL, 0LL);
      }
      goto LABEL_43;
    }
    LODWORD(Buffer) = *(_DWORD *)(W32GetUserSessionState(v226, v62) + 2748) != 0 ? 3 : 0;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
  }
  v227 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v224, v223);
  ExInitializeRundownProtection(v227 + 6380);
  v232 = InputInitialize(v229, v228, v230, v231);
  LODWORD(v17) = v232;
  if ( v232 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v232, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v234 = OPMInitialize(v233);
  LODWORD(v17) = v234;
  if ( v234 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v234, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v238 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v235, v62, v236, v237) + 48);
  v241 = *(int (**)(void))(v238 + 392);
  if ( v241 && v241() >= 0 )
  {
    v242 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v238, v62, v239, v240) + 48) + 400LL);
    if ( !v242 )
    {
      LODWORD(v17) = -1073741637;
      goto LABEL_211;
    }
    LODWORD(v17) = v242();
    if ( (v17 & 0x80000000) != 0LL )
    {
LABEL_211:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v17, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v243 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v238, v62, v239, v240) + 48);
  v246 = *(int (**)(void))(v243 + 408);
  if ( v246 && v246() >= 0 )
  {
    v247 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v243, v62, v244, v245) + 48) + 416LL);
    if ( !v247 )
    {
      LODWORD(v17) = -1073741637;
      goto LABEL_219;
    }
    LODWORD(v17) = v247();
    if ( (v17 & 0x80000000) != 0LL )
    {
LABEL_219:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v17, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v248 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v243, v62, v244, v245) + 48) + 4280LL);
  if ( v248 && v248() >= 0 )
  {
    v253 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v250, v249, v251, v252) + 48) + 4288LL);
    if ( !v253 )
    {
      LODWORD(v17) = -1073741637;
      goto LABEL_227;
    }
    LODWORD(v17) = v253();
    if ( (v17 & 0x80000000) != 0LL )
    {
LABEL_227:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v17, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  if ( !v3 )
  {
    *(_QWORD *)&v267.Length = 48LL;
    *(_OWORD *)&v267.SecurityDescriptor = 0LL;
    *(_QWORD *)&v267.Attributes = 512LL;
    v267.RootDirectory = 0LL;
    v267.ObjectName = 0LL;
    ClientId.UniqueProcess = PsGetCurrentProcessId();
    ClientId.UniqueThread = 0LL;
    v256 = W32GetUserSessionState(v255, v254);
    if ( ZwOpenProcess((PHANDLE)(v256 + 37584), 0x1000u, &v267, &ClientId) < 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v258, v257) + 37584) = 0LL;
    }
  }
  ReportUsageForAllVelocityKeys();
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v269, v259, v260, v261);
  return 0LL;
}
