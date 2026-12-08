/*
 * XREFs of NtSetInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwSetProcessTelemetryCoverage
 *     EtwTraceProcessSetInPrivateMode
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExEnableHandleExceptions
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExSystemExceptionFilter
 *     Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline
 *     IoBoostThreadIoPriority
 *     IoRevokeHandlesForProcess
 *     KeBoostPriorityThread
 *     KeChangeMemoryAttributes
 *     KeDelayExecutionThread
 *     KeInitializeGate
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsUserCetAllowed
 *     KeQueryPrimaryGroupProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableBoostProcess
 *     KeSetExecuteOptions
 *     KeSetPriorityAndQuantumProcess
 *     KeSynchronizeSecurityDomain
 *     KeVerifyGroupAffinity
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LpcRequestPort
 *     memmove
 *     MmAllocateUserStack
 *     MmGetDefaultPagePriority
 *     MmGetMaximumUserAddress
 *     MmGetMinWsPagePriority
 *     MmProcessWorkingSetControl
 *     MmReleaseCommitForMemResetPages
 *     MmRemoveExecuteGrants
 *     MmSetCommitReleaseEligibility
 *     MmSetMemoryPriorityProcess
 *     MmValidateUserCallTarget
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObpSetDeviceMap
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByHandleWithTag
 *     ObReferenceProcessHandleTable
 *     PfSnSetAltPrefetchParam
 *     PoSetProcessEnergyTrackingState
 *     ProbeForWrite
 *     PsChargeProcessNonPagedPoolQuota
 *     PsGetCurrentProcess
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PsGetSessionId
 *     PsIsSystemProcess
 *     PsIsSystemWideMitigationOptionSet
 *     PsIumEnableOnDemandDebugWithResponse
 *     PspApplyCoreIsolationPolicy
 *     PspAssignCpuPartitionsToProcess
 *     PspAssignPrimaryToken
 *     PspCombineSecurityDomains
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspFreeUserFiberShadowStack
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspLockProcessExclusive
 *     PspLockProcessSharedUnsafe
 *     PspLockUnlockProcessExclusive
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspSchedulerSharedDataRegionCreate
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetProcessAffinitySafe
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PspSetupUserFiberShadowStack
 *     PspSynchronizeThreadIsolationDomains
 *     PspSyscallProviderOptIn
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessSharedUnsafe
 *     PspUpdatePebForAffinityChange
 *     PsReferencePrimaryTokenWithTag
 *     PsReturnProcessNonPagedPoolQuota
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     PsSetProcessFaultInformation
 *     PsSetProcessHandleTracingInformation
 *     RtlCopyVolatileMemory
 *     RtlInsertDynamicUserFunctionTable
 *     RtlInterlockedSetClearBits
 *     RtlIsSandboxedToken
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlStringCbCopyA
 *     RtlTestProtectedAccess
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SeCodeIntegritySetInformationProcess
 *     SeReleaseSubjectContext
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     xKdEnumerateDebuggingDevices
 */

NTSTATUS NtSetInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength)
{
  size_t v4; // rdi
  __int128 *v5; // rbx
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // r11
  char PreviousMode; // r12
  int v10; // eax
  __int64 v11; // rcx
  NTSTATUS result; // eax
  NTSTATUS v13; // esi
  _DWORD *Pool2; // rax
  void *v15; // rbx
  PVOID v16; // rcx
  signed int v17; // ebx
  unsigned int v18; // eax
  char v19; // di
  PVOID v20; // rcx
  char v21; // al
  __int16 v22; // bx
  NTSTATUS v23; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID v26; // rcx
  signed int v27; // ebx
  char v29; // bl
  int v31; // edi
  _QWORD *i; // rbx
  _EX_RUNDOWN_REF *v33; // rcx
  int v34; // ebx
  void *v35; // r13
  unsigned __int64 v36; // r13
  NTSTATUS v37; // esi
  signed __int64 v38; // rdx
  signed __int64 *v39; // roff
  signed __int64 v40; // r12
  signed __int64 v41; // rax
  void *v42; // r12
  int v43; // eax
  NTSTATUS v44; // eax
  NTSTATUS v45; // ebx
  PVOID v46; // rcx
  char v47; // bl
  PVOID v48; // r15
  __int16 v49; // r8
  signed int v50; // ebx
  bool v51; // zf
  __int64 v52; // rcx
  PVOID v53; // r15
  _BOOL8 v54; // rbx
  void *v55; // rdi
  PVOID v56; // rbx
  void *ProcessServerSilo; // rax
  signed int v58; // ebx
  signed int v59; // ebx
  signed int v60; // ecx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // r13
  PVOID v63; // r15
  volatile signed __int32 *v64; // r8
  signed __int32 v65; // eax
  int v66; // r9d
  signed __int32 v67; // edx
  PVOID v68; // rcx
  KSPIN_LOCK *v69; // rbx
  int v70; // r14d
  unsigned int v71; // ebx
  unsigned int v72; // ebx
  volatile signed __int32 *v73; // r8
  signed __int32 v74; // eax
  signed __int32 v75; // edx
  _QWORD *v76; // rdi
  int v77; // ebx
  unsigned __int64 v78; // rsi
  __int64 v79; // r8
  unsigned int v80; // ecx
  _DWORD *v81; // rdx
  _KPROCESS *Process; // r8
  __int16 v83; // cx
  __int64 v84; // rdx
  _QWORD *v85; // rdx
  PVOID j; // rcx
  volatile void **v87; // rdi
  _QWORD *v88; // rbx
  _DWORD *v89; // r9
  char *v90; // rcx
  char *v91; // r12
  __int64 v92; // rdx
  volatile void **v93; // rax
  char *v94; // r8
  char *v95; // rax
  __int64 v96; // rdx
  _DWORD *v97; // rbx
  __int64 v98; // rax
  unsigned __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rdi
  int v102; // r8d
  unsigned __int64 v103; // rdx
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // rcx
  unsigned __int64 v106; // rcx
  _KPROCESS *v107; // rbx
  BOOLEAN v108; // al
  __int16 v109; // r8
  bool v110; // r9
  unsigned __int64 ReadyTime; // r8
  __int16 v112; // r8
  __int64 v113; // rdi
  int v114; // ebx
  PVOID v115; // r15
  PVOID v116; // r8
  volatile signed __int32 *v117; // rcx
  __int16 v118; // r8
  __int64 *v119; // rcx
  char *v120; // rsi
  int v121; // r9d
  signed int v122; // ebx
  int v123; // edi
  void *v124; // rbx
  char v125; // r13
  unsigned __int8 *v126; // r9
  unsigned __int64 v127; // rdx
  unsigned __int64 v128; // rax
  bool v129; // bl
  unsigned int v130; // ecx
  int v131; // r10d
  int v132; // edx
  int v133; // r8d
  int v134; // ecx
  unsigned int v135; // ebx
  int v136; // edi
  int v137; // eax
  BOOLEAN IsSandboxedToken; // bl
  unsigned int v139; // r10d
  int v140; // r8d
  int v141; // edi
  int v142; // r11d
  BOOLEAN v143; // al
  unsigned int v144; // r10d
  int v145; // edx
  int v146; // eax
  bool v147; // zf
  int v148; // r8d
  int v149; // ecx
  int v150; // ebx
  int v151; // eax
  unsigned int v152; // ebx
  int v153; // r12d
  int v154; // edi
  __int64 v155; // r8
  int v156; // eax
  __int64 v157; // rcx
  __int64 v158; // r8
  int v159; // r8d
  int v160; // edx
  unsigned int v161; // ecx
  int v162; // edi
  int v163; // r8d
  int v164; // edx
  int v165; // ebx
  int v166; // r11d
  int v167; // ecx
  int v168; // eax
  int v169; // edx
  unsigned int v170; // ebx
  int NoChildProcessRestrictedPolicy; // eax
  int v172; // r8d
  int v173; // edx
  int v174; // eax
  int v175; // ebx
  unsigned int v176; // ebx
  int RedirectionTrustPolicy; // eax
  int v178; // ecx
  int v179; // ebx
  int v180; // edx
  char v181; // bl
  bool IsCoreIsolationMitigationPolicyEnforceable; // al
  signed __int64 v183; // r8
  _QWORD *v184; // rax
  unsigned int v185; // ecx
  int v186; // r8d
  int v187; // ebx
  int v188; // edx
  int v189; // edi
  int v190; // esi
  int v191; // r15d
  int v192; // r12d
  int v193; // ecx
  signed int v194; // ebx
  unsigned __int64 v195; // rax
  void *v196; // rdi
  __int64 v197; // rax
  int v198; // edx
  void *v199; // rcx
  PVOID v200; // rax
  unsigned int v201; // edi
  char v202; // bl
  char v203; // bl
  int v204; // ebx
  unsigned __int64 v205; // rax
  char v206; // bl
  int v207; // ecx
  NTSTATUS v208; // edi
  NTSTATUS v209; // ebx
  NTSTATUS v210; // ebx
  __int128 v211; // xmm1
  const char *v212; // r8
  struct _KTHREAD *v213; // rax
  char v214; // al
  int v215; // eax
  int v216; // r8d
  int v217; // edx
  int v218; // r8d
  unsigned int v219; // ecx
  unsigned int v220; // ecx
  signed int v221; // ebx
  void *v222; // rbx
  void *v223; // rbx
  _KPROCESS *CurrentProcess; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v226; // rcx
  __int64 *v227; // r8
  int v228; // ebx
  int Flink; // eax
  unsigned int v230; // eax
  int v231; // eax
  unsigned int v232; // eax
  _QWORD *v233; // r13
  unsigned int v234; // eax
  const void *v235; // rbx
  SIZE_T v236; // rdi
  _KPROCESS *v237; // rax
  PVOID v238; // rcx
  _QWORD *v239; // rax
  unsigned int v240; // ecx
  const void *v241; // rbx
  SIZE_T v242; // rdi
  _KPROCESS *v243; // rax
  _QWORD *v244; // rax
  unsigned __int64 v245; // rbx
  _KPROCESS *v246; // rax
  _DWORD *v247; // rax
  _DWORD *v248; // r15
  signed __int32 v249[8]; // [rsp+0h] [rbp-508h] BYREF
  PVOID Object; // [rsp+40h] [rbp-4C8h] BYREF
  _BYTE v251[4]; // [rsp+48h] [rbp-4C0h] BYREF
  unsigned int v252; // [rsp+4Ch] [rbp-4BCh]
  void *v253; // [rsp+50h] [rbp-4B8h]
  NTSTATUS v254; // [rsp+58h] [rbp-4B0h]
  __int64 v255; // [rsp+60h] [rbp-4A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-4A0h]
  char v257; // [rsp+71h] [rbp-497h]
  char v258; // [rsp+74h] [rbp-494h]
  unsigned __int16 v259; // [rsp+78h] [rbp-490h] BYREF
  ULONG v260; // [rsp+80h] [rbp-488h]
  void *Src[2]; // [rsp+88h] [rbp-480h] BYREF
  __int16 v262; // [rsp+98h] [rbp-470h]
  unsigned int v263; // [rsp+9Ch] [rbp-46Ch]
  ULONG Alignment; // [rsp+A0h] [rbp-468h]
  PVOID NextProcessThread; // [rsp+A8h] [rbp-460h]
  char v266; // [rsp+B0h] [rbp-458h]
  char v267; // [rsp+B1h] [rbp-457h]
  char v268; // [rsp+B2h] [rbp-456h]
  signed int v269; // [rsp+B4h] [rbp-454h]
  int v270; // [rsp+B8h] [rbp-450h]
  char *v271; // [rsp+C0h] [rbp-448h]
  char *v272; // [rsp+C8h] [rbp-440h]
  unsigned int v273; // [rsp+D0h] [rbp-438h]
  int v274; // [rsp+D4h] [rbp-434h] BYREF
  BOOL v275; // [rsp+D8h] [rbp-430h]
  volatile void **v276; // [rsp+E0h] [rbp-428h]
  _DWORD *v277; // [rsp+E8h] [rbp-420h]
  _DWORD *v278; // [rsp+F0h] [rbp-418h]
  _OWORD *v279; // [rsp+F8h] [rbp-410h]
  __m128i v280; // [rsp+100h] [rbp-408h]
  __int64 v281; // [rsp+110h] [rbp-3F8h]
  int v282; // [rsp+118h] [rbp-3F0h]
  int v283; // [rsp+11Ch] [rbp-3ECh]
  unsigned int v284; // [rsp+120h] [rbp-3E8h]
  unsigned int v285; // [rsp+124h] [rbp-3E4h]
  PVOID v286; // [rsp+128h] [rbp-3E0h]
  PVOID v287; // [rsp+130h] [rbp-3D8h] BYREF
  PVOID v288; // [rsp+138h] [rbp-3D0h] BYREF
  PVOID v289; // [rsp+140h] [rbp-3C8h]
  PVOID v290; // [rsp+148h] [rbp-3C0h] BYREF
  signed int v291; // [rsp+150h] [rbp-3B8h]
  signed int v292; // [rsp+154h] [rbp-3B4h]
  signed int v293; // [rsp+158h] [rbp-3B0h]
  signed int v294; // [rsp+15Ch] [rbp-3ACh]
  signed int v295; // [rsp+160h] [rbp-3A8h]
  signed int v296; // [rsp+164h] [rbp-3A4h]
  int v297; // [rsp+168h] [rbp-3A0h]
  int v298; // [rsp+16Ch] [rbp-39Ch]
  signed int v299; // [rsp+170h] [rbp-398h]
  signed int v300; // [rsp+174h] [rbp-394h]
  char *v301; // [rsp+178h] [rbp-390h]
  unsigned __int64 v302; // [rsp+180h] [rbp-388h]
  unsigned int *v303; // [rsp+188h] [rbp-380h]
  _DWORD *v304; // [rsp+190h] [rbp-378h]
  signed int v305; // [rsp+198h] [rbp-370h]
  signed int v306; // [rsp+19Ch] [rbp-36Ch]
  PEX_RUNDOWN_REF RunRef; // [rsp+1A0h] [rbp-368h]
  signed int v308; // [rsp+1A8h] [rbp-360h]
  signed int v309; // [rsp+1ACh] [rbp-35Ch]
  __int128 v310; // [rsp+1B0h] [rbp-358h] BYREF
  __int128 v311; // [rsp+1C0h] [rbp-348h] BYREF
  __int64 v312; // [rsp+1D0h] [rbp-338h]
  struct _LIST_ENTRY *v313; // [rsp+1E0h] [rbp-328h]
  void **v314; // [rsp+1E8h] [rbp-320h]
  void *v315; // [rsp+1F0h] [rbp-318h]
  unsigned __int64 v316; // [rsp+1F8h] [rbp-310h]
  void *v317; // [rsp+208h] [rbp-300h]
  void *v318; // [rsp+210h] [rbp-2F8h] BYREF
  int v319; // [rsp+218h] [rbp-2F0h]
  __int128 v320; // [rsp+220h] [rbp-2E8h] BYREF
  __int128 v321; // [rsp+230h] [rbp-2D8h]
  _OWORD v322[3]; // [rsp+240h] [rbp-2C8h] BYREF
  _OWORD v323[2]; // [rsp+270h] [rbp-298h] BYREF
  __int64 v324; // [rsp+290h] [rbp-278h]
  _OWORD v325[9]; // [rsp+2A0h] [rbp-268h] BYREF
  _BYTE SubjectContext[40]; // [rsp+330h] [rbp-1D8h] BYREF
  __int64 v327; // [rsp+358h] [rbp-1B0h]
  void **v328; // [rsp+360h] [rbp-1A8h]
  int v329; // [rsp+368h] [rbp-1A0h]
  int v330; // [rsp+36Ch] [rbp-19Ch]
  char v331[256]; // [rsp+370h] [rbp-198h] BYREF
  char pszDest[16]; // [rsp+470h] [rbp-98h] BYREF
  __int128 v333; // [rsp+480h] [rbp-88h]
  __int128 v334; // [rsp+490h] [rbp-78h]
  __int128 v335; // [rsp+4A0h] [rbp-68h]
  char v336; // [rsp+4B0h] [rbp-58h]

  v4 = ProcessInformationLength;
  v5 = (__int128 *)ProcessInformation;
  Alignment = ProcessInformationClass;
  v281 = (__int64)ProcessInformation;
  v260 = ProcessInformationLength;
  v7 = 0LL;
  Object = 0LL;
  v320 = 0LL;
  v252 = 0;
  v262 = 0;
  v269 = 0;
  v286 = 0LL;
  v287 = 0LL;
  v302 = 0LL;
  v274 = 0;
  v321 = 0LL;
  v259 = 0;
  CurrentThread = KeGetCurrentThread();
  P = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v258 = PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_64;
  }
  if ( ProcessInformationClass != ProcessBasePriority )
  {
    if ( ProcessInformationClass != ProcessEnableAlignmentFaultFixup
      && ProcessInformationClass != ProcessForegroundInformation
      && ProcessInformationClass != ProcessPriorityClass )
    {
      switch ( ProcessInformationClass )
      {
        case ProcessSubsystemProcess|ProcessInstrumentationCallback:
          v10 = 2;
          goto LABEL_62;
        case ProcessAffinityMask:
          v10 = 8;
          goto LABEL_62;
        case ProcessIoPriority:
          v10 = 4;
          goto LABEL_62;
        case ProcessPagePriority:
          v10 = 4;
          goto LABEL_62;
        case ProcessTlsInformation:
          v10 = 8;
          goto LABEL_62;
        case ProcessExceptionPort:
          v10 = 8;
          goto LABEL_62;
        case ProcessInstrumentationCallback:
          v10 = 8;
          goto LABEL_62;
        case ProcessThreadStackAllocation:
          v10 = 8;
          goto LABEL_62;
        case ProcessReserved1Information|ProcessHandleTracing:
          v10 = 8;
          goto LABEL_62;
        case ProcessReserved2Information|ProcessHandleTracing:
          v10 = 8;
          goto LABEL_62;
        case ProcessAffinityUpdateMode:
          v10 = 4;
          goto LABEL_62;
        case ProcessMemoryAllocationMode:
          v10 = 4;
          goto LABEL_62;
        case ProcessOwnerInformation:
          v10 = 8;
          goto LABEL_62;
        case ProcessDynamicFunctionTableInformation:
          v10 = 8;
          goto LABEL_62;
        case ProcessRevokeFileHandles:
          v10 = 8;
          goto LABEL_62;
        case ProcessMemoryExhaustion:
          v10 = 8;
          goto LABEL_62;
        case ProcessCommitReleaseInformation:
          v10 = 8;
          goto LABEL_62;
      }
      if ( ProcessInformationClass != ProcessInPrivate
        && ProcessInformationClass != (ProcessReserved1Information|ProcessExceptionPort) )
      {
        if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessQuotaLimits) )
        {
          v10 = 8;
          goto LABEL_62;
        }
        if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessExceptionPort) )
        {
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessAccessToken) )
          {
            v10 = 4;
            goto LABEL_62;
          }
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessIoPortHandlers) )
          {
            v10 = 8;
            goto LABEL_62;
          }
          if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessBasePriority) )
          {
            switch ( ProcessInformationClass )
            {
              case ProcessSubsystemProcess|ProcessHandleTracing:
                v10 = 4;
                break;
              case ProcessSubsystemProcess|ProcessIoPriority:
                v10 = 8;
                break;
              case ProcessInPrivate|ProcessHandleTracing:
                v10 = 8;
                break;
              case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
                v10 = 8;
                break;
              default:
                v10 = 4;
                if ( ProcessInformationClass == (ProcessSubsystemInformation|ProcessHandleTracing) )
                {
                  v10 = 8;
                }
                break;
            }
            goto LABEL_62;
          }
        }
      }
    }
    v10 = 1;
    goto LABEL_62;
  }
  v10 = 4;
