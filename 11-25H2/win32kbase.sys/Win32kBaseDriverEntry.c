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
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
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
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  ULONG_PTR v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  NTSTATUS v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  __int64 SecurityDescriptor_low; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  BOOL v39; // eax
  NTSTATUS v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  struct _DRIVER_OBJECT *v49; // rcx
  char v50; // bl
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int (*v55)(void); // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  void (*v59)(void); // rax
  int v60; // eax
  __int64 v61; // rdx
  __int64 Pool2; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  WPP_TRACE_CONTROL_BLOCK *v71; // rcx
  char v72; // si
  __int64 v73; // rax
  __int64 v74; // rdx
  char v75; // bl
  __int64 v76; // rax
  char v78; // al
  __int64 v79; // rdx
  __int64 QuadPart; // rcx
  int v81; // eax
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  int (*v91)(void); // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  void (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  _BYTE *PagedLookasideList; // rax
  __int64 v103; // rdx
  _UNKNOWN **v104; // rcx
  char v105; // r15
  char v106; // r12
  __int64 v107; // rax
  int v108; // eax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  __int64 v113; // rdx
  __int64 v114; // rcx
  int (*v115)(void); // rax
  __int64 v116; // r8
  __int64 v117; // r9
  void (*v118)(void); // rax
  __int64 v119; // rax
  NTSTATUS v120; // eax
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r8
  __int64 v127; // r9
  int (*v128)(void); // rax
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // r9
  void (__fastcall *v132)(__int64); // rax
  int v133; // eax
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  __int64 Win32kBaseApiSetTable; // rax
  void (__fastcall *v142)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)); // rax
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rcx
  __int64 v152; // rbx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // r8
  int v156; // eax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r8
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  void (*v164)(void); // rax
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // r8
  int v172; // eax
  __int64 v173; // rcx
  __int64 v174; // r8
  __int64 v175; // r9
  int v176; // eax
  __int64 v177; // rcx
  int (*v178)(void); // rax
  __int64 v179; // rdx
  __int64 v180; // r8
  __int64 v181; // r9
  void (*v182)(void); // rax
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rcx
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
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rcx
  __int64 v209; // rcx
  __int64 v210; // rcx
  __int64 v211; // rcx
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // rdx
  __int64 v217; // rcx
  __int64 v218; // rdx
  __int64 v219; // rcx
  __int64 v220; // rcx
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // rdx
  __int64 v224; // rcx
  __int64 v225; // rcx
  __int64 v226; // rax
  int v227; // eax
  __int64 v228; // rcx
  NTSTATUS v229; // eax
  __int64 v230; // rcx
  __int64 v231; // rdx
  __int64 v232; // rcx
  NTSTATUS CurrentDisplayState; // eax
  __int64 v234; // rcx
  _EX_RUNDOWN_REF *v235; // rax
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r8
  __int64 v239; // r9
  int v240; // eax
  __int64 v241; // rcx
  __int64 v242; // r8
  __int64 v243; // r9
  int v244; // eax
  __int64 v245; // rcx
  __int64 v246; // r8
  __int64 v247; // r9
  __int64 v248; // rcx
  __int64 v249; // r8
  __int64 v250; // r9
  int (*v251)(void); // rax
  __int64 (*v252)(void); // rax
  __int64 v253; // rcx
  __int64 v254; // r8
  __int64 v255; // r9
  int (*v256)(void); // rax
  __int64 (*v257)(void); // rax
  int (*v258)(void); // rax
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // r8
  __int64 v262; // r9
  __int64 (*v263)(void); // rax
  __int64 v264; // rdx
  __int64 v265; // rcx
  __int64 v266; // rax
  __int64 v267; // rdx
  __int64 v268; // rcx
  __int64 v269; // rdx
  __int64 v270; // r8
  __int64 v271; // r9
  __int64 v272; // [rsp+48h] [rbp-C0h]
  int SystemInformation; // [rsp+58h] [rbp-B0h] BYREF
  int v274; // [rsp+5Ch] [rbp-ACh]
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  CLIENT_ID ClientId; // [rsp+68h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES v277; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v279[192]; // [rsp+B8h] [rbp-50h] BYREF
  char v280[160]; // [rsp+178h] [rbp+70h] BYREF

  UniqueProcess = a1;
  ClientId.UniqueProcess = a1;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v279);
  if ( (unsigned int)W32GetDebugState() )
  {
    KeBugCheckEx(0x164u, 0x3AuLL, 0LL, 0LL, 0LL);
  }
  LODWORD(Buffer) = W32GetCurrentWin32kSessionId();
  v2 = Buffer;
  v3 = IsHostServiceSession(Buffer);
  v8 = 1;
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *((unsigned int *)UniqueProcess + 4);
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v5, v4) + 56192) = 1;
      W32GetUserSessionState(v10, v9);
    }
  }
  if ( v3 )
  {
    v11 = wil_InitializeFeatureStaging();
    if ( v11 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v11, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(v5, v4, v6, v7);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 152));
  if ( Win32kApiSetTable < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v18 = W32GetSessionState(v15, v14, v16, v17);
    FreeWin32kApiSetTable((PVOID **)(v18 + 152));
    LODWORD(v22) = -1073741823;
LABEL_60:
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v279, v19, v20, v21);
    return (unsigned int)v22;
  }
  *(_DWORD *)(W32GetUserGdiSessionState(v15) + 28) = 1;
  v27 = W32GetSessionState(v24, v23, v25, v26);
  v28 = CreatePerSessionWin32kCall((__int64 *)(v27 + 152));
  LODWORD(v22) = v28;
  if ( v28 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v28, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  if ( IsCurrentSessionInServerSilo() )
  {
    memset(&v277, 0, 40);
    v31 = ZwQueryInformationJobObject(0LL, JobObjectReserved16Information, &v277, 0x28u, 0LL);
    if ( v31 < 0 )
    {
      KeBugCheckEx(0x164u, v31, 0LL, 0LL, 0LL);
    }
    UserSessionState = W32GetUserSessionState(v33, v32);
    SecurityDescriptor_low = LODWORD(v277.SecurityDescriptor);
    *(_DWORD *)(UserSessionState + 58664) = v277.SecurityDescriptor;
  }
  else
  {
    SecurityDescriptor_low = W32GetUserSessionState(v30, v29);
    *(_DWORD *)(SecurityDescriptor_low + 58664) = SharedUserData.NtBuildNumber;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(SecurityDescriptor_low, v35) + 58664) < 0x4F7Cu
    || *(_DWORD *)(W32GetUserSessionState(v38, v37) + 58664) >= 0x55F0u )
  {
    *(_WORD *)(W32GetUserSessionState(v38, v37) + 58668) = 0;
  }
  else
  {
    *(_WORD *)(W32GetUserSessionState(v38, v37) + 58668) = 320;
  }
  if ( v3 )
  {
    InitializeTelemetryAssertsKMByName();
  }
  v39 = IsServiceSession(v2);
  v40 = InitializeWin32SiloGlobals(!v39);
  LODWORD(v22) = v40;
  if ( v40 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v40, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  EnsureRequiredApiSetExtensions(v41, v19, v20, v21);
  v44 = W32GetUserSessionState(v43, v42) + 15096;
  *(_QWORD *)(W32GetUserSessionState(v46, v45) + 15080) = v44;
  *(_QWORD *)(W32GetUserSessionState(v48, v47) + 15216) = &ausMouseVKey;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\Win32k");
  v50 = 0;
  if ( v3 )
  {
    IoCreateDriver((__int64)&DestinationString, (__int64)Win32kPnPDriverEntry);
    v49 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable(v52, v51, v53, v54) + 48);
    v55 = (int (*)(void))v49[12].MajorFunction[24];
    if ( v55 )
    {
      if ( v55() >= 0 )
      {
        v49 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable(v49, v56, v57, v58) + 48);
        v59 = (void (*)(void))v49[12].MajorFunction[25];
        if ( v59 )
        {
          v59();
        }
      }
    }
    v50 = 0;
  }
  v60 = InitializeWppLogging(v49);
  v22 = v60;
  if ( v60 < 0 )
  {
    SystemInformation = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2027);
    LOBYTE(Pool2) = 0;
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v22, 0LL, 0LL);
    }
    goto LABEL_119;
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v50 = IsWin32kRefreshed();
  }
  v65 = W32GetUserSessionState(v64, v63);
  NSInstrumentation::CLeakTrackingAllocator::Create(
    (struct NSInstrumentation::CLeakTrackingAllocator *)(v65 + 59520),
    v50,
    v66,
    v67);
  LOBYTE(Pool2) = 0;
  if ( !(unsigned int)InitCreateUserCrit(v69, v68) )
  {
    LODWORD(v22) = -1073741801;
    if ( v3 )
    {
      goto LABEL_149;
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v274 = 0;
    SystemInformation = 8;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) < 0
      || (v78 = 1, (v274 & 2) == 0) )
    {
      v78 = 0;
    }
    gbOSTestSigningEnabled = v78;
    if ( ZwPowerInformation(PlatformRole, 0LL, 0, &gPlatformRole, 4u) < 0 )
    {
      gPlatformRole = PlatformRoleDesktop;
      WdInitialize();
LABEL_68:
      TlgRegisterAggregateProviderEx((char *)&dword_1402ADE90);
      KeQueryPerformanceCounter(&gliQpcFreq);
      QuadPart = gliQpcFreq.QuadPart;
      v79 = ((unsigned __int64)gliQpcFreq.QuadPart * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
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
  v81 = InitializeDCEGlobals(QuadPart, v79);
  LODWORD(v22) = v81;
  if ( v81 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v81, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v83 = InitializeCursorGlobals(v82, v70);
  LODWORD(v22) = v83;
  if ( v83 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v83, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v85 = InitializeProcessThreadGlobals(v84, v70);
  LODWORD(v22) = v85;
  if ( v85 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v85, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    McGenEventRegister_EtwRegister(&W32kControlGuid, v70, W32kControlGuid_Context, W32kControlGuid_Context);
    McGenEventRegister_EtwRegister(
      &ClipboardControlGuid,
      v86,
      ClipboardControlGuid_Context,
      ClipboardControlGuid_Context);
    DCEInUseCountTelemetryInit();
    v91 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v88, v87, v89, v90) + 48) + 4312LL);
    if ( v91 )
    {
      if ( v91() >= 0 )
      {
        v96 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v93, v92, v94, v95) + 48) + 4320LL);
        if ( v96 )
        {
          v96();
        }
      }
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1402ADF70, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2185);
    }
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
      && (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ADE58, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2192);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ADFA8,
                (__int64)W32kTraceLoggingEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2198);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AE018, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2203);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ADF00, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2208);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ADEC8,
                (__int64)W32kBaseInputEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2213);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ADF38,
                (__int64)InputCoreProviderCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2218);
    }
    TlgRegisterAggregateProviderEx((char *)&dword_1402ADFE0);
  }
  else
  {
    DCEInUseCountTelemetryInit();
  }
  Pool2 = W32GetUserSessionState(v98, v97);
  v101 = W32GetUserSessionState(v100, v99);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (volatile signed __int32 **)(v101 + 59520),
                         0x48uLL,
                         0x616C7355u,
                         0x696C7455u,
                         0x10u);
  *(_QWORD *)(Pool2 + 20528) = PagedLookasideList;
  v104 = (_UNKNOWN **)PagedLookasideList;
  LOBYTE(Pool2) = 0;
  if ( PagedLookasideList )
  {
    LODWORD(v22) = 0;
  }
  else
  {
    LODWORD(v22) = -1073741801;
    v105 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
    v104 = &WPP_RECORDER_INITIALIZED;
    v106 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v105 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v107 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v103);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v105,
        v106,
        *(void **)(v107 + 56728),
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
  *(_DWORD *)(W32GetUserSessionState(v104, v103) + 57448) = 1;
  if ( v3 )
  {
    W32PageEntireDriver((__int64)Win32kBaseDriverEntry);
    hModuleWinKernel = (PVOID)0x140000000LL;
  }
  if ( (v22 & 0x80000000) == 0LL )
  {
    v108 = InitializeGraphicsInfrastructure((__int64)hModuleWinKernel);
    LODWORD(v22) = v108;
    if ( v108 < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v108, 0LL, 0LL);
      }
    }
  }