LABEL_62:
  if ( ProcessInformationLength && ((v10 - 1) & (unsigned int)ProcessInformation) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
LABEL_64:
  v11 = 0x140000000uLL;
  switch ( ProcessInformationClass )
  {
    case ProcessQuotaLimits:
      return PspSetQuotaLimits(
               (ULONG_PTR)ProcessHandle,
               (__int128 *)ProcessInformation,
               ProcessInformationLength,
               PreviousMode);
    case ProcessBasePriority:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v17 = *(_DWORD *)ProcessInformation;
      v291 = v17;
      v18 = v17 & 0x80000000;
      if ( v17 < 0 )
      {
        v17 &= ~0x80000000;
      }
      v19 = v18 != 0 ? 2 : 0;
      if ( (unsigned int)(v17 - 1) > 0x1E )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v20 = Object;
      if ( v17 > *((char *)Object + 144) )
      {
        v21 = SeCheckPrivilegedObject(
                *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                (unsigned __int64)ProcessHandle,
                0x200u,
                PreviousMode);
        v20 = Object;
        if ( !v21 )
        {
          goto LABEL_90;
        }
      }
      KeSetPriorityAndQuantumProcess((__int64)v20, v17, 0, 0, 0);
      MmSetMemoryPriorityProcess((__int64)Object, v19);
      PspEnqueueProcessQosChangeNotification((__int64)Object);
      goto LABEL_81;
    case ProcessRaisePriority:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v31 = *(_DWORD *)ProcessInformation;
      v292 = *(_DWORD *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v13 = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
      {
        goto LABEL_144;
      }
      for ( i = PsGetNextProcessThread((__int64)Object, 0LL); i; i = PsGetNextProcessThread((__int64)Object, i) )
      {
        KeBoostPriorityThread((__int64)i, v31);
      }
      goto LABEL_142;
    case ProcessExceptionPort:
      if ( ProcessInformationLength == 8 )
      {
        v273 = 0;
        v35 = *(void **)ProcessInformation;
        v301 = *(char **)ProcessInformation;
      }
      else
      {
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v272 = *(char **)ProcessInformation;
        v301 = v272;
        v273 = *((_DWORD *)ProcessInformation + 2);
        if ( (v273 & 0xFFFFFFF8) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v35 = v272;
      }
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v288 = 0LL;
      result = ObReferenceObjectByHandle(v35, 0, LpcPortObjectType, PreviousMode, &v288, 0LL);
      v36 = (unsigned __int64)v288;
      v272 = (char *)v288;
      if ( result < 0 )
      {
        return result;
      }
      v37 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              2048,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v37 < 0 )
      {
        ObfDereferenceObject((PVOID)v36);
        return v37;
      }
      v38 = v36 | v273;
      v279 = (_OWORD *)v38;
      v39 = (signed __int64 *)((char *)Object + 576);
      _m_prefetchw((char *)Object + 576);
      v40 = *v39;
      do
      {
        NextProcessThread = (PVOID)v40;
        if ( (_DWORD)v4 == 16 )
        {
          *((_DWORD *)v5 + 2) = v40 & 7;
        }
        else if ( (v40 & 7) != 0 )
        {
          ObfDereferenceObject((PVOID)v36);
          goto LABEL_163;
        }
        v41 = _InterlockedCompareExchange64((volatile signed __int64 *)Object + 72, v38, v40);
        v51 = v40 == v41;
        v40 = v41;
      }
      while ( !v51 );
      if ( v41 )
      {
        v42 = (void *)(v41 & 0xFFFFFFFFFFFFFFF8uLL);
        *(_DWORD *)&SubjectContext[2] = 852016;
        strcpy(SubjectContext, "\b");
        memset(&SubjectContext[6], 0, 34);
        v327 = *((_QWORD *)Object + 58);
        while ( 1 )
        {
          v43 = LpcRequestPort((__int64)v42, (__m256i *)SubjectContext);
          if ( v43 != -1073741801 && v43 != -1073741670 )
          {
            break;
          }
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
        }
        PspLockUnlockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
        ObfDereferenceObject(v42);
      }
      goto LABEL_171;
    case ProcessAccessToken:
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      return PspAssignPrimaryToken(
               (__int64)CurrentThread,
               PreviousMode,
               (ULONG_PTR)ProcessHandle,
               *(void **)ProcessInformation);
    case ProcessLdtInformation:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 544,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        goto LABEL_175;
      }
      return result;
    case ProcessLdtSize:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 544,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        goto LABEL_175;
      }
      return result;
    case ProcessDefaultHardErrorMode:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v34 = *(_DWORD *)ProcessInformation;
      v293 = *(_DWORD *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      PspSetProcessDefaultHardErrorMode((__int64)Object, (__int64)P, v34);
      goto LABEL_81;
    case ProcessIoPortHandlers:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
LABEL_175:
      v44 = xKdEnumerateDebuggingDevices((__int64)Object, (__int64)v5, (unsigned int)v4);
      goto LABEL_176;
    case ProcessWorkingSetWatch:
    case ProcessWorkingSetWatchEx:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v13 = PsChargeProcessNonPagedPoolQuota((__int64)Object, 0x6028uLL);
      if ( v13 < 0 )
      {
        goto LABEL_72;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6028uLL, 'sWsP');
      v15 = Pool2;
      if ( !Pool2 )
      {
        v13 = STATUS_NO_MEMORY;
LABEL_71:
        PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Object, 0x6028uLL);
        goto LABEL_72;
      }
      PsWatchEnabled = 1;
      *Pool2 = 0;
      *((_QWORD *)Pool2 + 1) = 0LL;
      KeInitializeGate((__int64)(Pool2 + 4), 0);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)Object + 88, (signed __int64)v15, 0LL) )
      {
        ExFreePoolWithTag(v15, 0);
        v13 = STATUS_PORT_ALREADY_SET;
        goto LABEL_71;
      }
LABEL_171:
      v13 = 0;
      goto LABEL_72;
    case ProcessUserModeIOPL:
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return STATUS_NOT_IMPLEMENTED;
    case ProcessEnableAlignmentFaultFixup:
      if ( ProcessInformationLength != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v47 = *(_BYTE *)ProcessInformation;
      v257 = *(_BYTE *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v48 = P;
      PspLockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
      if ( v47 )
      {
        *((_DWORD *)Object + 226) |= 4u;
      }
      else
      {
        *((_DWORD *)Object + 226) &= ~4u;
      }
      if ( *((_QWORD *)Object + 98) )
      {
        v49 = *((_WORD *)Object + 886);
        if ( v49 == 332 || v49 == 452 )
        {
          v47 = 1;
          v257 = 1;
        }
      }
      if ( v47 )
      {
        _interlockedbittestandset((volatile signed __int32 *)Object + 34, 0);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)Object + 34, 0);
      }
      PspUnlockProcessExclusive((__int64)Object, (__int64)v48);
      goto LABEL_81;
    case ProcessPriorityClass:
      if ( ProcessInformationLength != 2 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v22 = *(_WORD *)ProcessInformation;
      v262 = *(_WORD *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v23 = PspSetProcessPriorityClass((__int64)Object, HIBYTE(v262), (unsigned __int64)ProcessHandle, PreviousMode);
      if ( v23 < 0 )
      {
        goto LABEL_105;
      }
      if ( (unsigned int)dword_140E086B0 > 5
        && (qword_140E086C0 & 0x400000000000LL) != 0
        && (qword_140E086C8 & 0x400000000000LL) == qword_140E086C8 )
      {
        v251[0] = v22;
        *(_QWORD *)&SubjectContext[32] = v251;
        v327 = 1LL;
        Src[0] = (void *)0x1000000;
        v328 = Src;
        v329 = 8;
        v330 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E086B0,
          (unsigned __int8 *)word_1400530FA,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)SubjectContext);
      }
      IsEnabledDeviceUsageNoInline = Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline();
      v26 = Object;
      if ( !IsEnabledDeviceUsageNoInline )
      {
        goto LABEL_104;
      }
      goto LABEL_125;
    case ProcessWx86Information:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v50 = *(_DWORD *)ProcessInformation;
      v294 = *(_DWORD *)ProcessInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v13 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              512,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v13 < 0 )
      {
        return v13;
      }
      if ( *((_QWORD *)Object + 200) )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_ACCESS_DENIED;
      }
      if ( v50 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 0x1000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFEFFFFFF);
      }
      goto LABEL_72;
    case ProcessAffinityMask:
      if ( ProcessInformationLength == 8 )
      {
        *(_QWORD *)&v320 = *(_QWORD *)ProcessInformation;
        v51 = (_QWORD)v320 == 0LL;
      }
      else
      {
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v320 = *(_OWORD *)ProcessInformation;
        v51 = !KeVerifyGroupAffinity((__int64)&v320, 0);
      }
      if ( v51 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( (*((_DWORD *)Object + 34) & 0x1000) != 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_INVALID_PARAMETER;
      }
      KeQueryPrimaryGroupProcess((__int64)Object, &v259);
      if ( (_DWORD)v4 == 8 )
      {
        v52 = v320 & *((_QWORD *)&KeActiveProcessors + v259 + 1);
        if ( v52 != (_QWORD)v320 )
        {
LABEL_163:
          v13 = STATUS_INVALID_PARAMETER;
          goto LABEL_72;
        }
        WORD4(v320) = v259;
        *(_QWORD *)&v320 = v52;
      }
      v53 = P;
      --*((_WORD *)P + 242);
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
      {
        PspLockProcessSharedUnsafe((__int64)Object);
        v13 = PspSetProcessAffinitySafe((struct _KPROCESS *)Object, 0, 0LL, (__int64 *)&v320, &v274);
        PspUnlockProcessSharedUnsafe((__int64)Object);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
        if ( v13 >= 0 )
        {
          if ( v274 )
          {
            PspUpdatePebForAffinityChange((__int64)v53, (__int64)Object);
          }
          _InterlockedOr((volatile signed __int32 *)Object + 124, 0x200000u);
          KiLeaveCriticalRegionUnsafe((__int64)v53);
          goto LABEL_72;
        }
      }
      else
      {
        v13 = STATUS_PROCESS_IS_TERMINATING;
      }
      KiLeaveCriticalRegionUnsafe((__int64)v53);
      goto LABEL_72;
    case ProcessPriorityBoost:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v305 = *(_DWORD *)ProcessInformation;
      v54 = v305 != 0;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v13 = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
      {
        goto LABEL_144;
      }
      KeSetDisableBoostProcess((__int64)Object, v54);
      goto LABEL_142;
    case ProcessDeviceMap:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v55 = *(void **)ProcessInformation;
      v317 = *(void **)ProcessInformation;
      if ( RtlIsSandboxedToken(0LL, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v56 = Object;
      ProcessServerSilo = (void *)PsGetProcessServerSilo((__int64)Object);
      v44 = ObpSetDeviceMap(ProcessServerSilo, (__int64)v56, v55, PreviousMode, 2, 0LL);
      goto LABEL_176;
    case ProcessSessionInformation:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v58 = *(_DWORD *)ProcessInformation;
      v295 = *(_DWORD *)ProcessInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 516,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( v58 != (unsigned int)PsGetSessionId((__int64)Object) )
      {
        LODWORD(v7) = -1073741790;
      }
      goto LABEL_246;
    case ProcessForegroundInformation:
      if ( ProcessInformationLength != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v29 = *(_BYTE *)ProcessInformation;
      v266 = *(_BYTE *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 0x2000,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( (unsigned int)dword_140E086B0 > 5
        && (qword_140E086C0 & 0x400000000000LL) != 0
        && (qword_140E086C8 & 0x400000000000LL) == qword_140E086C8 )
      {
        v251[0] = v29;
        *(_QWORD *)&SubjectContext[32] = v251;
        v327 = 1LL;
        Src[0] = (void *)0x1000000;
        v328 = Src;
        v329 = 8;
        v330 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E086B0,
          (unsigned __int8 *)&byte_140053097,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)SubjectContext);
      }
      if ( !(unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline() )
      {
        PspSetProcessForegroundBackgroundRequest((__int64)Object, v29 != 0, 0);
      }
      goto LABEL_81;
    case ProcessBreakOnTermination:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v59 = *(_DWORD *)ProcessInformation;
      v296 = *(_DWORD *)ProcessInformation;
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( v59 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 0x2000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFDFFF);
      }
      goto LABEL_81;
    case ProcessDebugFlags:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v13 = result;
      if ( result < 0 )
      {
        return result;
      }
      v282 = *(_DWORD *)v5;
      if ( (v282 & 0xFFFFFFFE) != 0 )
      {
        goto LABEL_163;
      }
      if ( (v282 & 1) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFFFD);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 2u);
      }
      goto LABEL_72;
    case ProcessHandleTracing:
      v255 = 0LL;
      if ( !ProcessInformationLength )
      {
        goto LABEL_261;
      }
      if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v60 = *(_DWORD *)ProcessInformation;
      LODWORD(v255) = *(_DWORD *)ProcessInformation;
      if ( ProcessInformationLength == 8 )
      {
        HIDWORD(v255) = *((_DWORD *)ProcessInformation + 1);
      }
      else
      {
        HIDWORD(v255) = 0;
      }
      if ( v60 && (v60 & 0xFFFFFFF0) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
LABEL_261:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( (_DWORD)v4 )
      {
        v44 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, (__int64)&v255);
      }
      else
      {
        v44 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, 0LL);
      }
      goto LABEL_176;
    case ProcessIoPriority:
      if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessInformationLength == 4 )
      {
        LODWORD(v61) = *(_DWORD *)ProcessInformation;
        v270 = *(_DWORD *)ProcessInformation;
        LOBYTE(v62) = 0;
      }
      else
      {
        v61 = *(_QWORD *)ProcessInformation;
        v302 = v61;
        v62 = HIDWORD(v61);
        v270 = v61;
      }
      if ( (unsigned int)v61 >= 4 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (unsigned int)v61 >= 3
        && !SeCheckPrivilegedObject(
              *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
              (unsigned __int64)ProcessHandle,
              0x200u,
              PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v13 = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
      {
LABEL_144:
        v13 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_72;
      }
      v63 = P;
      PspLockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
      v64 = (volatile signed __int32 *)Object;
      v65 = *((_DWORD *)Object + 125);
      v66 = v270 << 27;
      do
      {
        v67 = v65;
        v65 = _InterlockedCompareExchange(v64 + 125, v66 | v65 & 0xC7FFFFFF, v65);
      }
      while ( v65 != v67 );
      v68 = Object;
      v69 = (KSPIN_LOCK *)*((_QWORD *)Object + 110);
      if ( v69 != (KSPIN_LOCK *)((char *)Object + 880) )
      {
        v70 = v270;
        do
        {
          if ( (_BYTE)v62 == 1 && ((*((_DWORD *)v69 + 10) >> 9) & 7) < v70 )
          {
            IoBoostThreadIoPriority(v69 - 175, v70, 0);
          }
          PsSetIoPriorityThread((__int64)(v69 - 175), v70);
          v69 = (KSPIN_LOCK *)*v69;
          v68 = Object;
        }
        while ( v69 != (KSPIN_LOCK *)((char *)Object + 880) );
      }
LABEL_282:
      PspUnlockProcessExclusive((__int64)v68, (__int64)v63);
      goto LABEL_142;
    case ProcessExecuteFlags:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v283 = *(_DWORD *)ProcessInformation;
      v23 = KeSetExecuteOptions((__int64)KeGetCurrentThread()->ApcState.Process, v283);
      if ( v23 < 0 || (v283 & 3) != 1 )
      {
        return v23;
      }
      MmRemoveExecuteGrants();
      return v23;
    case ProcessTlsInformation:
      memset(v323, 0, sizeof(v323));
      v324 = 0LL;
      v271 = 0LL;
      v277 = 0LL;
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      if ( ProcessInformationLength < 0x28 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v78 = ProcessInformationLength - 16;
      if ( v78 != 24 * (v78 / 0x18) )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessInformationLength == 40 )
      {
        P = v323;
      }
      else
      {
        P = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'slTP');
        if ( !P )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      v272 = (char *)P;
      memmove(P, v5, v4);
      v304 = (char *)P + 4;
      if ( *((_DWORD *)P + 1) < 2u
        && (*(_DWORD *)P & 0xFFFFFFFE) == 0
        && (v303 = (unsigned int *)((char *)P + 8), v79 = *((unsigned int *)P + 2), (_DWORD)v79)
        && v78 / 0x18 == v79 )
      {
        v80 = 0;
        v252 = 0;
        v81 = (char *)P + 16;
        do
        {
          if ( *v81 )
          {
            goto LABEL_357;
          }
          v252 = ++v80;
          v81 += 6;
        }
        while ( v80 < (unsigned int)v79 );
        Process = KeGetCurrentThread()->ApcState.Process;
        Object = Process;
        v260 = 0;
        if ( (*(_DWORD *)P & 1) != 0 )
        {
          if ( !Process[1].ReadyTime || (v83 = WORD2(Process[3].PerProcessorCycleTimes), v83 != 332) && v83 != 452 )
          {
LABEL_357:
            v13 = STATUS_INVALID_PARAMETER;
            goto LABEL_359;
          }
          v260 = 1;
        }
        v84 = v260 ^ 1;
        Alignment = 4 * v84 + 4;
        v281 = 4 * v84 + 4;
        v279 = v5;
        v252 = 0;
        v13 = 0;
        v254 = 0;
        v85 = 0LL;
        for ( j = Process; ; j = Object )
        {
          NextProcessThread = PsGetNextProcessThread((__int64)j, v85);
          v87 = (volatile void **)v252;
          v285 = v252;
          v88 = NextProcessThread;
          if ( !NextProcessThread || v252 >= *v303 )
          {
            break;
          }
          if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
          {
            RunRef = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1416);
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 177) )
            {
              v89 = (_DWORD *)v88[30];
              v278 = v89;
              if ( v260 )
              {
                v90 = (char *)(v89 + 2059);
                v277 = v89 + 2059;
                v91 = (char *)(unsigned int)v89[2059];
              }
              else
              {
                v90 = (char *)(v89 + 22);
                v277 = v89 + 22;
                v91 = (char *)*((_QWORD *)v89 + 11);
              }
              v271 = v91;
              if ( v91 )
              {
                if ( *v304 == 1 )
                {
                  if ( v91 == v90 )
                  {
                    v271 = 0LL;
                    v93 = v87;
                  }
                  else
                  {
                    v92 = v281 * *((unsigned int *)P + 3);
                    if ( v92 )
                    {
                      if ( ((Alignment - 1) & (unsigned int)v91) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      if ( (unsigned __int64)&v91[v92] > 0x7FFFFFFF0000LL || &v91[v92] < v91 )
                      {
                        v91 = v271;
                      }
                    }
                    v276 = (volatile void **)v252;
                    v87 = (volatile void **)((char *)P + 24 * v252 + 24);
                    ProbeForWrite(*v87, v281 * *((unsigned int *)P + 3), Alignment);
                    memmove((void *)*v87, v91, v281 * *((unsigned int *)P + 3));
                    _InterlockedOr(v249, 0);
                    v93 = v276;
                    v89 = v278;
                    LODWORD(v87) = v285;
                  }
                  v94 = (char *)v279 + 24 * (_QWORD)v93;
                  v276 = (volatile void **)v94;
                  v278 = v94 + 16;
                  *((_DWORD *)v94 + 4) |= 1u;
                  v95 = &v272[24 * (unsigned int)v87 + 24];
                  if ( v260 )
                  {
                    v297 = *(_DWORD *)v95;
                    v89[2059] = v297;
                  }
                  else
                  {
                    *((_QWORD *)v89 + 11) = *(_QWORD *)v95;
                  }
                  *((_QWORD *)v94 + 4) = *((_QWORD *)NextProcessThread + 162);
                  *((_QWORD *)v94 + 3) = v271;
                  *((_DWORD *)v94 + 4) ^= 3u;
                  ++v252;
                }
                else
                {
                  v96 = 24LL * v252;
                  v276 = (volatile void **)((char *)v279 + v96);
                  v97 = (_DWORD *)((char *)v279 + v96 + 16);
                  v278 = v97;
                  *v97 |= 1u;
                  v98 = *((unsigned int *)v272 + 3);
                  if ( v260 )
                  {
                    v99 = (unsigned __int64)&v91[4 * v98];
                    if ( v99 >= 0x7FFFFFFF0000LL )
                    {
                      v99 = 0x7FFFFFFF0000LL;
                    }
                    v100 = *(unsigned int *)v99;
                    v101 = (unsigned int)v100;
                    v277 = (_DWORD *)v100;
                    v102 = *(_DWORD *)&v272[v96 + 24];
                    v298 = v102;
                    v103 = (unsigned __int64)&v271[4 * *((unsigned int *)v272 + 3)];
                    if ( v103 >= 0x7FFFFFFF0000LL )
                    {
                      v103 = 0x7FFFFFFF0000LL;
                    }
                    *(_DWORD *)v103 = v102;
                  }
                  else
                  {
                    v104 = (unsigned __int64)&v91[8 * v98];
                    if ( v104 >= 0x7FFFFFFF0000LL )
                    {
                      v104 = 0x7FFFFFFF0000LL;
                    }
                    v101 = *(_QWORD *)v104;
                    v277 = *(_DWORD **)v104;
                    v105 = (unsigned __int64)&v271[8 * *((unsigned int *)v272 + 3)];
                    if ( v105 >= 0x7FFFFFFF0000LL )
                    {
                      v105 = 0x7FFFFFFF0000LL;
                    }
                    RtlCopyVolatileMemory((volatile void *)v105, (char *)P + v96 + 24, 8uLL);
                  }
                  v276[3] = (volatile void *)v101;
                  *v97 ^= 3u;
                  ++v252;
                }
              }
              ExReleaseRundownProtection_0(RunRef);
            }
          }
          v85 = NextProcessThread;
        }
        if ( NextProcessThread )
        {
          ObfDereferenceObjectWithTag(NextProcessThread, 'nEsP');
        }
      }
      else
      {
        v13 = STATUS_INFO_LENGTH_MISMATCH;
      }