LABEL_119:
  HYDRA_HINT(1LL, v61);
  if ( v3 )
  {
    gpvWin32kImageBase = (PVOID)UniqueProcess[3];
  }
  v114 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v110, v109, v111, v112) + 48);
  v115 = *(int (**)(void))(v114 + 344);
  if ( v115 )
  {
    if ( v115() >= 0 )
    {
      v114 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v114, v113, v116, v117) + 48);
      v118 = *(void (**)(void))(v114 + 352);
      if ( v118 )
      {
        v118();
      }
    }
  }
  v119 = W32GetUserSessionState(v114, v113);
  v120 = BCryptGenRandom(0LL, (PUCHAR)(v119 + 43744), 1u, 2u);
  if ( v120 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v120, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  Pool2 = *(_QWORD *)(W32GetUserSessionState(v121, v70) + 43744) & 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(W32GetUserSessionState(v123, v122) + 43744) = Pool2;
  LOBYTE(Pool2) = 0;
  v128 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v125, v124, v126, v127) + 48) + 424LL);
  if ( v128 )
  {
    if ( v128() >= 0 )
    {
      v132 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v129, v70, v130, v131) + 48)
                                            + 432LL);
      if ( v132 )
      {
        v132(1LL);
      }
    }
  }
  if ( (v22 & 0x80000000) != 0LL )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)v22, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v133 = CheckInitialSessions();
  LODWORD(v22) = v133;
  if ( v133 && v133 != -1073741771 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v133, 0LL, 0LL);
    }
    if ( v133 >= 0 )
    {
      LODWORD(v22) = -1073741823;
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v134, v70) + 56180)
    || *(_DWORD *)(W32GetUserSessionState(v136, v135) + 56188) )
  {
    RtlSetActiveConsoleId(v2);
  }
  if ( v3 )
  {
    Win32kBaseApiSetTable = W32GetWin32kBaseApiSetTable(v138, v137, v139, v140);
    v137 = 3LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex;
    v142 = *(void (__fastcall **)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)))(*(_QWORD *)(Win32kBaseApiSetTable + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                                                                        + 96LL);
    if ( v142 )
    {
      v142(Win32KBaseDriverUnload);
    }
  }
  *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v137) + 45096) = (SharedUserData.TickCountQuad
                                                                            * SharedUserData.TickCountMultiplier) >> 24;
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  *(_QWORD *)(W32GetUserSessionState(v144, v143) + 43736) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v146, v145) + 43736) )
  {
    goto LABEL_148;
  }
  v148 = *(_QWORD *)(W32GetUserSessionState(v147, v70) + 43736);
  *(_DWORD *)v148 = 1;
  *(_QWORD *)(v148 + 8) = 0LL;
  *(_DWORD *)(v148 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v148 + 24), SynchronizationEvent, 0);
  if ( !(unsigned int)InitSmartObjectRefLookaside(v150, v149) || !InitializeUserTypeIsolation() )
  {
    goto LABEL_148;
  }
  v152 = W32GetUserSessionState(v151, v70);
  v153 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           (struct _FAST_ERESOURCE **)v152,
           1,
           0,
           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v152 + 16) = v153;
  if ( v153 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v153) )
  {
    DestroySharedUserCritDeferredUnlockList(v152 + 20872, v154, v155);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v152 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v152 + 20912));
  }
  v156 = InitializeWin32KSyscallFilter();
  LODWORD(Pool2) = 0;
  LODWORD(v22) = v156;
  if ( v156 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v156, 0LL, 0LL);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v158, v157, v159);
    goto LABEL_43;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v158, v157, v159);
  if ( v3 )
  {
    v164 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v161, v160, v162, v163)
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 72LL);
    if ( v164 )
    {
      v164();
    }
    DbgkLkmdRegisterCallback((__int64)W32pLkmdDataCollectionCallback, 0LL, 5LL);
  }
  if ( RtlIsApiSetImplemented("ext-ms-win-composition-init-l1-1-0") >= 0 && (int)VerifyDWMApiSetImplementation() >= 0 )
  {
    LODWORD(Pool2) = 1;
  }
  *(_DWORD *)(W32GetUserSessionState(v166, v165) + 20272) = Pool2;
  RIMInitialize(v168, v167);
  v172 = CoreMsgInitialize(v170, v169, v171);
  LOBYTE(Pool2) = 0;
  LODWORD(v22) = v172;
  if ( v172 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v172, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v176 = CoreMessagingKPort::Initialize(v173, v70);
    if ( v176 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v176, 0LL, 0LL);
    }
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AE280, 0LL, 0LL);
  }
  v177 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v173, v70, v174, v175) + 48);
  v178 = *(int (**)(void))(v177 + 376);
  if ( v178 )
  {
    if ( v178() >= 0 )
    {
      v177 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v177, v179, v180, v181) + 48);
      v182 = *(void (**)(void))(v177 + 384);
      if ( v182 )
      {
        v182();
      }
    }
  }
  Pool2 = (__int64)CreateKernelEventObject(v177, 0);
  *(_QWORD *)(W32GetUserSessionState(v184, v183) + 17880) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v186, v185) + 17880) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEventObject(v187, 0);
  *(_QWORD *)(W32GetUserSessionState(v189, v188) + 20624) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v191, v190) + 20624) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v193, v192) + 55952) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v195, v194) + 55952) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v197, v196) + 55960) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v199, v198) + 55960) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserSessionState(v201, v200) + 55968) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v203, v202) + 55968) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v205, v204) + 19896) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v207, v206) + 19896) )
  {
    goto LABEL_148;
  }
  *(_BYTE *)(W32GetUserGdiSessionState(v208) + 1) = 0;
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserGdiSessionState(v209) + 8) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserGdiSessionState(v210) + 8) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v211, v70) + 56456) = 0;
  W32GetUserSessionState(v213, v212);
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v215, v214) + 56448) = Pool2;
  W32GetUserSessionState(v217, v216);
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v219, v218) + 56448) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v220, v70) + 19976) = 0;
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v222, v221) + 19968) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v224, v223) + 19968) )
  {
    goto LABEL_148;
  }
  RtlLoadStringOrError(0x268u, v280, 80, 0);
  if ( v3 )
  {
    hModuleWin = (void *)MmUserProbeAddress;
  }
  if ( !InitializeGre() )
  {
LABEL_148:
    LODWORD(v22) = -1073741801;
    if ( v3 )
    {
LABEL_149:
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
LABEL_43:
    v71 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(Pool2) = 1;
    }
    v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)Pool2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v70);
      LODWORD(v272) = v22;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        Pool2,
        v72,
        *(void **)(v73 + 56728),
        2u,
        0xEu,
        0xEu,
        &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids,
        v272);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v71, v70) + 56728) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v74);
        LODWORD(v272) = v22;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          v75,
          *(void **)(v76 + 56728),
          2u,
          0xEu,
          0xFu,
          &WPP_be3ea69668fd34ee9a8841d25de487ec_Traceguids,
          v272);
      }
    }
    Win32KBaseDriverUnload(0LL, v74);
    if ( (_DWORD)v22 == -1073741822 )
    {
      LODWORD(v22) = -1073741637;
    }
    goto LABEL_60;
  }
  v226 = W32GetUserSessionState(v225, v70);
  *(_WORD *)(v226 + 21790) = 1;
  *(_QWORD *)(v226 + 21736) = v226 + 21704;
  v227 = Win32UserInitialize(v3);
  LODWORD(v22) = v227;
  if ( v227 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v227, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  *(_QWORD *)(W32GetUserSessionState(v228, v70) + 50976) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v229 = InitializePowerGlobals();
  LOBYTE(Pool2) = 0;
  LODWORD(v22) = v229;
  if ( v229 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v229, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v230, v70) + 56180)
    || *(_DWORD *)(W32GetUserSessionState(v232, v231) + 56188) )
  {
    CurrentDisplayState = RetrieveCurrentDisplayState(v232, v231);
    LODWORD(v22) = CurrentDisplayState;
    if ( CurrentDisplayState < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, CurrentDisplayState, 0LL, 0LL);
      }
      goto LABEL_43;
    }
    LODWORD(Buffer) = *(_DWORD *)(W32GetUserSessionState(v234, v70) + 2748) != 0 ? 3 : 0;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
  }
  v235 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v232, v231);
  ExInitializeRundownProtection(v235 + 6380);
  v240 = InputInitialize(v237, v236, v238, v239);
  LODWORD(v22) = v240;
  if ( v240 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v240, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v244 = OPMInitialize(v241, v70, v242, v243);
  LODWORD(v22) = v244;
  if ( v244 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v244, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v248 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v245, v70, v246, v247) + 48);
  v251 = *(int (**)(void))(v248 + 392);
  if ( v251 && v251() >= 0 )
  {
    v252 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v248, v70, v249, v250) + 48) + 400LL);
    if ( !v252 )
    {
      LODWORD(v22) = -1073741637;
      goto LABEL_211;
    }
    LODWORD(v22) = v252();
    if ( (v22 & 0x80000000) != 0LL )
    {
LABEL_211:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v22, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v253 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v248, v70, v249, v250) + 48);
  v256 = *(int (**)(void))(v253 + 408);
  if ( v256 && v256() >= 0 )
  {
    v257 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v253, v70, v254, v255) + 48) + 416LL);
    if ( !v257 )
    {
      LODWORD(v22) = -1073741637;
      goto LABEL_219;
    }
    LODWORD(v22) = v257();
    if ( (v22 & 0x80000000) != 0LL )
    {
LABEL_219:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v22, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v258 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v253, v70, v254, v255) + 48) + 4280LL);
  if ( v258 && v258() >= 0 )
  {
    v263 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v260, v259, v261, v262) + 48) + 4288LL);
    if ( !v263 )
    {
      LODWORD(v22) = -1073741637;
      goto LABEL_227;
    }
    LODWORD(v22) = v263();
    if ( (v22 & 0x80000000) != 0LL )
    {
LABEL_227:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, (int)v22, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  if ( !v3 )
  {
    *(_QWORD *)&v277.Length = 48LL;
    *(_OWORD *)&v277.SecurityDescriptor = 0LL;
    *(_QWORD *)&v277.Attributes = 512LL;
    v277.RootDirectory = 0LL;
    v277.ObjectName = 0LL;
    ClientId.UniqueProcess = PsGetCurrentProcessId();
    ClientId.UniqueThread = 0LL;
    v266 = W32GetUserSessionState(v265, v264);
    if ( ZwOpenProcess((PHANDLE)(v266 + 37584), 0x1000u, &v277, &ClientId) < 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v268, v267) + 37584) = 0LL;
    }
  }
  ReportUsageForAllVelocityKeys();
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v279, v269, v270, v271);
  return 0LL;
}