LABEL_359:
      if ( P == v323 )
      {
        return v13;
      }
      ExFreePoolWithTag(P, 0);
      return v13;
    case ProcessPagePriority:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v71 = *(_DWORD *)ProcessInformation;
      v284 = v71;
      if ( v71 > (unsigned int)MmGetDefaultPagePriority(0x140000000uLL, ProcessInformationClass, 1LL)
        || v71 < (unsigned int)MmGetMinWsPagePriority() )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v13 = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
      {
        goto LABEL_144;
      }
      v63 = P;
      PspLockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
      v72 = v71 << 12;
      v73 = (volatile signed __int32 *)Object;
      v74 = *((_DWORD *)Object + 124);
      do
      {
        v75 = v74;
        v74 = _InterlockedCompareExchange(v73 + 124, v72 | v74 & 0xFFFF8FFF, v74);
      }
      while ( v74 != v75 );
      v68 = Object;
      v76 = (_QWORD *)*((_QWORD *)Object + 110);
      if ( v76 != (_QWORD *)((char *)Object + 880) )
      {
        v77 = v284;
        do
        {
          PsSetPagePriorityThread((__int64)(v76 - 175), v77);
          v76 = (_QWORD *)*v76;
          v68 = Object;
        }
        while ( v76 != (_QWORD *)((char *)Object + 880) );
      }
      goto LABEL_282;
    case ProcessInstrumentationCallback:
      memset(v322, 0, sizeof(v322));
      if ( ((ProcessInformationLength - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessInformationLength == 8 )
      {
        v280.m128i_i64[0] = 0LL;
        v106 = *(_QWORD *)ProcessInformation;
        v280.m128i_i64[1] = *(_QWORD *)ProcessInformation;
      }
      else
      {
        v280 = *(__m128i *)ProcessInformation;
        v106 = _mm_srli_si128(v280, 8).m128i_u64[0];
      }
      if ( v280.m128i_i32[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v280.m128i_i32[0] != v280.m128i_i32[1] )
      {
        return STATUS_UNKNOWN_REVISION;
      }
      if ( v106 != (__int64)(v106 << 16) >> 16 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v107 = KeGetCurrentThread()->ApcState.Process;
        v108 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
        v20 = Object;
        if ( v108 || Object == v107 )
        {
          if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
          {
            ObfDereferenceObjectWithTag(Object, 'yQsP');
            return STATUS_PROCESS_IS_TERMINATING;
          }
          v110 = 0;
          if ( *((_QWORD *)Object + 98) )
          {
            v109 = *((_WORD *)Object + 886);
            if ( v109 == 332 || v109 == 452 )
            {
              v110 = 1;
            }
          }
          ReadyTime = v107[1].ReadyTime;
          if ( v110 )
          {
            if ( ReadyTime )
            {
              v118 = WORD2(v107[3].PerProcessorCycleTimes);
              if ( v118 == 332 || v118 == 452 )
              {
                KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v322);
                v13 = 0;
                if ( v280.m128i_i64[1] < (unsigned __int64)MmGetMaximumUserAddress()
                  && (unsigned int)MmValidateUserCallTarget(v280.m128i_u64[1], 1) )
                {
                  v119 = (__int64 *)*((_QWORD *)Object + 98);
                  if ( v119 )
                  {
                    v7 = *v119;
                  }
                  *(_DWORD *)(v7 + 1176) = v280.m128i_i32[2];
                  KiUnstackDetachProcess((__int64)v322, 0);
                }
                else
                {
                  v13 = STATUS_INVALID_PARAMETER;
                  KiUnstackDetachProcess((__int64)v322, 0);
                }
                goto LABEL_142;
              }
            }
          }
          else if ( !ReadyTime || (v112 = WORD2(v107[3].PerProcessorCycleTimes), v112 != 332) && v112 != 452 )
          {
            KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v322);
            v113 = v280.m128i_i64[1];
            v114 = MmValidateUserCallTarget(v280.m128i_u64[1], 0);
            v13 = STATUS_INVALID_PARAMETER;
            if ( v114 )
            {
              v13 = 0;
            }
            KiUnstackDetachProcess((__int64)v322, 0);
            v33 = (_EX_RUNDOWN_REF *)Object;
            if ( !v114 )
            {
              goto LABEL_143;
            }
            v115 = P;
            PspLockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
            *((_QWORD *)Object + 45) = v113;
            v116 = Object;
            v117 = (volatile signed __int32 *)*((_QWORD *)Object + 110);
            if ( v117 != (volatile signed __int32 *)((char *)Object + 880) )
            {
              while ( 1 )
              {
                if ( v113 )
                {
                  _interlockedbittestandset(v117 - 350, 0x19u);
                }
                else
                {
                  _interlockedbittestandreset(v117 - 350, 0x19u);
                }
                v117 = *(volatile signed __int32 **)v117;
                v116 = Object;
                if ( v117 == (volatile signed __int32 *)((char *)Object + 880) )
                {
                  break;
                }
                v113 = v280.m128i_i64[1];
              }
            }
            PspUnlockProcessExclusive((__int64)v116, (__int64)v115);
LABEL_142:
            v33 = (_EX_RUNDOWN_REF *)Object;
LABEL_143:
            ExReleaseRundownProtection_0(v33 + 61);
            goto LABEL_72;
          }
          v13 = STATUS_NOT_SUPPORTED;
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
LABEL_72:
          ObfDereferenceObjectWithTag(Object, 'yQsP');
          return v13;
        }
LABEL_90:
        ObfDereferenceObjectWithTag(v20, 'yQsP');
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return result;
    case ProcessThreadStackAllocation:
      v310 = 0LL;
      v311 = 0LL;
      v312 = 0LL;
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v120 = 0LL;
      if ( ProcessInformationLength == 40 )
      {
        if ( PreviousMode )
        {
          v310 = *(_OWORD *)ProcessInformation;
          v311 = *((_OWORD *)ProcessInformation + 1);
          v312 = *((_QWORD *)ProcessInformation + 4);
          v120 = (char *)ProcessInformation + 32;
          v5 = &v310;
        }
        v121 = *(_DWORD *)v5;
        if ( *(_DWORD *)v5 > 0x40u || *((_DWORD *)v5 + 1) | *((_DWORD *)v5 + 2) | *((_DWORD *)v5 + 3) )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ++v5;
      }
      else
      {
        if ( ProcessInformationLength != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v121 = 0;
        if ( PreviousMode )
        {
          v311 = *(_OWORD *)ProcessInformation;
          v120 = (char *)ProcessInformation + 16;
          v5 = &v311;
        }
      }
      if ( !*(_QWORD *)v5 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      Src[0] = *(void **)v5;
      *((_QWORD *)v5 + 2) = 0LL;
      result = MmAllocateUserStack((unsigned __int64 *)v5 + 2, *((_QWORD *)v5 + 1), (__int64 *)Src, v121, 0);
      if ( result >= 0 && PreviousMode )
      {
        *(_QWORD *)v120 = *((_QWORD *)v5 + 2);
      }
      return result;
    case ProcessAffinityUpdateMode:
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      LODWORD(v255) = *(_DWORD *)ProcessInformation;
      if ( (v255 & 0xFFFFFFFC) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      return PspSetProcessAffinityUpdateMode(CurrentThread, (int *)&v255);
    case ProcessMemoryAllocationMode:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v122 = *(_DWORD *)ProcessInformation;
      v306 = v122;
      if ( (v122 & 0xFFFFFFFE) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( (v122 & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 0x200000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFDFFFFF);
      }
      goto LABEL_81;
    case ProcessTokenVirtualizationEnabled:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v123 = *(_DWORD *)ProcessInformation;
      v308 = *(_DWORD *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v124 = (void *)PsReferencePrimaryTokenWithTag((__int64)Object, 0x746C6644u);
      SeSetVirtualizationToken((__int64)v124, v123);
      ObfDereferenceObject(v124);
      goto LABEL_81;
    case ProcessOwnerInformation:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v313 = *(struct _LIST_ENTRY **)ProcessInformation;
      if ( ((unsigned __int8)v313 & 3) != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink = v313;
      return 0;
    case ProcessMitigationPolicy:
      v125 = 0;
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v253 = *(void **)ProcessInformation;
      if ( ProcessHandle != (HANDLE)-1LL && (_DWORD)v253 != 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      break;
    case ProcessDynamicFunctionTableInformation:
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      if ( SubjectContext[8] )
      {
        return RtlRemoveDynamicUserFunctionTable(*(__int64 *)SubjectContext);
      }
      else
      {
        return RtlInsertDynamicUserFunctionTable(*(__int64 *)SubjectContext);
      }
    case ProcessHandleCheckingMode:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v194 = *(_DWORD *)ProcessInformation;
      v309 = v194;
      if ( (v194 & 0xFFFFFFFE) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v195 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( v195 )
      {
        ExEnableHandleExceptions(v195, v194 & 1);
LABEL_840:
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
      }
      else
      {
LABEL_841:
        LODWORD(v7) = -1073741558;
      }
LABEL_246:
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return v7;
    case ProcessRevokeFileHandles:
      *(_OWORD *)Src = 0LL;
      v196 = 0LL;
      v289 = 0LL;
      if ( PreviousMode != 1 )
      {
        goto LABEL_851;
      }
      v197 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ProcessInformation < 0x7FFFFFFF0000LL )
      {
        v197 = (__int64)ProcessInformation;
      }
      v198 = *(_DWORD *)v197;
      LODWORD(Src[0]) = v198;
      v199 = *(void **)(v197 + 8);
      Src[1] = v199;
      if ( !(_WORD)v198 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ((unsigned __int8)v199 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v200 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v198, 'nIsP');
      v196 = v200;
      v289 = v200;
      if ( !v200 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(v200, Src[1], LOWORD(Src[0]));
      Src[1] = v196;
      v5 = (__int128 *)Src;
      v314 = Src;
LABEL_851:
      v13 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              0x2000,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v13 >= 0 )
      {
        v45 = IoRevokeHandlesForProcess((__int64)v5, (_EX_RUNDOWN_REF *)Object);
        if ( v196 )
        {
          ExFreePoolWithTag(v196, 0);
        }
        goto LABEL_177;
      }
      if ( !v196 )
      {
        return v13;
      }
      ExFreePoolWithTag(v196, 0);
      return v13;
    case ProcessWorkingSetControl:
      return MmProcessWorkingSetControl(
               (ULONG_PTR)ProcessHandle,
               (__int64 *)ProcessInformation,
               ProcessInformationLength,
               PreviousMode);
    case ProcessCheckStackExtentsMode:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v275 = *(_DWORD *)v5 != 0;
      if ( KeGetCurrentThread()->ApcState.Process == Object )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        v13 = 0;
        if ( v275 )
        {
          _interlockedbittestandset((volatile signed __int32 *)Object + 34, 5u);
        }
        else
        {
          _interlockedbittestandreset((volatile signed __int32 *)Object + 34, 5u);
        }
        if ( !v275 && (*((_DWORD *)Object + 124) & 0x20000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)Object + 124, 0xFFFDFFFF);
        }
      }
      else
      {
        v13 = STATUS_PRIVILEGE_NOT_HELD;
      }
      goto LABEL_72;
    case ProcessMemoryExhaustion:
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v321 = *(_OWORD *)ProcessInformation;
      if ( (_WORD)v321 != 1 || DWORD1(v321) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( *((_QWORD *)&v321 + 1) )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 0x100u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFEFF);
      }
      goto LABEL_81;
    case ProcessFaultInformation:
      v255 = 0LL;
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v255 = *(_QWORD *)v5;
      v44 = PsSetProcessFaultInformation((__int64)Object, &v255);
      goto LABEL_176;
    case ProcessCommitReleaseInformation:
      if ( ProcessInformationLength != 32 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 8193,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      *(_OWORD *)SubjectContext = *v5;
      *(_OWORD *)&SubjectContext[16] = v5[1];
      if ( *(_DWORD *)SubjectContext != 3 )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_REVISION_MISMATCH;
      }
      if ( (*(_DWORD *)&SubjectContext[4] & 0xFFFFFFF8) != 0
        || *(_QWORD *)&SubjectContext[8]
        || *(_QWORD *)&SubjectContext[16]
        || (((*(_DWORD *)&SubjectContext[4] >> 1) & 1) != 0 || (SubjectContext[4] & 4) != 0)
        && (SubjectContext[4] & 1) == 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_INVALID_PARAMETER;
      }
      if ( ((*(_DWORD *)&SubjectContext[4] >> 1) & 1) != 0 || (SubjectContext[4] & 4) != 0 )
      {
        v44 = MmReleaseCommitForMemResetPages((__int64)Object, (*(_DWORD *)&SubjectContext[4] >> 2) & 1);
      }
      else
      {
        v44 = MmSetCommitReleaseEligibility((__int64)Object, SubjectContext[4] & 1);
      }
LABEL_176:
      v45 = v44;
LABEL_177:
      v46 = Object;
LABEL_178:
      ObfDereferenceObjectWithTag(v46, 'yQsP');
      return v45;
    case ProcessReserved1Information:
    case ProcessReserved2Information:
      if ( (ProcessInformationLength & 7) != 0 || ProcessInformationLength > 0x100 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      memmove(v331, ProcessInformation, ProcessInformationLength);
      v201 = (unsigned int)v4 >> 3;
      v202 = Alignment == 67;
      if ( Alignment == 67 )
      {
        result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 0x2000,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v44 = KeSetCpuSetsProcess((__int64)Object, v201, (__int64)v331, v202, v202 ^ 1u);
      goto LABEL_176;
    case ProcessSubsystemProcess:
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) == 0 )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v290 = 0LL;
      v45 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v290, 0LL);
      Object = v290;
      if ( v45 < 0 )
      {
        return v45;
      }
      _InterlockedOr((volatile signed __int32 *)v290 + 383, 0x40u);
      ObfDereferenceObject(Object);
      return v45;
    case ProcessInPrivate:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      EtwTraceProcessSetInPrivateMode((__int64)Object);
      _InterlockedOr((volatile signed __int32 *)Object + 124, 0x80000000);
      goto LABEL_81;
    case ProcessRaiseUMExceptionOnInvalidHandleClose:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v204 = *(_DWORD *)ProcessInformation;
      v300 = *(_DWORD *)ProcessInformation;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v205 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v205 )
      {
        goto LABEL_841;
      }
      ExEnableRaiseUMExceptionOnInvalidHandleClose(v205, v204);
      goto LABEL_840;
    case ProcessTelemetryIdInformation|ProcessExceptionPort:
      return PsIumEnableOnDemandDebugWithResponse(
               (ULONG_PTR)ProcessHandle,
               ProcessInformation,
               ProcessInformationLength);
    case ProcessReserved1Information|ProcessExceptionPort:
      if ( ProcessInformationLength != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v206 = *(_BYTE *)ProcessInformation;
      v268 = *(_BYTE *)ProcessInformation;
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 0x2000,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( v206 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 383, 0x200u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 383, 0xFFFFFDFF);
      }
      goto LABEL_81;
    case ProcessSubsystemProcess|ProcessAccessToken:
      v318 = 0LL;
      v319 = 0;
      if ( ProcessInformationLength != 12 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v318 = *(void **)ProcessInformation;
      v207 = *((_DWORD *)ProcessInformation + 2);
      v319 = v207;
      if ( (_DWORD)v318 != 1 || (HIDWORD(v318) & 0xFFFFFFF8) != 0 || (~HIDWORD(v318) & v207) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v208 = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               0x2000,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
      if ( v208 >= 0 )
      {
        v209 = guard_dispatch_icall_no_overrides((__int64)Object, &v318);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v209;
      }
      else
      {
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v208;
      }
    case ProcessTelemetryIdInformation|ProcessUserModeIOPL:
      result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
      if ( result < 0 )
      {
        return result;
      }
      if ( (_DWORD)v4 != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v203 = *(_BYTE *)v5;
      v267 = v203;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 0x2000,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      if ( v203 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 124, 0x8000000u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 124, 0xF7FFFFFF);
      }
      KeRecomputeCpuSetAffinityProcess((__int64)Object);
      goto LABEL_81;
    case ProcessEnergyTrackingState:
      if ( ProcessInformationLength < 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      memset(v325, 0, sizeof(v325));
      if ( ProcessInformationLength >= 0x90 )
      {
        LODWORD(v4) = 144;
      }
      memmove(v325, ProcessInformation, (unsigned int)v4);
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v210 = PoSetProcessEnergyTrackingState(Object, v325);
      v16 = Object;
      if ( v210 >= 0 )
      {
        goto LABEL_82;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return v210;
    case ProcessEnergyTrackingState|ProcessQuotaLimits:
      return STATUS_NOT_SUPPORTED;
    case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
      if ( ProcessInformationLength != 24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)pszDest = 0LL;
      v333 = 0LL;
      v334 = 0LL;
      v335 = 0LL;
      v336 = 0;
      v211 = *(_OWORD *)ProcessInformation;
      *(_OWORD *)SubjectContext = v211;
      *(_QWORD *)&SubjectContext[16] = *((_QWORD *)ProcessInformation + 2);
      v212 = (const char *)v211;
      if ( (unsigned __int64)(v211 + 65) > 0x7FFFFFFF0000LL || (__int64)v211 + 65 < (unsigned __int64)v211 )
      {
        v212 = *(const char **)SubjectContext;
      }
      RtlStringCbCopyA(pszDest, 0x41uLL, v212);
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 544,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      *(_QWORD *)SubjectContext = pszDest;
      v336 = 0;
      v23 = EtwSetProcessTelemetryCoverage((_KPROCESS *)Object, (__int64)SubjectContext);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *((_DWORD *)v5 + 3) = *(_DWORD *)&SubjectContext[12];
      *((_DWORD *)v5 + 4) = *(_DWORD *)&SubjectContext[16];
      return v23;
    case ProcessEnergyTrackingState|ProcessBasePriority:
    case ProcessTelemetryIdInformation|ProcessHandleTracing:
      if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !ProcessInformationLength
        || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing)
        && ProcessInformationLength < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v213 = KeGetCurrentThread();
      if ( PreviousMode
        && !RtlTestProtectedAccess(
              (PS_PROTECTION)SBYTE2(v213->ApcState.Process[3].ActiveGroupsMask.Masks[1]),
              (PS_PROTECTION)49) )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
        && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v263 = 0;
      if ( Alignment == 87 )
      {
        v214 = *(_BYTE *)v5;
        v263 = *(_BYTE *)v5 & 1;
        v215 = v214 & 3;
      }
      else
      {
        v215 = *(_DWORD *)v5;
      }
      v263 = v215;
      if ( (v215 & 0xFFFFFF80) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      _InterlockedAnd((volatile signed __int32 *)Object + 383, 0x4FE7FFFFu);
      v216 = (((v263 >> 2) & 1) << 19) | 0x100000;
      if ( (v263 & 8) == 0 )
      {
        v216 = ((v263 >> 2) & 1) << 19;
      }
      v217 = v216 | 0x20000000;
      if ( (v263 & 0x10) == 0 )
      {
        v217 = v216;
      }
      v218 = v217 | 0x10000000;
      if ( (v263 & 0x20) == 0 )
      {
        v218 = v217;
      }
      v219 = v218 | 0x80000000;
      if ( (v263 & 0x40) == 0 )
      {
        v219 = v218;
      }
      _InterlockedOr((volatile signed __int32 *)Object + 383, v219);
      _InterlockedAnd((volatile signed __int32 *)Object + 124, 0xFCFFFFFF);
      v220 = ((v263 & 1) << 24) | 0x2000000;
      if ( (v263 & 2) == 0 )
      {
        v220 = (v263 & 1) << 24;
      }
      _InterlockedOr((volatile signed __int32 *)Object + 124, v220);
LABEL_81:
      v16 = Object;
LABEL_82:
      ObfDereferenceObjectWithTag(v16, 'yQsP');
      return 0;
    case ProcessEnergyTrackingState|ProcessExceptionPort:
      return SeCodeIntegritySetInformationProcess(
               (__int64)ProcessHandle,
               ProcessInformationClass,
               ProcessInformation,
               ProcessInformationLength);
    case ProcessEnergyTrackingState|ProcessAccessToken:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v221 = *(_DWORD *)ProcessInformation;
      v299 = v221;
      if ( (v221 & 0xFFFFFFFE) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      PspSetProcessForegroundBackgroundRequest((__int64)Object, v221 & 1, 1);
      goto LABEL_81;
    case ProcessEnergyTrackingState|ProcessIoPortHandlers:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v222 = *(void **)ProcessInformation;
      v315 = *(void **)ProcessInformation;
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x2000u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v45 = ObReferenceObjectByHandleWithTag(
              v222,
              0x1000u,
              (POBJECT_TYPE)PsProcessType,
              PreviousMode,
              'yQsP',
              &v287,
              0LL);
      v46 = Object;
      if ( v45 < 0 )
      {
        goto LABEL_178;
      }
      v45 = PspCombineSecurityDomains((PEPROCESS)Object, (signed __int32 *)v287);
      ObfDereferenceObjectWithTag(v287, 'yQsP');
      goto LABEL_177;
    case ProcessCommitReleaseInformation|ProcessHandleTracing:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v223 = *(void **)ProcessInformation;
      v286 = v223;
      if ( ((unsigned int)v223 & 0xFFFFFFFE) != 0 || ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      CurrentProcess = PsGetCurrentProcess();
      Object = CurrentProcess;
      Blink = CurrentProcess[1].ProcessListEntry.Blink;
      if ( !Blink )
      {
        return STATUS_ACCESS_DENIED;
      }
      v226 = 0LL;
      v227 = (__int64 *)CurrentProcess[1].ReadyTime;
      if ( v227 )
      {
        v226 = *v227;
      }
      v228 = (unsigned __int8)v223 & 1;
      Flink = (int)Blink[124].Flink;
      if ( v228 )
      {
        v230 = Flink | 1;
      }
      else
      {
        v230 = Flink & 0xFFFFFFFE;
      }
      LODWORD(Blink[124].Flink) = v230;
      if ( v226 )
      {
        v231 = *(_DWORD *)(v226 + 1140);
        if ( v228 )
        {
          v232 = v231 | 1;
        }
        else
        {
          v232 = v231 & 0xFFFFFFFE;
        }
        *(_DWORD *)(v226 + 1140) = v232;
      }
      return v7;
    case ProcessReserved1Information|ProcessHandleTracing:
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      if ( ProcessInformationLength != 32 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !KeIsUserCetAllowed() || !_bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      return PspSetupUserFiberShadowStack(*(_QWORD *)v5, *((_QWORD *)v5 + 1), v5[1], (_QWORD *)v5 + 3);
    case ProcessReserved2Information|ProcessHandleTracing:
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( KeIsUserCetAllowed() && _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
      {
        return PspFreeUserFiberShadowStack(*(PVOID *)v5);
      }
      return STATUS_NOT_SUPPORTED;
    case ProcessSubsystemProcess|ProcessHandleTracing:
      memset(SubjectContext, 0, 20);
      if ( ProcessInformationLength != 20 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      *(_DWORD *)&SubjectContext[16] = *((_DWORD *)ProcessInformation + 4);
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x20u,
                 (POBJECT_TYPE)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v44 = PspSyscallProviderOptIn((__int64)Object, (__int64)SubjectContext);
      goto LABEL_176;
    case ProcessSubsystemProcess|ProcessIoPriority:
      LODWORD(v255) = 0;
      v233 = 0LL;
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      v234 = 16 * *(unsigned __int16 *)SubjectContext;
      if ( !v234 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v235 = *(const void **)&SubjectContext[8];
      if ( !*(_QWORD *)&SubjectContext[8] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v236 = v234;
      ProbeForWrite(*(volatile void **)&SubjectContext[8], v234, 8u);
      if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_ACCESS_DENIED;
      }
      Src[0] = 0LL;
      result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, Src, 0LL);
      Object = Src[0];
      if ( result < 0 )
      {
        return result;
      }
      v237 = PsGetCurrentProcess();
      v238 = Object;
      if ( Object == v237 && (*((_DWORD *)Object + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)Object + 469) & 0x4000) != 0 )
      {
        v239 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v236, 'NHED');
        v233 = v239;
        Src[0] = v239;
        if ( v239 )
        {
          memmove(v239, v235, v236);
          v13 = PspProcessDynamicEHContinuationTargets(
                  (ULONG_PTR)Object,
                  (__int64)v233,
                  *(unsigned __int16 *)SubjectContext,
                  &v255);
          v254 = v13;
          while ( 1 )
          {
            v252 = v7;
            if ( (unsigned int)v7 >= (unsigned int)v255 )
            {
              break;
            }
            *((_QWORD *)v235 + 2 * (unsigned int)v7 + 1) = v233[2 * (unsigned int)v7 + 1];
            LODWORD(v7) = v7 + 1;
          }
        }
        else
        {
          v13 = STATUS_NO_MEMORY;
        }
        v238 = Object;
      }
      else
      {
        v13 = STATUS_NOT_SUPPORTED;
      }
      goto LABEL_1007;
    case ProcessInPrivate|ProcessHandleTracing:
      LODWORD(v255) = 0;
      v233 = 0LL;
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      v240 = 24 * *(unsigned __int16 *)SubjectContext;
      if ( !v240 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v241 = *(const void **)&SubjectContext[8];
      if ( !*(_QWORD *)&SubjectContext[8] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v242 = v240;
      ProbeForWrite(*(volatile void **)&SubjectContext[8], v240, 8u);
      if ( *(_WORD *)&SubjectContext[2] || *(_DWORD *)&SubjectContext[4] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_ACCESS_DENIED;
      }
      Src[0] = 0LL;
      result = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, Src, 0LL);
      Object = Src[0];
      if ( result < 0 )
      {
        return result;
      }
      v243 = PsGetCurrentProcess();
      v238 = Object;
      if ( Object == v243 && (*((_DWORD *)Object + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)Object + 469) & 0x4000) != 0 )
      {
        v244 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v242, 'RAED');
        v233 = v244;
        Src[0] = v244;
        if ( v244 )
        {
          memmove(v244, v241, v242);
          v13 = PspProcessDynamicEnforcedAddressRanges(
                  (ULONG_PTR)Object,
                  (unsigned __int64 *)Object + 242,
                  (__int64)v233,
                  *(unsigned __int16 *)SubjectContext,
                  &v255);
          v254 = v13;
          while ( 1 )
          {
            v252 = v7;
            if ( (unsigned int)v7 >= (unsigned int)v255 )
            {
              break;
            }
            *((_DWORD *)v241 + 6 * (unsigned int)v7 + 4) = v233[3 * (unsigned int)v7 + 2];
            LODWORD(v7) = v7 + 1;
          }
        }
        else
        {
          v13 = STATUS_NO_MEMORY;
        }
        v238 = Object;
      }
      else
      {
        v13 = STATUS_NOT_SUPPORTED;
      }
LABEL_1007:
      if ( v238 )
      {
        ObfDereferenceObject(v238);
      }
      if ( !v233 )
      {
        return v13;
      }
      ExFreePoolWithTag(v233, 0);
      return v13;
    case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v245 = *(_QWORD *)ProcessInformation;
      v316 = v245;
      if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v245) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode != 1 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        goto LABEL_1036;
      }
      result = ObReferenceObjectByHandleWithTag(
                 ProcessHandle,
                 0x200u,
                 (POBJECT_TYPE)PsProcessType,
                 1,
                 'yQsP',
                 &Object,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( Object != PsGetCurrentProcess() )
      {
        return STATUS_INVALID_PARAMETER;
      }
LABEL_1036:
      v246 = PsGetCurrentProcess();
      Object = v246;
      if ( v246[1].ReadyTime )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PsIsSystemProcess((__int64)v246) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      else
      {
        return PspEnableProcessOptionalXStateFeatures((__int64)Object, v245);
      }
    case ProcessReserved1Information|ProcessInstrumentationCallback:
      return PfSnSetAltPrefetchParam(
               (ULONG_PTR)ProcessHandle,
               ProcessInformation,
               ProcessInformationLength,
               PreviousMode);
    case ProcessSubsystemInformation|ProcessHandleTracing:
      if ( ProcessInformationLength < 0x10 || (ProcessInformationLength & 7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v247 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'PpsP');
      v248 = v247;
      v286 = v247;
      if ( v247 )
      {
        memmove(v247, v5, v4);
        if ( (unsigned int)(v4 - 8) >> 3 < v248[1] || (*v248 & 0xFFFFFFFE) != 0 )
        {
          v45 = STATUS_INVALID_PARAMETER;
        }
        else
        {
          Src[0] = 0LL;
          v45 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, Src, 0LL);
          Object = Src[0];
          if ( v45 >= 0 )
          {
            v45 = PspAssignCpuPartitionsToProcess(
                    (__int64)Src[0],
                    PreviousMode,
                    (__int64)(v248 + 2),
                    v248[1],
                    *(_BYTE *)v248 & 1);
          }
        }
      }
      else
      {
        v45 = STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v248 )
      {
        ExFreePoolWithTag(v248, 0);
      }
      if ( !Object )
      {
        return v45;
      }
      ObfDereferenceObject(Object);
      return v45;
    case ProcessSubsystemProcess|ProcessInstrumentationCallback:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v27 = *(_DWORD *)ProcessInformation;
      v269 = v27;
      if ( !(_WORD)v27 || (v27 & 0xFFFC) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v23 = result;
      if ( result >= 0 )
      {
        if ( (v27 & 1) != 0
          && (unsigned int)dword_140E086B0 > 5
          && (qword_140E086C0 & 0x400000000000LL) != 0
          && (qword_140E086C8 & 0x400000000000LL) == qword_140E086C8 )
        {
          v251[0] = HIBYTE(v269);
          *(_QWORD *)&SubjectContext[32] = v251;
          v327 = 1LL;
          Src[0] = (void *)0x1000000;
          v328 = Src;
          v329 = 8;
          v330 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E086B0,
            (unsigned __int8 *)word_14005303A,
            0LL,
            0LL,
            4u,
            (PEVENT_DATA_DESCRIPTOR)SubjectContext);
        }
        if ( (v27 & 2) == 0
          || (v23 = PspSetProcessPriorityClass(
                      (__int64)Object,
                      BYTE2(v269),
                      (unsigned __int64)ProcessHandle,
                      PreviousMode),
              v23 >= 0) )
        {
          if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline()
            || (v27 & 1) == 0 )
          {
            v26 = Object;
LABEL_125:
            PspSetProcessPriorityByClassIgnoreForegroundBoost((__int64)v26);
          }
          else
          {
            v26 = Object;
LABEL_104:
            PspSetProcessForegroundBackgroundRequest((__int64)v26, 1, 0);
          }
        }
LABEL_105:
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return v23;
      }
      return result;
    case ProcessTelemetryIdInformation|ProcessTokenVirtualizationEnabled:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v255 = 0LL;
      v23 = ObReferenceObjectByHandleWithTag(
              ProcessHandle,
              0x200u,
              (POBJECT_TYPE)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL);
      if ( v23 < 0 || (v23 = PspSchedulerSharedDataRegionCreate((_KPROCESS *)Object, &v255), v23 < 0) )
      {
        v7 = v255;
      }
      else
      {
        *(_QWORD *)v5 = v255;
        v255 = 0LL;
        v23 = 0;
      }
      if ( v7 )
      {
        ObCloseHandle((HANDLE)v7, PreviousMode);
      }
      if ( !Object )
      {
        return v23;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return v23;
    case ProcessCommitReleaseInformation|ProcessTokenVirtualizationEnabled:
      if ( ProcessInformationLength )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_NOT_SUPPORTED;
      }
      KeChangeMemoryAttributes();
      return 0;
    default:
      return STATUS_INVALID_INFO_CLASS;
  }
  v126 = (unsigned __int8 *)KeGetCurrentThread()->ApcState.Process;
  Object = v126;
  v127 = 0x140000000uLL;
  switch ( (int)v253 )
  {
    case 1:
      if ( HIDWORD(v253) < 0x10 )
      {
        if ( (BYTE4(v253) & 2) == 0 && (*((_DWORD *)v126 + 468) & 0x10) != 0
          || (BYTE4(v253) & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x40) == 0 )
        {
          goto LABEL_460;
        }
        if ( (BYTE4(v253) & 8) != 0 )
        {
          goto LABEL_462;
        }
        if ( (*((_DWORD *)v126 + 468) & 8) != 0 )
        {
          goto LABEL_460;
        }
        if ( (BYTE4(v253) & 8) != 0 )
        {
LABEL_462:
          if ( (BYTE4(v253) & 2) == 0 )
          {
            v13 = STATUS_INVALID_PARAMETER_MIX;
            goto LABEL_532;
          }
        }
        else if ( (BYTE4(v253) & 2) == 0 )
        {
LABEL_466:
          if ( (BYTE4(v253) & 1) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)v126 + 468, 0xFFFFFFBF);
            v126 = (unsigned __int8 *)Object;
          }
          if ( (BYTE4(v253) & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 468, 8u);
            v126 = (unsigned __int8 *)Object;
          }
          goto LABEL_470;
        }
        _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x10u);
        v126 = (unsigned __int8 *)Object;
        goto LABEL_466;
      }
      v13 = STATUS_INVALID_PARAMETER;
LABEL_532:
      if ( v125 != 1 )
      {
        return v13;
      }
      ObfDereferenceObjectWithTag(v126, 'yQsP');
      return v13;
    case 2:
      v135 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFF0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && (BYTE4(v253) & 8) != 0 )
      {
        v135 = HIDWORD(v253) & 0xFFFFFFF7;
        HIDWORD(v253) &= ~8u;
      }
      v136 = v135 & 1;
      if ( (v135 & 1) == 0 && ((v135 & 2) != 0 || (v135 & 4) != 0) )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( PsIsSystemWideMitigationOptionSet() )
      {
        v126 = (unsigned __int8 *)Object;
        goto LABEL_531;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        v126 = (unsigned __int8 *)Object;
      }
      else
      {
        v13 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)ProcessHandle,
                512,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL,
                0LL);
        if ( v13 < 0 )
        {
          goto LABEL_481;
        }
        v125 = 1;
        v126 = (unsigned __int8 *)Object;
        if ( Object != KeGetCurrentThread()->ApcState.Process )
        {
          v137 = *((_DWORD *)Object + 468);
          if ( (v137 & 0x100) != 0 )
          {
            memset(SubjectContext, 0, 32);
            SeCaptureSubjectContextEx(0LL, (PEPROCESS)Object, (PSECURITY_SUBJECT_CONTEXT)SubjectContext);
            IsSandboxedToken = RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)SubjectContext, 1);
            SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
            if ( RtlIsSandboxedToken(0LL, PreviousMode)
              || !IsSandboxedToken
              || (v126 = (unsigned __int8 *)Object, (*((_DWORD *)Object + 468) & 0x400) == 0) )
            {
              v143 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
              v126 = (unsigned __int8 *)Object;
              if ( !v143 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_532;
              }
            }
            v139 = HIDWORD(v253);
          }
          else
          {
            v139 = HIDWORD(v253);
            if ( (BYTE4(v253) & 8) == 0 && (v135 & 1) == 0 && (v137 & 0x800) != 0 )
            {
              v13 = STATUS_ACCESS_DENIED;
              goto LABEL_532;
            }
          }
          v140 = 0;
          if ( !v136 )
          {
            v140 = 2304;
          }
          v141 = -v136;
          v142 = (v141 != 0 ? 0x100 : 0) | 0x800;
          if ( (v139 & 8) == 0 )
          {
            v142 = v141 != 0 ? 0x900 : 0;
          }
          if ( (v139 & 2) != 0 )
          {
            v142 |= 0x200u;
          }
          else
          {
            v140 |= 0x200u;
          }
          v144 = v139 >> 2;
          v145 = v142 | 0x400;
          if ( (v144 & 1) == 0 )
          {
            v145 = v142;
          }
          v146 = v140 | 0x400;
          v147 = (v144 & 1) == 0;
          goto LABEL_582;
        }
        v135 = HIDWORD(v253);
      }
      if ( !v136 && (*((_DWORD *)v126 + 468) & 0x100) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v148 = (v135 >> 3) & 1;
      if ( !v148 && !v136 && (*((_DWORD *)v126 + 468) & 0x800) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v149 = (v135 >> 1) & 1;
      if ( v149 && (*((_DWORD *)v126 + 468) & 0x300) == 0x100 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v150 = (v135 >> 2) & 1;
      if ( v150 && (*((_DWORD *)v126 + 468) & 0x500) == 0x100 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v136 )
      {
        v151 = 2304;
      }
      else
      {
        v151 = 0;
        if ( v148 )
        {
          v151 = 2048;
        }
      }
      v140 = (v149 ^ 1) << 9;
      v145 = v151 | 0x200;
      if ( !v149 )
      {
        v145 = v151;
      }
      if ( v150 )
      {
        v145 |= 0x400u;
      }
      v146 = v140 | 0x400;
      v147 = v150 == 0;
LABEL_582:
      if ( v147 )
      {
        v140 = v146;
      }
      RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v145, v140);
      v13 = 0;
      v126 = (unsigned __int8 *)Object;
      goto LABEL_532;
    case 3:
      if ( HIDWORD(v253) >= 4 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 2) != 0 )
      {
        goto LABEL_477;
      }
      if ( (BYTE4(v253) & 1) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 2) == 0 )
      {
        goto LABEL_479;
      }
LABEL_477:
      if ( (BYTE4(v253) & 1) != 0 )
      {
LABEL_479:
        v128 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v126);
        if ( v128 )
        {
          v129 = ExEnableHandleExceptions(v128, BYTE4(v253) & 1);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
          if ( !v129 )
          {
            LODWORD(v7) = -1073741790;
          }
          v13 = v7;
          v126 = (unsigned __int8 *)Object;
        }
        else
        {
          v13 = STATUS_PROCESS_IS_TERMINATING;
LABEL_481:
          v126 = (unsigned __int8 *)Object;
        }
      }
      else
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      goto LABEL_532;
    case 4:
      v130 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFF0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && (BYTE4(v253) & 2) != 0 )
      {
        v130 = HIDWORD(v253) & 0xFFFFFFFD;
        HIDWORD(v253) &= ~2u;
      }
      if ( (v130 & 4) != 0 && (v130 & 8) != 0 )
      {
        v130 &= ~8u;
        HIDWORD(v253) = v130;
      }
      v131 = v130 & 1;
      if ( (v130 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x1000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v132 = (v130 >> 2) & 1;
      if ( !v132 && (*((_DWORD *)v126 + 502) & 2) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v133 = (v130 >> 1) & 1;
      if ( !v133 && (v130 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x2000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v134 = (v130 >> 3) & 1;
      if ( !v134 && !v132 && (*((_DWORD *)v126 + 502) & 4) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( (v131 || v133) && (*((_DWORD *)&CurrentThread->0 + 1) & 0x80u) != 0 )
      {
        v13 = STATUS_TOO_LATE;
        goto LABEL_532;
      }
      v13 = 0;
      if ( v131 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x3000u);
      }
      else
      {
        if ( !v133 )
        {
          goto LABEL_516;
        }
        _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x2000u);
      }
      v126 = (unsigned __int8 *)Object;
LABEL_516:
      if ( v132 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 502, 6u);
        v126 = (unsigned __int8 *)Object;
      }
      else if ( v134 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 502, 4u);
        v126 = (unsigned __int8 *)Object;
      }
      goto LABEL_532;
    case 6:
      if ( (HIDWORD(v253) & 0xFFFFFFFE) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (BYTE4(v253) & 1) != 0 || (*((_DWORD *)v126 + 468) & 0x80u) == 0 )
      {
        v13 = 0;
        if ( (BYTE4(v253) & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x80u);
          v126 = (unsigned __int8 *)Object;
        }
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 7:
      if ( (BYTE4(v253) & 8) != 0 || (BYTE4(v253) & 0x10) != 0 )
      {
        goto LABEL_531;
      }
      if ( (HIDWORD(v253) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (*((_DWORD *)v126 + 468) & 1) != 0 )
      {
        if ( (BYTE4(v253) & 4) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v126 + 468, 4u);
          v126 = (unsigned __int8 *)Object;
          v13 = 0;
        }
        else
        {
          v13 = STATUS_ACCESS_DENIED;
        }
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 8:
      v152 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && ((BYTE4(v253) & 8) != 0 || (BYTE4(v253) & 0x10) != 0) )
      {
        v152 = HIDWORD(v253) & 0xFFFFFFE7;
      }
      if ( (v152 & 2) != 0 && (v152 & 0x10) != 0 )
      {
        v152 &= ~0x10u;
      }
      v153 = (v152 >> 3) & 1;
      if ( v153 && (v152 & 0x10) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      v154 = (v152 >> 1) & 1;
      if ( v154 + (v152 & 1) > 1 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (v152 & 1) != 0 )
      {
        goto LABEL_631;
      }
      if ( v126[1528] == 8 || !qword_140F050A0 )
      {
        goto LABEL_620;
      }
      LOBYTE(v11) = 8;
      if ( (unsigned int)guard_dispatch_icall_no_overrides(v11) )
      {
        goto LABEL_624;
      }
      v126 = (unsigned __int8 *)Object;
LABEL_620:
      if ( v126[1529] == 8 || !qword_140F050A0 )
      {
        goto LABEL_460;
      }
      LOBYTE(v11) = 8;
      if ( !(unsigned int)guard_dispatch_icall_no_overrides(v11) )
      {
        v126 = (unsigned __int8 *)Object;
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
LABEL_624:
      v126 = (unsigned __int8 *)Object;
      if ( v154 )
      {
        goto LABEL_631;
      }
      v11 = *((unsigned __int8 *)Object + 1528);
      if ( !qword_140F050A0 )
      {
        goto LABEL_631;
      }
      LOBYTE(v127) = 6;
      if ( !(unsigned int)guard_dispatch_icall_no_overrides(v11, v127, v155, Object) )
      {
        goto LABEL_630;
      }
      v126 = (unsigned __int8 *)Object;
      v11 = *((unsigned __int8 *)Object + 1529);
      if ( !qword_140F050A0 )
      {
        goto LABEL_631;
      }
      LOBYTE(v127) = 6;
      if ( (unsigned int)guard_dispatch_icall_no_overrides(v11, v127) )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
LABEL_630:
      v126 = (unsigned __int8 *)Object;
LABEL_631:
      if ( (*((_DWORD *)v126 + 468) & 0x3000000) != 0 && (v152 & 0x10) == 0 && !v154 && !v153 && (v152 & 1) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v13 = 0;
      if ( (v152 & 1) != 0 )
      {
        if ( qword_140F050A0 )
        {
          LOBYTE(v11) = 8;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v11, v126[1528]) )
          {
            *((_BYTE *)Object + 1528) = 8;
          }
          v126 = (unsigned __int8 *)Object;
        }
        if ( qword_140F050A0 )
        {
          LOBYTE(v11) = 8;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v11, v126[1529]) )
          {
            *((_BYTE *)Object + 1529) = 8;
          }
LABEL_651:
          v126 = (unsigned __int8 *)Object;
        }
      }
      else if ( v154 )
      {
        if ( !qword_140F050A0 )
        {
          goto LABEL_460;
        }
        LOBYTE(v127) = 6;
        v156 = guard_dispatch_icall_no_overrides(v126[1528], v127);
        v126 = (unsigned __int8 *)Object;
        if ( !v156 )
        {
          goto LABEL_460;
        }
        if ( qword_140F050A0 )
        {
          LOBYTE(v157) = 6;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v157, *((unsigned __int8 *)Object + 1529), v158, Object) )
          {
            *((_BYTE *)Object + 1529) = 6;
          }
          goto LABEL_651;
        }
      }
      if ( v152 )
      {
        LODWORD(v7) = 0x800000;
      }
      v159 = ((v152 & 8) == 0) << 24;
      v160 = v7 | 0x1000000;
      if ( !v153 )
      {
        v160 = v7;
      }
      if ( ((v152 >> 4) & 1) != 0 )
      {
        v160 |= 0x2000000u;
      }
      else
      {
        v159 |= 0x2000000u;
      }
      RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v160, v159);
      v126 = (unsigned __int8 *)Object;
      goto LABEL_532;
    case 9:
      if ( (HIDWORD(v253) & 0xFFFFFFFC) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (BYTE4(v253) & 1) != 0 || (*((_DWORD *)v126 + 468) & 0x10000) == 0 )
      {
        if ( (BYTE4(v253) & 1) != 0 || (BYTE4(v253) & 2) != 0 || (*((_DWORD *)v126 + 468) & 0x20000) == 0 )
        {
          v13 = 0;
          if ( (BYTE4(v253) & 1) != 0 )
          {
            RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, 0x10000, 0x20000);
            v126 = (unsigned __int8 *)Object;
          }
          else if ( (BYTE4(v253) & 2) != 0 )
          {
            RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, 0x20000, 0x10000);
            v126 = (unsigned __int8 *)Object;
          }
        }
        else
        {
          v13 = STATUS_ACCESS_DENIED;
        }
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 10:
      v161 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && (BYTE4(v253) & 8) != 0 )
      {
        v161 = HIDWORD(v253) & 0xFFFFFFF7;
      }
      if ( (v161 & 2) != 0 && (v161 & 0x10) != 0 )
      {
        v161 &= ~0x10u;
      }
      v162 = v161 & 1;
      v163 = 0x80000;
      if ( (v161 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x80000) != 0 )
      {
        goto LABEL_460;
      }
      v164 = (v161 >> 1) & 1;
      if ( !v164 && (*((_DWORD *)v126 + 468) & 0x200000) != 0 )
      {
        goto LABEL_460;
      }
      v165 = (v161 >> 2) & 1;
      if ( !v165 && (*((_DWORD *)v126 + 468) & 0x40000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v166 = (v161 >> 3) & 1;
      if ( !v166 && (v161 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x100000) != 0 )
      {
        goto LABEL_460;
      }
      v167 = (v161 >> 4) & 1;
      if ( v167 || v164 || (*((_DWORD *)v126 + 468) & 0x400000) == 0 )
      {
        v168 = 0;
        if ( v162 )
        {
          v168 = 0x100000;
        }
        else
        {
          v163 = 0;
          if ( v166 )
          {
            v163 = 0x100000;
          }
        }
        if ( v164 )
        {
          v163 |= 0x200000u;
          v168 |= 0x400000u;
        }
        else if ( v167 )
        {
          v163 |= 0x400000u;
        }
        v169 = v163 | 0x40000;
        if ( !v165 )
        {
          v169 = v163;
        }
        RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v169, v168);
        v13 = 0;
        v126 = (unsigned __int8 *)Object;
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 13:
      v170 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFF8) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) == 0 && (BYTE4(v253) & 4) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && (BYTE4(v253) & 2) != 0 )
      {
        v170 = HIDWORD(v253) & 0xFFFFFFFD;
      }
      NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v126);
      v172 = NoChildProcessRestrictedPolicy;
      v173 = v170 & 1;
      if ( (v170 & 1) == 0 && (unsigned int)(NoChildProcessRestrictedPolicy - 1) <= 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v174 = (v170 >> 2) & 1;
      if ( v174 && v172 == 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v175 = (v170 >> 1) & 1;
      if ( v175 )
      {
        goto LABEL_724;
      }
      if ( v173 )
      {
        goto LABEL_725;
      }
      if ( v172 == 3 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
LABEL_724:
      if ( v173 )
      {
LABEL_725:
        if ( v174 )
        {
          PspSetNoChildProcessRestrictedPolicy((__int64)Object, 2);
        }
        else
        {
          PspSetNoChildProcessRestrictedPolicy((__int64)Object, 1);
        }
        v13 = 0;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      if ( v175 )
      {
        PspSetNoChildProcessRestrictedPolicy((__int64)Object, 3);
      }
      goto LABEL_731;
    case 14:
      v181 = BYTE4(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x40000000) != 0
        || ((HIDWORD(v253) >> 1) & 1) == 0 && *((int *)v126 + 468) < 0
        || (BYTE4(v253) & 8) == 0 && (*((_DWORD *)v126 + 469) & 0x2000) != 0
        || (BYTE4(v253) & 4) == 0 && (*((_DWORD *)v126 + 469) & 0x1000) != 0 )
      {
        goto LABEL_460;
      }
      if ( ((HIDWORD(v253) >> 4) & 1) != 0 || (*((_DWORD *)v126 + 502) & 1) == 0 )
      {
        if ( ((HIDWORD(v253) >> 4) & 1) != 0
          && (IsCoreIsolationMitigationPolicyEnforceable = KeIsCoreIsolationMitigationPolicyEnforceable(),
              v126 = (unsigned __int8 *)Object,
              !IsCoreIsolationMitigationPolicyEnforceable) )
        {
LABEL_531:
          v13 = STATUS_NOT_SUPPORTED;
        }
        else
        {
          if ( (BYTE4(v253) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x40000000u);
            v126 = (unsigned __int8 *)Object;
            v181 = BYTE4(v253);
          }
          if ( ((HIDWORD(v253) >> 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x80000000);
            _InterlockedOr((volatile signed __int32 *)Object + 383, 0x200000u);
            v183 = _InterlockedIncrement64(&PsNextSecurityDomain);
            v184 = Object;
            *((_QWORD *)Object + 236) = v183;
            v184[237] = v183;
            KeSynchronizeSecurityDomain((_KPROCESS *)Object);
            PspSynchronizeThreadIsolationDomains((__int64)Object);
            v126 = (unsigned __int8 *)Object;
            v181 = BYTE4(v253);
          }
          if ( (v181 & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x1000u);
            v126 = (unsigned __int8 *)Object;
            v181 = BYTE4(v253);
          }
          if ( (v181 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x2000u);
            v126 = (unsigned __int8 *)Object;
            v181 = BYTE4(v253);
          }
          if ( (v181 & 0x10) != 0 )
          {
            PspApplyCoreIsolationPolicy((__int64)v126);
            v126 = (unsigned __int8 *)Object;
            v13 = 0;
          }
          else
          {
LABEL_470:
            v13 = 0;
          }
        }
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 15:
      v185 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFC00) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 0x10) != 0 )
      {
        v185 = HIDWORD(v253) | 1;
        HIDWORD(v253) |= 1u;
      }
      if ( (v185 & 0x200) != 0 )
      {
        v185 |= 4u;
        HIDWORD(v253) = v185;
      }
      if ( (v185 & 0x40) != 0 )
      {
        v185 |= 0x20u;
        HIDWORD(v253) = v185;
      }
      v186 = (v185 >> 4) & 1;
      if ( !v186 && (*((_DWORD *)v126 + 469) & 0x100000) != 0
        || (v185 & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x4000) != 0 )
      {
        goto LABEL_460;
      }
      if ( (v185 & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x4000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v187 = (v185 >> 9) & 1;
      if ( v187 )
      {
        if ( *((int *)v126 + 469) >= 0 )
        {
          goto LABEL_460;
        }
      }
      v188 = (v185 >> 2) & 1;
      if ( !v188 && (*((_DWORD *)v126 + 469) & 0x20000) != 0 )
      {
        goto LABEL_460;
      }
      if ( v188 && (*((_DWORD *)v126 + 469) & 0x20000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v189 = (v185 >> 6) & 1;
      if ( !v189 && (*((_DWORD *)v126 + 469) & 0x400000) != 0 )
      {
        goto LABEL_460;
      }
      v190 = (v185 >> 5) & 1;
      if ( !v190 && (*((_DWORD *)v126 + 469) & 0x200000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v191 = (v185 >> 8) & 1;
      if ( !v191 && (*((_DWORD *)v126 + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( (v192 = (v185 >> 1) & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x8000) == 0
        || ((v185 >> 3) & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x40000) != 0
        || ((v185 >> 3) & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x40000) == 0
        || (v193 = (v185 >> 7) & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x800000) != 0 )
      {
LABEL_460:
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v193 && (*((_DWORD *)v126 + 469) & 0x800000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v186 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x100000u);
        v126 = (unsigned __int8 *)Object;
      }
      if ( !v187 && v188 )
      {
        _InterlockedAnd((volatile signed __int32 *)v126 + 469, 0x7FFFFFFFu);
        v126 = (unsigned __int8 *)Object;
      }
      if ( v189 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x200000u);
        _InterlockedOr((volatile signed __int32 *)Object + 469, 0x400000u);
      }
      else
      {
        if ( !v190 )
        {
LABEL_825:
          if ( v191 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x40000000u);
            v126 = (unsigned __int8 *)Object;
          }
          if ( !v192 )
          {
            _InterlockedAnd((volatile signed __int32 *)v126 + 469, 0xFFFF7FFF);
            v126 = (unsigned __int8 *)Object;
          }
          v13 = 0;
          goto LABEL_532;
        }
        _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x200000u);
      }
      v126 = (unsigned __int8 *)Object;
      goto LABEL_825;
    case 16:
      v176 = HIDWORD(v253);
      if ( (HIDWORD(v253) & 0xFFFFFFFC) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v253) & 1) != 0 && (BYTE4(v253) & 2) != 0 )
      {
        v176 = HIDWORD(v253) & 0xFFFFFFFD;
      }
      RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v126);
      v178 = v176 & 1;
      if ( (v176 & 1) == 0 && RedirectionTrustPolicy == 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v179 = (v176 >> 1) & 1;
      if ( v179 )
      {
        goto LABEL_744;
      }
      if ( v178 )
      {
        goto LABEL_745;
      }
      if ( RedirectionTrustPolicy == 2 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
      }
      else
      {
LABEL_744:
        if ( v178 )
        {
LABEL_745:
          v180 = 1;
        }
        else
        {
          if ( !v179 )
          {
LABEL_731:
            v13 = 0;
            v126 = (unsigned __int8 *)Object;
            goto LABEL_532;
          }
          v180 = 2;
        }
        PspSetRedirectionTrustPolicy((__int64)Object, v180);
        v13 = 0;
        v126 = (unsigned __int8 *)Object;
      }
      goto LABEL_532;
    default:
      goto LABEL_531;
  }
}
