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
 *     ExAcquireRundownProtection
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
  unsigned __int64 v11; // rcx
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
  struct _KTHREAD *i; // rbx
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
  unsigned __int64 v52; // rcx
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
  unsigned __int64 v127; // rax
  bool v128; // bl
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // edx
  int v132; // r8d
  int v133; // ecx
  unsigned int v134; // ebx
  int v135; // edi
  int v136; // eax
  BOOLEAN IsSandboxedToken; // bl
  unsigned int v138; // r10d
  int v139; // r8d
  int v140; // edi
  int v141; // r11d
  BOOLEAN v142; // al
  unsigned int v143; // r10d
  int v144; // edx
  int v145; // eax
  bool v146; // zf
  int v147; // r8d
  int v148; // ecx
  int v149; // ebx
  int v150; // eax
  unsigned int v151; // ebx
  int v152; // r12d
  int v153; // edi
  int v154; // eax
  __int64 v155; // rcx
  int v156; // r8d
  int v157; // edx
  unsigned int v158; // ecx
  int v159; // edi
  int v160; // r8d
  int v161; // edx
  int v162; // ebx
  int v163; // r11d
  int v164; // ecx
  int v165; // eax
  int v166; // edx
  unsigned int v167; // ebx
  int NoChildProcessRestrictedPolicy; // eax
  int v169; // r8d
  int v170; // edx
  int v171; // eax
  int v172; // ebx
  unsigned int v173; // ebx
  int RedirectionTrustPolicy; // eax
  int v175; // ecx
  int v176; // ebx
  int v177; // edx
  char v178; // bl
  bool IsCoreIsolationMitigationPolicyEnforceable; // al
  signed __int64 v180; // r8
  _QWORD *v181; // rax
  unsigned int v182; // ecx
  int v183; // r8d
  int v184; // ebx
  int v185; // edx
  int v186; // edi
  int v187; // esi
  int v188; // r15d
  int v189; // r12d
  int v190; // ecx
  signed int v191; // ebx
  unsigned __int64 v192; // rax
  void *v193; // rdi
  __int64 v194; // rax
  int v195; // edx
  void *v196; // rcx
  PVOID v197; // rax
  unsigned int v198; // edi
  char v199; // bl
  char v200; // bl
  int v201; // ebx
  unsigned __int64 v202; // rax
  char v203; // bl
  int v204; // ecx
  NTSTATUS v205; // edi
  NTSTATUS v206; // ebx
  NTSTATUS v207; // ebx
  __int128 v208; // xmm1
  const char *v209; // r8
  struct _KTHREAD *v210; // rax
  char v211; // al
  int v212; // eax
  int v213; // r8d
  int v214; // edx
  int v215; // r8d
  unsigned int v216; // ecx
  unsigned int v217; // ecx
  signed int v218; // ebx
  void *v219; // rbx
  void *v220; // rbx
  _KPROCESS *CurrentProcess; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v223; // rcx
  __int64 *v224; // r8
  int v225; // ebx
  int Flink; // eax
  unsigned int v227; // eax
  int v228; // eax
  unsigned int v229; // eax
  _QWORD *v230; // r13
  unsigned int v231; // eax
  const void *v232; // rbx
  SIZE_T v233; // rdi
  _KPROCESS *v234; // rax
  PVOID v235; // rcx
  _QWORD *v236; // rax
  unsigned int v237; // ecx
  const void *v238; // rbx
  SIZE_T v239; // rdi
  _KPROCESS *v240; // rax
  _QWORD *v241; // rax
  unsigned __int64 v242; // rbx
  _KPROCESS *v243; // rax
  _DWORD *v244; // rax
  _DWORD *v245; // r15
  signed __int32 v246[8]; // [rsp+0h] [rbp-508h] BYREF
  PVOID Object; // [rsp+40h] [rbp-4C8h] BYREF
  _BYTE v248[4]; // [rsp+48h] [rbp-4C0h] BYREF
  unsigned int v249; // [rsp+4Ch] [rbp-4BCh]
  void *v250; // [rsp+50h] [rbp-4B8h]
  NTSTATUS v251; // [rsp+58h] [rbp-4B0h]
  __int64 v252; // [rsp+60h] [rbp-4A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-4A0h]
  char v254; // [rsp+71h] [rbp-497h]
  char v255; // [rsp+74h] [rbp-494h]
  unsigned __int16 v256; // [rsp+78h] [rbp-490h] BYREF
  ULONG v257; // [rsp+80h] [rbp-488h]
  void *Src[2]; // [rsp+88h] [rbp-480h] BYREF
  __int16 v259; // [rsp+98h] [rbp-470h]
  unsigned int v260; // [rsp+9Ch] [rbp-46Ch]
  ULONG Alignment; // [rsp+A0h] [rbp-468h]
  PVOID NextProcessThread; // [rsp+A8h] [rbp-460h]
  char v263; // [rsp+B0h] [rbp-458h]
  char v264; // [rsp+B1h] [rbp-457h]
  char v265; // [rsp+B2h] [rbp-456h]
  signed int v266; // [rsp+B4h] [rbp-454h]
  int v267; // [rsp+B8h] [rbp-450h]
  char *v268; // [rsp+C0h] [rbp-448h]
  char *v269; // [rsp+C8h] [rbp-440h]
  unsigned int v270; // [rsp+D0h] [rbp-438h]
  int v271; // [rsp+D4h] [rbp-434h] BYREF
  BOOL v272; // [rsp+D8h] [rbp-430h]
  volatile void **v273; // [rsp+E0h] [rbp-428h]
  _DWORD *v274; // [rsp+E8h] [rbp-420h]
  _DWORD *v275; // [rsp+F0h] [rbp-418h]
  _OWORD *v276; // [rsp+F8h] [rbp-410h]
  __m128i v277; // [rsp+100h] [rbp-408h]
  __int64 v278; // [rsp+110h] [rbp-3F8h]
  int v279; // [rsp+118h] [rbp-3F0h]
  int v280; // [rsp+11Ch] [rbp-3ECh]
  unsigned int v281; // [rsp+120h] [rbp-3E8h]
  unsigned int v282; // [rsp+124h] [rbp-3E4h]
  PVOID v283; // [rsp+128h] [rbp-3E0h]
  PVOID v284; // [rsp+130h] [rbp-3D8h] BYREF
  PVOID v285; // [rsp+138h] [rbp-3D0h] BYREF
  PVOID v286; // [rsp+140h] [rbp-3C8h]
  PVOID v287; // [rsp+148h] [rbp-3C0h] BYREF
  signed int v288; // [rsp+150h] [rbp-3B8h]
  signed int v289; // [rsp+154h] [rbp-3B4h]
  signed int v290; // [rsp+158h] [rbp-3B0h]
  signed int v291; // [rsp+15Ch] [rbp-3ACh]
  signed int v292; // [rsp+160h] [rbp-3A8h]
  signed int v293; // [rsp+164h] [rbp-3A4h]
  int v294; // [rsp+168h] [rbp-3A0h]
  int v295; // [rsp+16Ch] [rbp-39Ch]
  signed int v296; // [rsp+170h] [rbp-398h]
  signed int v297; // [rsp+174h] [rbp-394h]
  char *v298; // [rsp+178h] [rbp-390h]
  unsigned __int64 v299; // [rsp+180h] [rbp-388h]
  unsigned int *v300; // [rsp+188h] [rbp-380h]
  _DWORD *v301; // [rsp+190h] [rbp-378h]
  signed int v302; // [rsp+198h] [rbp-370h]
  signed int v303; // [rsp+19Ch] [rbp-36Ch]
  PEX_RUNDOWN_REF RunRef; // [rsp+1A0h] [rbp-368h]
  signed int v305; // [rsp+1A8h] [rbp-360h]
  signed int v306; // [rsp+1ACh] [rbp-35Ch]
  __int128 v307; // [rsp+1B0h] [rbp-358h] BYREF
  __int128 v308; // [rsp+1C0h] [rbp-348h] BYREF
  __int64 v309; // [rsp+1D0h] [rbp-338h]
  struct _LIST_ENTRY *v310; // [rsp+1E0h] [rbp-328h]
  void **v311; // [rsp+1E8h] [rbp-320h]
  void *v312; // [rsp+1F0h] [rbp-318h]
  unsigned __int64 v313; // [rsp+1F8h] [rbp-310h]
  void *v314; // [rsp+208h] [rbp-300h]
  void *v315; // [rsp+210h] [rbp-2F8h]
  int v316; // [rsp+218h] [rbp-2F0h]
  __int128 v317; // [rsp+220h] [rbp-2E8h] BYREF
  __int128 v318; // [rsp+230h] [rbp-2D8h]
  _OWORD v319[3]; // [rsp+240h] [rbp-2C8h] BYREF
  _OWORD v320[2]; // [rsp+270h] [rbp-298h] BYREF
  __int64 v321; // [rsp+290h] [rbp-278h]
  _OWORD v322[9]; // [rsp+2A0h] [rbp-268h] BYREF
  _BYTE SubjectContext[40]; // [rsp+330h] [rbp-1D8h] BYREF
  __int64 v324; // [rsp+358h] [rbp-1B0h]
  void **v325; // [rsp+360h] [rbp-1A8h]
  int v326; // [rsp+368h] [rbp-1A0h]
  int v327; // [rsp+36Ch] [rbp-19Ch]
  char v328[256]; // [rsp+370h] [rbp-198h] BYREF
  char pszDest[16]; // [rsp+470h] [rbp-98h] BYREF
  __int128 v330; // [rsp+480h] [rbp-88h]
  __int128 v331; // [rsp+490h] [rbp-78h]
  __int128 v332; // [rsp+4A0h] [rbp-68h]
  char v333; // [rsp+4B0h] [rbp-58h]

  v4 = ProcessInformationLength;
  v5 = (__int128 *)ProcessInformation;
  Alignment = ProcessInformationClass;
  v278 = (__int64)ProcessInformation;
  v257 = ProcessInformationLength;
  v7 = 0LL;
  Object = 0LL;
  v317 = 0LL;
  v249 = 0;
  v259 = 0;
  v266 = 0;
  v283 = 0LL;
  v284 = 0LL;
  v299 = 0LL;
  v271 = 0;
  v318 = 0LL;
  v256 = 0;
  CurrentThread = KeGetCurrentThread();
  P = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v255 = PreviousMode;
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
      v288 = v17;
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
      v289 = *(_DWORD *)ProcessInformation;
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
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
      {
        goto LABEL_144;
      }
      for ( i = (struct _KTHREAD *)PsGetNextProcessThread((__int64)Object, 0LL);
            i;
            i = (struct _KTHREAD *)PsGetNextProcessThread((__int64)Object, i) )
      {
        KeBoostPriorityThread(i, v31);
      }
      goto LABEL_142;
    case ProcessExceptionPort:
      if ( ProcessInformationLength == 8 )
      {
        v270 = 0;
        v35 = *(void **)ProcessInformation;
        v298 = *(char **)ProcessInformation;
      }
      else
      {
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v269 = *(char **)ProcessInformation;
        v298 = v269;
        v270 = *((_DWORD *)ProcessInformation + 2);
        if ( (v270 & 0xFFFFFFF8) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v35 = v269;
      }
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v285 = 0LL;
      result = ObReferenceObjectByHandle(v35, 0, LpcPortObjectType, PreviousMode, &v285, 0LL);
      v36 = (unsigned __int64)v285;
      v269 = (char *)v285;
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
      v38 = v36 | v270;
      v276 = (_OWORD *)v38;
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
        v324 = *((_QWORD *)Object + 58);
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
      v290 = *(_DWORD *)ProcessInformation;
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
      v254 = *(_BYTE *)ProcessInformation;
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
          v254 = 1;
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
      v259 = *(_WORD *)ProcessInformation;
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
      v23 = PspSetProcessPriorityClass((__int64)Object, HIBYTE(v259), (unsigned __int64)ProcessHandle, PreviousMode);
      if ( v23 < 0 )
      {
        goto LABEL_105;
      }
      if ( (unsigned int)dword_140E08650 > 5
        && (qword_140E08660 & 0x400000000000LL) != 0
        && (qword_140E08668 & 0x400000000000LL) == qword_140E08668 )
      {
        v248[0] = v22;
        *(_QWORD *)&SubjectContext[32] = v248;
        v324 = 1LL;
        Src[0] = (void *)0x1000000;
        v325 = Src;
        v326 = 8;
        v327 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E08650,
          (unsigned __int8 *)word_140052E7A,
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
      v291 = *(_DWORD *)ProcessInformation;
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
        *(_QWORD *)&v317 = *(_QWORD *)ProcessInformation;
        v51 = (_QWORD)v317 == 0LL;
      }
      else
      {
        if ( ProcessInformationLength != 16 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v317 = *(_OWORD *)ProcessInformation;
        v51 = !KeVerifyGroupAffinity((__int64)&v317, 0);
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
      KeQueryPrimaryGroupProcess((__int64)Object, &v256);
      if ( (_DWORD)v4 == 8 )
      {
        v52 = v317 & KeActiveProcessors.Bitmap[v256];
        if ( v52 != (_QWORD)v317 )
        {
LABEL_163:
          v13 = STATUS_INVALID_PARAMETER;
          goto LABEL_72;
        }
        WORD4(v317) = v256;
        *(_QWORD *)&v317 = v52;
      }
      v53 = P;
      --*((_WORD *)P + 242);
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
      {
        PspLockProcessSharedUnsafe((__int64)Object);
        v13 = PspSetProcessAffinitySafe((struct _KPROCESS *)Object, 0, 0LL, (__int64 *)&v317, &v271);
        PspUnlockProcessSharedUnsafe((__int64)Object);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
        if ( v13 >= 0 )
        {
          if ( v271 )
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
      v302 = *(_DWORD *)ProcessInformation;
      v54 = v302 != 0;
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
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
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
      v314 = *(void **)ProcessInformation;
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
      v292 = *(_DWORD *)ProcessInformation;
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
      v263 = *(_BYTE *)ProcessInformation;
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
      if ( (unsigned int)dword_140E08650 > 5
        && (qword_140E08660 & 0x400000000000LL) != 0
        && (qword_140E08668 & 0x400000000000LL) == qword_140E08668 )
      {
        v248[0] = v29;
        *(_QWORD *)&SubjectContext[32] = v248;
        v324 = 1LL;
        Src[0] = (void *)0x1000000;
        v325 = Src;
        v326 = 8;
        v327 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E08650,
          (unsigned __int8 *)&byte_140052E17,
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
      v293 = *(_DWORD *)ProcessInformation;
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
      v279 = *(_DWORD *)v5;
      if ( (v279 & 0xFFFFFFFE) != 0 )
      {
        goto LABEL_163;
      }
      if ( (v279 & 1) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFFFD);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 2u);
      }
      goto LABEL_72;
    case ProcessHandleTracing:
      v252 = 0LL;
      if ( !ProcessInformationLength )
      {
        goto LABEL_261;
      }
      if ( ((ProcessInformationLength - 4) & 0xFFFFFFFB) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v60 = *(_DWORD *)ProcessInformation;
      LODWORD(v252) = *(_DWORD *)ProcessInformation;
      if ( ProcessInformationLength == 8 )
      {
        HIDWORD(v252) = *((_DWORD *)ProcessInformation + 1);
      }
      else
      {
        HIDWORD(v252) = 0;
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
        v44 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)Object, (__int64)&v252);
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
        v267 = *(_DWORD *)ProcessInformation;
        LOBYTE(v62) = 0;
      }
      else
      {
        v61 = *(_QWORD *)ProcessInformation;
        v299 = v61;
        v62 = HIDWORD(v61);
        v267 = v61;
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
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
      {
LABEL_144:
        v13 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_72;
      }
      v63 = P;
      PspLockProcessExclusive((__int64)Object, (struct _KTHREAD *)P);
      v64 = (volatile signed __int32 *)Object;
      v65 = *((_DWORD *)Object + 125);
      v66 = v267 << 27;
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
        v70 = v267;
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
      v280 = *(_DWORD *)ProcessInformation;
      v23 = KeSetExecuteOptions((__int64)KeGetCurrentThread()->ApcState.Process, v280);
      if ( v23 < 0 || (v280 & 3) != 1 )
      {
        return v23;
      }
      MmRemoveExecuteGrants();
      return v23;
    case ProcessTlsInformation:
      memset(v320, 0, sizeof(v320));
      v321 = 0LL;
      v268 = 0LL;
      v274 = 0LL;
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
        P = v320;
      }
      else
      {
        P = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'slTP');
        if ( !P )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      v269 = (char *)P;
      memmove(P, v5, v4);
      v301 = (char *)P + 4;
      if ( *((_DWORD *)P + 1) < 2u
        && (*(_DWORD *)P & 0xFFFFFFFE) == 0
        && (v300 = (unsigned int *)((char *)P + 8), v79 = *((unsigned int *)P + 2), (_DWORD)v79)
        && v78 / 0x18 == v79 )
      {
        v80 = 0;
        v249 = 0;
        v81 = (char *)P + 16;
        do
        {
          if ( *v81 )
          {
            goto LABEL_357;
          }
          v249 = ++v80;
          v81 += 6;
        }
        while ( v80 < (unsigned int)v79 );
        Process = KeGetCurrentThread()->ApcState.Process;
        Object = Process;
        v257 = 0;
        if ( (*(_DWORD *)P & 1) != 0 )
        {
          if ( !Process[1].ReadyTime || (v83 = WORD2(Process[3].PerProcessorCycleTimes), v83 != 332) && v83 != 452 )
          {
LABEL_357:
            v13 = STATUS_INVALID_PARAMETER;
            goto LABEL_359;
          }
          v257 = 1;
        }
        v84 = v257 ^ 1;
        Alignment = 4 * v84 + 4;
        v278 = 4 * v84 + 4;
        v276 = v5;
        v249 = 0;
        v13 = 0;
        v251 = 0;
        v85 = 0LL;
        for ( j = Process; ; j = Object )
        {
          NextProcessThread = PsGetNextProcessThread((__int64)j, v85);
          v87 = (volatile void **)v249;
          v282 = v249;
          v88 = NextProcessThread;
          if ( !NextProcessThread || v249 >= *v300 )
          {
            break;
          }
          if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
          {
            RunRef = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1416);
            if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)NextProcessThread + 177) )
            {
              v89 = (_DWORD *)v88[30];
              v275 = v89;
              if ( v257 )
              {
                v90 = (char *)(v89 + 2059);
                v274 = v89 + 2059;
                v91 = (char *)(unsigned int)v89[2059];
              }
              else
              {
                v90 = (char *)(v89 + 22);
                v274 = v89 + 22;
                v91 = (char *)*((_QWORD *)v89 + 11);
              }
              v268 = v91;
              if ( v91 )
              {
                if ( *v301 == 1 )
                {
                  if ( v91 == v90 )
                  {
                    v268 = 0LL;
                    v93 = v87;
                  }
                  else
                  {
                    v92 = v278 * *((unsigned int *)P + 3);
                    if ( v92 )
                    {
                      if ( ((Alignment - 1) & (unsigned int)v91) != 0 )
                      {
                        ExRaiseDatatypeMisalignment();
                      }
                      if ( (unsigned __int64)&v91[v92] > 0x7FFFFFFF0000LL || &v91[v92] < v91 )
                      {
                        v91 = v268;
                      }
                    }
                    v273 = (volatile void **)v249;
                    v87 = (volatile void **)((char *)P + 24 * v249 + 24);
                    ProbeForWrite(*v87, v278 * *((unsigned int *)P + 3), Alignment);
                    memmove((void *)*v87, v91, v278 * *((unsigned int *)P + 3));
                    _InterlockedOr(v246, 0);
                    v93 = v273;
                    v89 = v275;
                    LODWORD(v87) = v282;
                  }
                  v94 = (char *)v276 + 24 * (_QWORD)v93;
                  v273 = (volatile void **)v94;
                  v275 = v94 + 16;
                  *((_DWORD *)v94 + 4) |= 1u;
                  v95 = &v269[24 * (unsigned int)v87 + 24];
                  if ( v257 )
                  {
                    v294 = *(_DWORD *)v95;
                    v89[2059] = v294;
                  }
                  else
                  {
                    *((_QWORD *)v89 + 11) = *(_QWORD *)v95;
                  }
                  *((_QWORD *)v94 + 4) = *((_QWORD *)NextProcessThread + 162);
                  *((_QWORD *)v94 + 3) = v268;
                  *((_DWORD *)v94 + 4) ^= 3u;
                  ++v249;
                }
                else
                {
                  v96 = 24LL * v249;
                  v273 = (volatile void **)((char *)v276 + v96);
                  v97 = (_DWORD *)((char *)v276 + v96 + 16);
                  v275 = v97;
                  *v97 |= 1u;
                  v98 = *((unsigned int *)v269 + 3);
                  if ( v257 )
                  {
                    v99 = (unsigned __int64)&v91[4 * v98];
                    if ( v99 >= 0x7FFFFFFF0000LL )
                    {
                      v99 = 0x7FFFFFFF0000LL;
                    }
                    v100 = *(unsigned int *)v99;
                    v101 = (unsigned int)v100;
                    v274 = (_DWORD *)v100;
                    v102 = *(_DWORD *)&v269[v96 + 24];
                    v295 = v102;
                    v103 = (unsigned __int64)&v268[4 * *((unsigned int *)v269 + 3)];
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
                    v274 = *(_DWORD **)v104;
                    v105 = (unsigned __int64)&v268[8 * *((unsigned int *)v269 + 3)];
                    if ( v105 >= 0x7FFFFFFF0000LL )
                    {
                      v105 = 0x7FFFFFFF0000LL;
                    }
                    RtlCopyVolatileMemory((volatile void *)v105, (char *)P + v96 + 24, 8uLL);
                  }
                  v273[3] = (volatile void *)v101;
                  *v97 ^= 3u;
                  ++v249;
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
      if ( P == v320 )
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
      v281 = v71;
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
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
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
        v77 = v281;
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
      memset(v319, 0, sizeof(v319));
      if ( ((ProcessInformationLength - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessInformationLength == 8 )
      {
        v277.m128i_i64[0] = 0LL;
        v106 = *(_QWORD *)ProcessInformation;
        v277.m128i_i64[1] = *(_QWORD *)ProcessInformation;
      }
      else
      {
        v277 = *(__m128i *)ProcessInformation;
        v106 = _mm_srli_si128(v277, 8).m128i_u64[0];
      }
      if ( v277.m128i_i32[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v277.m128i_i32[0] != v277.m128i_i32[1] )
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
          if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)Object + 61) )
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
                KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v319);
                v13 = 0;
                if ( v277.m128i_i64[1] < (unsigned __int64)MmGetMaximumUserAddress()
                  && (unsigned int)MmValidateUserCallTarget(v277.m128i_u64[1], 1) )
                {
                  v119 = (__int64 *)*((_QWORD *)Object + 98);
                  if ( v119 )
                  {
                    v7 = *v119;
                  }
                  *(_DWORD *)(v7 + 1176) = v277.m128i_i32[2];
                  KiUnstackDetachProcess((__int64)v319, 0);
                }
                else
                {
                  v13 = STATUS_INVALID_PARAMETER;
                  KiUnstackDetachProcess((__int64)v319, 0);
                }
                goto LABEL_142;
              }
            }
          }
          else if ( !ReadyTime || (v112 = WORD2(v107[3].PerProcessorCycleTimes), v112 != 332) && v112 != 452 )
          {
            KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v319);
            v113 = v277.m128i_i64[1];
            v114 = MmValidateUserCallTarget(v277.m128i_u64[1], 0);
            v13 = STATUS_INVALID_PARAMETER;
            if ( v114 )
            {
              v13 = 0;
            }
            KiUnstackDetachProcess((__int64)v319, 0);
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
                v113 = v277.m128i_i64[1];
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
      v307 = 0LL;
      v308 = 0LL;
      v309 = 0LL;
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v120 = 0LL;
      if ( ProcessInformationLength == 40 )
      {
        if ( PreviousMode )
        {
          v307 = *(_OWORD *)ProcessInformation;
          v308 = *((_OWORD *)ProcessInformation + 1);
          v309 = *((_QWORD *)ProcessInformation + 4);
          v120 = (char *)ProcessInformation + 32;
          v5 = &v307;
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
          v308 = *(_OWORD *)ProcessInformation;
          v120 = (char *)ProcessInformation + 16;
          v5 = &v308;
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
      LODWORD(v252) = *(_DWORD *)ProcessInformation;
      if ( (v252 & 0xFFFFFFFC) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      return PspSetProcessAffinityUpdateMode(CurrentThread, (int *)&v252);
    case ProcessMemoryAllocationMode:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v122 = *(_DWORD *)ProcessInformation;
      v303 = v122;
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
      v305 = *(_DWORD *)ProcessInformation;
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
      v310 = *(struct _LIST_ENTRY **)ProcessInformation;
      if ( ((unsigned __int8)v310 & 3) != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink = v310;
      return 0;
    case ProcessMitigationPolicy:
      v125 = 0;
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v250 = *(void **)ProcessInformation;
      if ( ProcessHandle != (HANDLE)-1LL && (_DWORD)v250 != 2 )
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
      v191 = *(_DWORD *)ProcessInformation;
      v306 = v191;
      if ( (v191 & 0xFFFFFFFE) != 0 )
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
      v192 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( v192 )
      {
        ExEnableHandleExceptions(v192, v191 & 1);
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
      v193 = 0LL;
      v286 = 0LL;
      if ( PreviousMode != 1 )
      {
        goto LABEL_851;
      }
      v194 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ProcessInformation < 0x7FFFFFFF0000LL )
      {
        v194 = (__int64)ProcessInformation;
      }
      v195 = *(_DWORD *)v194;
      LODWORD(Src[0]) = v195;
      v196 = *(void **)(v194 + 8);
      Src[1] = v196;
      if ( !(_WORD)v195 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ((unsigned __int8)v196 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v197 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v195, 'nIsP');
      v193 = v197;
      v286 = v197;
      if ( !v197 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(v197, Src[1], LOWORD(Src[0]));
      Src[1] = v193;
      v5 = (__int128 *)Src;
      v311 = Src;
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
        if ( v193 )
        {
          ExFreePoolWithTag(v193, 0);
        }
        goto LABEL_177;
      }
      if ( !v193 )
      {
        return v13;
      }
      ExFreePoolWithTag(v193, 0);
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
      v272 = *(_DWORD *)v5 != 0;
      if ( KeGetCurrentThread()->ApcState.Process == Object )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        v13 = 0;
        if ( v272 )
        {
          _interlockedbittestandset((volatile signed __int32 *)Object + 34, 5u);
        }
        else
        {
          _interlockedbittestandreset((volatile signed __int32 *)Object + 34, 5u);
        }
        if ( !v272 && (*((_DWORD *)Object + 124) & 0x20000) != 0 )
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
      v318 = *(_OWORD *)ProcessInformation;
      if ( (_WORD)v318 != 1 || DWORD1(v318) )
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
      if ( *((_QWORD *)&v318 + 1) )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 125, 0x100u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFEFF);
      }
      goto LABEL_81;
    case ProcessFaultInformation:
      v252 = 0LL;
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
      v252 = *(_QWORD *)v5;
      v44 = PsSetProcessFaultInformation((__int64)Object, &v252);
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
      memmove(v328, ProcessInformation, ProcessInformationLength);
      v198 = (unsigned int)v4 >> 3;
      v199 = Alignment == 67;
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
      v44 = KeSetCpuSetsProcess((__int64)Object, v198, (__int64)v328, v199, v199 ^ 1u);
      goto LABEL_176;
    case ProcessSubsystemProcess:
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) == 0 )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v287 = 0LL;
      v45 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v287, 0LL);
      Object = v287;
      if ( v45 < 0 )
      {
        return v45;
      }
      _InterlockedOr((volatile signed __int32 *)v287 + 383, 0x40u);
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
      v201 = *(_DWORD *)ProcessInformation;
      v297 = *(_DWORD *)ProcessInformation;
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
      v202 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v202 )
      {
        goto LABEL_841;
      }
      ExEnableRaiseUMExceptionOnInvalidHandleClose(v202, v201);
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
      v203 = *(_BYTE *)ProcessInformation;
      v265 = *(_BYTE *)ProcessInformation;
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
      if ( v203 )
      {
        _InterlockedOr((volatile signed __int32 *)Object + 383, 0x200u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)Object + 383, 0xFFFFFDFF);
      }
      goto LABEL_81;
    case ProcessSubsystemProcess|ProcessAccessToken:
      v315 = 0LL;
      v316 = 0;
      if ( ProcessInformationLength != 12 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v315 = *(void **)ProcessInformation;
      v204 = *((_DWORD *)ProcessInformation + 2);
      v316 = v204;
      if ( (_DWORD)v315 != 1 || (HIDWORD(v315) & 0xFFFFFFF8) != 0 || (~HIDWORD(v315) & v204) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v205 = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               0x2000,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &Object,
               0LL,
               0LL);
      if ( v205 >= 0 )
      {
        v206 = guard_dispatch_icall_no_overrides(Object);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v206;
      }
      else
      {
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v205;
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
      v200 = *(_BYTE *)v5;
      v264 = v200;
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
      if ( v200 )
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
      memset(v322, 0, sizeof(v322));
      if ( ProcessInformationLength >= 0x90 )
      {
        LODWORD(v4) = 144;
      }
      memmove(v322, ProcessInformation, (unsigned int)v4);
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
      v207 = PoSetProcessEnergyTrackingState(Object, v322);
      v16 = Object;
      if ( v207 >= 0 )
      {
        goto LABEL_82;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return v207;
    case ProcessEnergyTrackingState|ProcessQuotaLimits:
      return STATUS_NOT_SUPPORTED;
    case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
      if ( ProcessInformationLength != 24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)pszDest = 0LL;
      v330 = 0LL;
      v331 = 0LL;
      v332 = 0LL;
      v333 = 0;
      v208 = *(_OWORD *)ProcessInformation;
      *(_OWORD *)SubjectContext = v208;
      *(_QWORD *)&SubjectContext[16] = *((_QWORD *)ProcessInformation + 2);
      v209 = (const char *)v208;
      if ( (unsigned __int64)(v208 + 65) > 0x7FFFFFFF0000LL || (__int64)v208 + 65 < (unsigned __int64)v208 )
      {
        v209 = *(const char **)SubjectContext;
      }
      RtlStringCbCopyA(pszDest, 0x41uLL, v209);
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
      v333 = 0;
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
      v210 = KeGetCurrentThread();
      if ( PreviousMode
        && !RtlTestProtectedAccess(
              (PS_PROTECTION)SBYTE2(v210->ApcState.Process[3].ActiveGroupsMask.Masks[1]),
              (PS_PROTECTION)49) )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
        && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v260 = 0;
      if ( Alignment == 87 )
      {
        v211 = *(_BYTE *)v5;
        v260 = *(_BYTE *)v5 & 1;
        v212 = v211 & 3;
      }
      else
      {
        v212 = *(_DWORD *)v5;
      }
      v260 = v212;
      if ( (v212 & 0xFFFFFF80) != 0 )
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
      v213 = (((v260 >> 2) & 1) << 19) | 0x100000;
      if ( (v260 & 8) == 0 )
      {
        v213 = ((v260 >> 2) & 1) << 19;
      }
      v214 = v213 | 0x20000000;
      if ( (v260 & 0x10) == 0 )
      {
        v214 = v213;
      }
      v215 = v214 | 0x10000000;
      if ( (v260 & 0x20) == 0 )
      {
        v215 = v214;
      }
      v216 = v215 | 0x80000000;
      if ( (v260 & 0x40) == 0 )
      {
        v216 = v215;
      }
      _InterlockedOr((volatile signed __int32 *)Object + 383, v216);
      _InterlockedAnd((volatile signed __int32 *)Object + 124, 0xFCFFFFFF);
      v217 = ((v260 & 1) << 24) | 0x2000000;
      if ( (v260 & 2) == 0 )
      {
        v217 = (v260 & 1) << 24;
      }
      _InterlockedOr((volatile signed __int32 *)Object + 124, v217);
LABEL_81:
      v16 = Object;
LABEL_82:
      ObfDereferenceObjectWithTag(v16, 'yQsP');
      return 0;
    case ProcessEnergyTrackingState|ProcessExceptionPort:
      return SeCodeIntegritySetInformationProcess(
               (__int64)ProcessHandle,
               (unsigned int)ProcessInformationClass,
               ProcessInformation,
               ProcessInformationLength);
    case ProcessEnergyTrackingState|ProcessAccessToken:
      if ( ProcessInformationLength != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v218 = *(_DWORD *)ProcessInformation;
      v296 = v218;
      if ( (v218 & 0xFFFFFFFE) != 0 )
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
      PspSetProcessForegroundBackgroundRequest((__int64)Object, v218 & 1, 1);
      goto LABEL_81;
    case ProcessEnergyTrackingState|ProcessIoPortHandlers:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v219 = *(void **)ProcessInformation;
      v312 = *(void **)ProcessInformation;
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
              v219,
              0x1000u,
              (POBJECT_TYPE)PsProcessType,
              PreviousMode,
              'yQsP',
              &v284,
              0LL);
      v46 = Object;
      if ( v45 < 0 )
      {
        goto LABEL_178;
      }
      v45 = PspCombineSecurityDomains((PEPROCESS)Object, (signed __int32 *)v284);
      ObfDereferenceObjectWithTag(v284, 'yQsP');
      goto LABEL_177;
    case ProcessCommitReleaseInformation|ProcessHandleTracing:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v220 = *(void **)ProcessInformation;
      v283 = v220;
      if ( ((unsigned int)v220 & 0xFFFFFFFE) != 0 || ProcessHandle != (HANDLE)-1LL )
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
      v223 = 0LL;
      v224 = (__int64 *)CurrentProcess[1].ReadyTime;
      if ( v224 )
      {
        v223 = *v224;
      }
      v225 = (unsigned __int8)v220 & 1;
      Flink = (int)Blink[124].Flink;
      if ( v225 )
      {
        v227 = Flink | 1;
      }
      else
      {
        v227 = Flink & 0xFFFFFFFE;
      }
      LODWORD(Blink[124].Flink) = v227;
      if ( v223 )
      {
        v228 = *(_DWORD *)(v223 + 1140);
        if ( v225 )
        {
          v229 = v228 | 1;
        }
        else
        {
          v229 = v228 & 0xFFFFFFFE;
        }
        *(_DWORD *)(v223 + 1140) = v229;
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
      LODWORD(v252) = 0;
      v230 = 0LL;
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      v231 = 16 * *(unsigned __int16 *)SubjectContext;
      if ( !v231 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v232 = *(const void **)&SubjectContext[8];
      if ( !*(_QWORD *)&SubjectContext[8] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v233 = v231;
      ProbeForWrite(*(volatile void **)&SubjectContext[8], v231, 8u);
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
      v234 = PsGetCurrentProcess();
      v235 = Object;
      if ( Object == v234 && (*((_DWORD *)Object + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)Object + 469) & 0x4000) != 0 )
      {
        v236 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v233, 'NHED');
        v230 = v236;
        Src[0] = v236;
        if ( v236 )
        {
          memmove(v236, v232, v233);
          v13 = PspProcessDynamicEHContinuationTargets(
                  (ULONG_PTR)Object,
                  (__int64)v230,
                  *(unsigned __int16 *)SubjectContext,
                  &v252);
          v251 = v13;
          while ( 1 )
          {
            v249 = v7;
            if ( (unsigned int)v7 >= (unsigned int)v252 )
            {
              break;
            }
            *((_QWORD *)v232 + 2 * (unsigned int)v7 + 1) = v230[2 * (unsigned int)v7 + 1];
            LODWORD(v7) = v7 + 1;
          }
        }
        else
        {
          v13 = STATUS_NO_MEMORY;
        }
        v235 = Object;
      }
      else
      {
        v13 = STATUS_NOT_SUPPORTED;
      }
      goto LABEL_1007;
    case ProcessInPrivate|ProcessHandleTracing:
      LODWORD(v252) = 0;
      v230 = 0LL;
      if ( ProcessInformationLength != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_OWORD *)SubjectContext = *(_OWORD *)ProcessInformation;
      v237 = 24 * *(unsigned __int16 *)SubjectContext;
      if ( !v237 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v238 = *(const void **)&SubjectContext[8];
      if ( !*(_QWORD *)&SubjectContext[8] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v239 = v237;
      ProbeForWrite(*(volatile void **)&SubjectContext[8], v237, 8u);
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
      v240 = PsGetCurrentProcess();
      v235 = Object;
      if ( Object == v240 && (*((_DWORD *)Object + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)Object + 469) & 0x4000) != 0 )
      {
        v241 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v239, 'RAED');
        v230 = v241;
        Src[0] = v241;
        if ( v241 )
        {
          memmove(v241, v238, v239);
          v13 = PspProcessDynamicEnforcedAddressRanges(
                  (ULONG_PTR)Object,
                  (unsigned __int64 *)Object + 242,
                  (__int64)v230,
                  *(unsigned __int16 *)SubjectContext,
                  &v252);
          v251 = v13;
          while ( 1 )
          {
            v249 = v7;
            if ( (unsigned int)v7 >= (unsigned int)v252 )
            {
              break;
            }
            *((_DWORD *)v238 + 6 * (unsigned int)v7 + 4) = v230[3 * (unsigned int)v7 + 2];
            LODWORD(v7) = v7 + 1;
          }
        }
        else
        {
          v13 = STATUS_NO_MEMORY;
        }
        v235 = Object;
      }
      else
      {
        v13 = STATUS_NOT_SUPPORTED;
      }
LABEL_1007:
      if ( v235 )
      {
        ObfDereferenceObject(v235);
      }
      if ( !v230 )
      {
        return v13;
      }
      ExFreePoolWithTag(v230, 0);
      return v13;
    case ProcessCommitReleaseInformation|ProcessInstrumentationCallback:
      if ( ProcessInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v242 = *(_QWORD *)ProcessInformation;
      v313 = v242;
      if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v242) != 0 )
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
      v243 = PsGetCurrentProcess();
      Object = v243;
      if ( v243[1].ReadyTime )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PsIsSystemProcess((__int64)v243) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      else
      {
        return PspEnableProcessOptionalXStateFeatures((__int64)Object, v242);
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
      v244 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, ProcessInformationLength, 'PpsP');
      v245 = v244;
      v283 = v244;
      if ( v244 )
      {
        memmove(v244, v5, v4);
        if ( (unsigned int)(v4 - 8) >> 3 < v245[1] || (*v245 & 0xFFFFFFFE) != 0 )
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
                    (__int64)(v245 + 2),
                    v245[1],
                    *(_BYTE *)v245 & 1);
          }
        }
      }
      else
      {
        v45 = STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v245 )
      {
        ExFreePoolWithTag(v245, 0);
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
      v266 = v27;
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
          && (unsigned int)dword_140E08650 > 5
          && (qword_140E08660 & 0x400000000000LL) != 0
          && (qword_140E08668 & 0x400000000000LL) == qword_140E08668 )
        {
          v248[0] = HIBYTE(v266);
          *(_QWORD *)&SubjectContext[32] = v248;
          v324 = 1LL;
          Src[0] = (void *)0x1000000;
          v325 = Src;
          v326 = 8;
          v327 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E08650,
            (unsigned __int8 *)word_140052DBA,
            0LL,
            0LL,
            4u,
            (PEVENT_DATA_DESCRIPTOR)SubjectContext);
        }
        if ( (v27 & 2) == 0
          || (v23 = PspSetProcessPriorityClass(
                      (__int64)Object,
                      BYTE2(v266),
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
      v252 = 0LL;
      v23 = ObReferenceObjectByHandleWithTag(
              ProcessHandle,
              0x200u,
              (POBJECT_TYPE)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL);
      if ( v23 < 0 || (v23 = PspSchedulerSharedDataRegionCreate((_KPROCESS *)Object, &v252), v23 < 0) )
      {
        v7 = v252;
      }
      else
      {
        *(_QWORD *)v5 = v252;
        v252 = 0LL;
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
  switch ( (int)v250 )
  {
    case 1:
      if ( HIDWORD(v250) < 0x10 )
      {
        if ( (BYTE4(v250) & 2) == 0 && (*((_DWORD *)v126 + 468) & 0x10) != 0
          || (BYTE4(v250) & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x40) == 0 )
        {
          goto LABEL_460;
        }
        if ( (BYTE4(v250) & 8) != 0 )
        {
          goto LABEL_462;
        }
        if ( (*((_DWORD *)v126 + 468) & 8) != 0 )
        {
          goto LABEL_460;
        }
        if ( (BYTE4(v250) & 8) != 0 )
        {
LABEL_462:
          if ( (BYTE4(v250) & 2) == 0 )
          {
            v13 = STATUS_INVALID_PARAMETER_MIX;
            goto LABEL_532;
          }
        }
        else if ( (BYTE4(v250) & 2) == 0 )
        {
LABEL_466:
          if ( (BYTE4(v250) & 1) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)v126 + 468, 0xFFFFFFBF);
            v126 = (unsigned __int8 *)Object;
          }
          if ( (BYTE4(v250) & 8) != 0 )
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
      v134 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFF0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && (BYTE4(v250) & 8) != 0 )
      {
        v134 = HIDWORD(v250) & 0xFFFFFFF7;
        HIDWORD(v250) &= ~8u;
      }
      v135 = v134 & 1;
      if ( (v134 & 1) == 0 && ((v134 & 2) != 0 || (v134 & 4) != 0) )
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
          v136 = *((_DWORD *)Object + 468);
          if ( (v136 & 0x100) != 0 )
          {
            memset(SubjectContext, 0, 32);
            SeCaptureSubjectContextEx(0LL, (PEPROCESS)Object, (PSECURITY_SUBJECT_CONTEXT)SubjectContext);
            IsSandboxedToken = RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)SubjectContext, 1);
            SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
            if ( RtlIsSandboxedToken(0LL, PreviousMode)
              || !IsSandboxedToken
              || (v126 = (unsigned __int8 *)Object, (*((_DWORD *)Object + 468) & 0x400) == 0) )
            {
              v142 = SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode);
              v126 = (unsigned __int8 *)Object;
              if ( !v142 )
              {
                v13 = STATUS_ACCESS_DENIED;
                goto LABEL_532;
              }
            }
            v138 = HIDWORD(v250);
          }
          else
          {
            v138 = HIDWORD(v250);
            if ( (BYTE4(v250) & 8) == 0 && (v134 & 1) == 0 && (v136 & 0x800) != 0 )
            {
              v13 = STATUS_ACCESS_DENIED;
              goto LABEL_532;
            }
          }
          v139 = 0;
          if ( !v135 )
          {
            v139 = 2304;
          }
          v140 = -v135;
          v141 = (v140 != 0 ? 0x100 : 0) | 0x800;
          if ( (v138 & 8) == 0 )
          {
            v141 = v140 != 0 ? 0x900 : 0;
          }
          if ( (v138 & 2) != 0 )
          {
            v141 |= 0x200u;
          }
          else
          {
            v139 |= 0x200u;
          }
          v143 = v138 >> 2;
          v144 = v141 | 0x400;
          if ( (v143 & 1) == 0 )
          {
            v144 = v141;
          }
          v145 = v139 | 0x400;
          v146 = (v143 & 1) == 0;
          goto LABEL_582;
        }
        v134 = HIDWORD(v250);
      }
      if ( !v135 && (*((_DWORD *)v126 + 468) & 0x100) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v147 = (v134 >> 3) & 1;
      if ( !v147 && !v135 && (*((_DWORD *)v126 + 468) & 0x800) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v148 = (v134 >> 1) & 1;
      if ( v148 && (*((_DWORD *)v126 + 468) & 0x300) == 0x100 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v149 = (v134 >> 2) & 1;
      if ( v149 && (*((_DWORD *)v126 + 468) & 0x500) == 0x100 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v135 )
      {
        v150 = 2304;
      }
      else
      {
        v150 = 0;
        if ( v147 )
        {
          v150 = 2048;
        }
      }
      v139 = (v148 ^ 1) << 9;
      v144 = v150 | 0x200;
      if ( !v148 )
      {
        v144 = v150;
      }
      if ( v149 )
      {
        v144 |= 0x400u;
      }
      v145 = v139 | 0x400;
      v146 = v149 == 0;
LABEL_582:
      if ( v146 )
      {
        v139 = v145;
      }
      RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v144, v139);
      v13 = 0;
      v126 = (unsigned __int8 *)Object;
      goto LABEL_532;
    case 3:
      if ( HIDWORD(v250) >= 4 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 2) != 0 )
      {
        goto LABEL_477;
      }
      if ( (BYTE4(v250) & 1) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 2) == 0 )
      {
        goto LABEL_479;
      }
LABEL_477:
      if ( (BYTE4(v250) & 1) != 0 )
      {
LABEL_479:
        v127 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v126);
        if ( v127 )
        {
          v128 = ExEnableHandleExceptions(v127, BYTE4(v250) & 1);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
          if ( !v128 )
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
      v129 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFF0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && (BYTE4(v250) & 2) != 0 )
      {
        v129 = HIDWORD(v250) & 0xFFFFFFFD;
        HIDWORD(v250) &= ~2u;
      }
      if ( (v129 & 4) != 0 && (v129 & 8) != 0 )
      {
        v129 &= ~8u;
        HIDWORD(v250) = v129;
      }
      v130 = v129 & 1;
      if ( (v129 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x1000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v131 = (v129 >> 2) & 1;
      if ( !v131 && (*((_DWORD *)v126 + 502) & 2) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v132 = (v129 >> 1) & 1;
      if ( !v132 && (v129 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x2000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v133 = (v129 >> 3) & 1;
      if ( !v133 && !v131 && (*((_DWORD *)v126 + 502) & 4) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( (v130 || v132) && (*((_DWORD *)&CurrentThread->0 + 1) & 0x80u) != 0 )
      {
        v13 = STATUS_TOO_LATE;
        goto LABEL_532;
      }
      v13 = 0;
      if ( v130 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x3000u);
      }
      else
      {
        if ( !v132 )
        {
          goto LABEL_516;
        }
        _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x2000u);
      }
      v126 = (unsigned __int8 *)Object;
LABEL_516:
      if ( v131 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 502, 6u);
        v126 = (unsigned __int8 *)Object;
      }
      else if ( v133 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 502, 4u);
        v126 = (unsigned __int8 *)Object;
      }
      goto LABEL_532;
    case 6:
      if ( (HIDWORD(v250) & 0xFFFFFFFE) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (BYTE4(v250) & 1) != 0 || (*((_DWORD *)v126 + 468) & 0x80u) == 0 )
      {
        v13 = 0;
        if ( (BYTE4(v250) & 1) != 0 )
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
      if ( (BYTE4(v250) & 8) != 0 || (BYTE4(v250) & 0x10) != 0 )
      {
        goto LABEL_531;
      }
      if ( (HIDWORD(v250) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (*((_DWORD *)v126 + 468) & 1) != 0 )
      {
        if ( (BYTE4(v250) & 4) != 0 )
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
      v151 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && ((BYTE4(v250) & 8) != 0 || (BYTE4(v250) & 0x10) != 0) )
      {
        v151 = HIDWORD(v250) & 0xFFFFFFE7;
      }
      if ( (v151 & 2) != 0 && (v151 & 0x10) != 0 )
      {
        v151 &= ~0x10u;
      }
      v152 = (v151 >> 3) & 1;
      if ( v152 && (v151 & 0x10) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      v153 = (v151 >> 1) & 1;
      if ( v153 + (v151 & 1) > 1 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (v151 & 1) != 0 )
      {
        goto LABEL_631;
      }
      if ( v126[1528] == 8 || !qword_140F05040 )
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
      if ( v126[1529] == 8 || !qword_140F05040 )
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
      if ( v153 )
      {
        goto LABEL_631;
      }
      v11 = *((unsigned __int8 *)Object + 1528);
      if ( !qword_140F05040 )
      {
        goto LABEL_631;
      }
      if ( !(unsigned int)guard_dispatch_icall_no_overrides(v11) )
      {
        goto LABEL_630;
      }
      v126 = (unsigned __int8 *)Object;
      v11 = *((unsigned __int8 *)Object + 1529);
      if ( !qword_140F05040 )
      {
        goto LABEL_631;
      }
      if ( (unsigned int)guard_dispatch_icall_no_overrides(v11) )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
LABEL_630:
      v126 = (unsigned __int8 *)Object;
LABEL_631:
      if ( (*((_DWORD *)v126 + 468) & 0x3000000) != 0 && (v151 & 0x10) == 0 && !v153 && !v152 && (v151 & 1) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v13 = 0;
      if ( (v151 & 1) != 0 )
      {
        if ( qword_140F05040 )
        {
          LOBYTE(v11) = 8;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v11) )
          {
            *((_BYTE *)Object + 1528) = 8;
          }
          v126 = (unsigned __int8 *)Object;
        }
        if ( qword_140F05040 )
        {
          LOBYTE(v11) = 8;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v11) )
          {
            *((_BYTE *)Object + 1529) = 8;
          }
LABEL_651:
          v126 = (unsigned __int8 *)Object;
        }
      }
      else if ( v153 )
      {
        if ( !qword_140F05040 )
        {
          goto LABEL_460;
        }
        v154 = guard_dispatch_icall_no_overrides(v126[1528]);
        v126 = (unsigned __int8 *)Object;
        if ( !v154 )
        {
          goto LABEL_460;
        }
        if ( qword_140F05040 )
        {
          LOBYTE(v155) = 6;
          if ( (unsigned int)guard_dispatch_icall_no_overrides(v155) )
          {
            *((_BYTE *)Object + 1529) = 6;
          }
          goto LABEL_651;
        }
      }
      if ( v151 )
      {
        LODWORD(v7) = 0x800000;
      }
      v156 = ((v151 & 8) == 0) << 24;
      v157 = v7 | 0x1000000;
      if ( !v152 )
      {
        v157 = v7;
      }
      if ( ((v151 >> 4) & 1) != 0 )
      {
        v157 |= 0x2000000u;
      }
      else
      {
        v156 |= 0x2000000u;
      }
      RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v157, v156);
      v126 = (unsigned __int8 *)Object;
      goto LABEL_532;
    case 9:
      if ( (HIDWORD(v250) & 0xFFFFFFFC) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else if ( (BYTE4(v250) & 1) != 0 || (*((_DWORD *)v126 + 468) & 0x10000) == 0 )
      {
        if ( (BYTE4(v250) & 1) != 0 || (BYTE4(v250) & 2) != 0 || (*((_DWORD *)v126 + 468) & 0x20000) == 0 )
        {
          v13 = 0;
          if ( (BYTE4(v250) & 1) != 0 )
          {
            RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, 0x10000, 0x20000);
            v126 = (unsigned __int8 *)Object;
          }
          else if ( (BYTE4(v250) & 2) != 0 )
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
      v158 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && (BYTE4(v250) & 8) != 0 )
      {
        v158 = HIDWORD(v250) & 0xFFFFFFF7;
      }
      if ( (v158 & 2) != 0 && (v158 & 0x10) != 0 )
      {
        v158 &= ~0x10u;
      }
      v159 = v158 & 1;
      v160 = 0x80000;
      if ( (v158 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x80000) != 0 )
      {
        goto LABEL_460;
      }
      v161 = (v158 >> 1) & 1;
      if ( !v161 && (*((_DWORD *)v126 + 468) & 0x200000) != 0 )
      {
        goto LABEL_460;
      }
      v162 = (v158 >> 2) & 1;
      if ( !v162 && (*((_DWORD *)v126 + 468) & 0x40000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v163 = (v158 >> 3) & 1;
      if ( !v163 && (v158 & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x100000) != 0 )
      {
        goto LABEL_460;
      }
      v164 = (v158 >> 4) & 1;
      if ( v164 || v161 || (*((_DWORD *)v126 + 468) & 0x400000) == 0 )
      {
        v165 = 0;
        if ( v159 )
        {
          v165 = 0x100000;
        }
        else
        {
          v160 = 0;
          if ( v163 )
          {
            v160 = 0x100000;
          }
        }
        if ( v161 )
        {
          v160 |= 0x200000u;
          v165 |= 0x400000u;
        }
        else if ( v164 )
        {
          v160 |= 0x400000u;
        }
        v166 = v160 | 0x40000;
        if ( !v162 )
        {
          v166 = v160;
        }
        RtlInterlockedSetClearBits((volatile signed __int32 *)v126 + 468, v166, v165);
        v13 = 0;
        v126 = (unsigned __int8 *)Object;
      }
      else
      {
        v13 = STATUS_ACCESS_DENIED;
      }
      goto LABEL_532;
    case 13:
      v167 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFF8) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) == 0 && (BYTE4(v250) & 4) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && (BYTE4(v250) & 2) != 0 )
      {
        v167 = HIDWORD(v250) & 0xFFFFFFFD;
      }
      NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v126);
      v169 = NoChildProcessRestrictedPolicy;
      v170 = v167 & 1;
      if ( (v167 & 1) == 0 && (unsigned int)(NoChildProcessRestrictedPolicy - 1) <= 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v171 = (v167 >> 2) & 1;
      if ( v171 && v169 == 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v172 = (v167 >> 1) & 1;
      if ( v172 )
      {
        goto LABEL_724;
      }
      if ( v170 )
      {
        goto LABEL_725;
      }
      if ( v169 == 3 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
LABEL_724:
      if ( v170 )
      {
LABEL_725:
        if ( v171 )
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
      if ( v172 )
      {
        PspSetNoChildProcessRestrictedPolicy((__int64)Object, 3);
      }
      goto LABEL_731;
    case 14:
      v178 = BYTE4(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFE0) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) == 0 && (*((_DWORD *)v126 + 468) & 0x40000000) != 0
        || ((HIDWORD(v250) >> 1) & 1) == 0 && *((int *)v126 + 468) < 0
        || (BYTE4(v250) & 8) == 0 && (*((_DWORD *)v126 + 469) & 0x2000) != 0
        || (BYTE4(v250) & 4) == 0 && (*((_DWORD *)v126 + 469) & 0x1000) != 0 )
      {
        goto LABEL_460;
      }
      if ( ((HIDWORD(v250) >> 4) & 1) != 0 || (*((_DWORD *)v126 + 502) & 1) == 0 )
      {
        if ( ((HIDWORD(v250) >> 4) & 1) != 0
          && (IsCoreIsolationMitigationPolicyEnforceable = KeIsCoreIsolationMitigationPolicyEnforceable(),
              v126 = (unsigned __int8 *)Object,
              !IsCoreIsolationMitigationPolicyEnforceable) )
        {
LABEL_531:
          v13 = STATUS_NOT_SUPPORTED;
        }
        else
        {
          if ( (BYTE4(v250) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x40000000u);
            v126 = (unsigned __int8 *)Object;
            v178 = BYTE4(v250);
          }
          if ( ((HIDWORD(v250) >> 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 468, 0x80000000);
            _InterlockedOr((volatile signed __int32 *)Object + 383, 0x200000u);
            v180 = _InterlockedIncrement64(&PsNextSecurityDomain);
            v181 = Object;
            *((_QWORD *)Object + 236) = v180;
            v181[237] = v180;
            KeSynchronizeSecurityDomain((_KPROCESS *)Object);
            PspSynchronizeThreadIsolationDomains((__int64)Object);
            v126 = (unsigned __int8 *)Object;
            v178 = BYTE4(v250);
          }
          if ( (v178 & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x1000u);
            v126 = (unsigned __int8 *)Object;
            v178 = BYTE4(v250);
          }
          if ( (v178 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x2000u);
            v126 = (unsigned __int8 *)Object;
            v178 = BYTE4(v250);
          }
          if ( (v178 & 0x10) != 0 )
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
      v182 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFC00) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 0x10) != 0 )
      {
        v182 = HIDWORD(v250) | 1;
        HIDWORD(v250) |= 1u;
      }
      if ( (v182 & 0x200) != 0 )
      {
        v182 |= 4u;
        HIDWORD(v250) = v182;
      }
      if ( (v182 & 0x40) != 0 )
      {
        v182 |= 0x20u;
        HIDWORD(v250) = v182;
      }
      v183 = (v182 >> 4) & 1;
      if ( !v183 && (*((_DWORD *)v126 + 469) & 0x100000) != 0
        || (v182 & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x4000) != 0 )
      {
        goto LABEL_460;
      }
      if ( (v182 & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x4000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v184 = (v182 >> 9) & 1;
      if ( v184 )
      {
        if ( *((int *)v126 + 469) >= 0 )
        {
          goto LABEL_460;
        }
      }
      v185 = (v182 >> 2) & 1;
      if ( !v185 && (*((_DWORD *)v126 + 469) & 0x20000) != 0 )
      {
        goto LABEL_460;
      }
      if ( v185 && (*((_DWORD *)v126 + 469) & 0x20000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v186 = (v182 >> 6) & 1;
      if ( !v186 && (*((_DWORD *)v126 + 469) & 0x400000) != 0 )
      {
        goto LABEL_460;
      }
      v187 = (v182 >> 5) & 1;
      if ( !v187 && (*((_DWORD *)v126 + 469) & 0x200000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      v188 = (v182 >> 8) & 1;
      if ( !v188 && (*((_DWORD *)v126 + 469) & 0x40000000) != 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( (v189 = (v182 >> 1) & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x8000) == 0
        || ((v182 >> 3) & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x40000) != 0
        || ((v182 >> 3) & 1) != 0 && (*((_DWORD *)v126 + 469) & 0x40000) == 0
        || (v190 = (v182 >> 7) & 1) == 0 && (*((_DWORD *)v126 + 469) & 0x800000) != 0 )
      {
LABEL_460:
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v190 && (*((_DWORD *)v126 + 469) & 0x800000) == 0 )
      {
        v13 = STATUS_ACCESS_DENIED;
        goto LABEL_532;
      }
      if ( v183 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x100000u);
        v126 = (unsigned __int8 *)Object;
      }
      if ( !v184 && v185 )
      {
        _InterlockedAnd((volatile signed __int32 *)v126 + 469, 0x7FFFFFFFu);
        v126 = (unsigned __int8 *)Object;
      }
      if ( v186 )
      {
        _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x200000u);
        _InterlockedOr((volatile signed __int32 *)Object + 469, 0x400000u);
      }
      else
      {
        if ( !v187 )
        {
LABEL_825:
          if ( v188 )
          {
            _InterlockedOr((volatile signed __int32 *)v126 + 469, 0x40000000u);
            v126 = (unsigned __int8 *)Object;
          }
          if ( !v189 )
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
      v173 = HIDWORD(v250);
      if ( (HIDWORD(v250) & 0xFFFFFFFC) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
        goto LABEL_532;
      }
      if ( (BYTE4(v250) & 1) != 0 && (BYTE4(v250) & 2) != 0 )
      {
        v173 = HIDWORD(v250) & 0xFFFFFFFD;
      }
      RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v126);
      v175 = v173 & 1;
      if ( (v173 & 1) == 0 && RedirectionTrustPolicy == 1 )
      {
        v13 = STATUS_ACCESS_DENIED;
        v126 = (unsigned __int8 *)Object;
        goto LABEL_532;
      }
      v176 = (v173 >> 1) & 1;
      if ( v176 )
      {
        goto LABEL_744;
      }
      if ( v175 )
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
        if ( v175 )
        {
LABEL_745:
          v177 = 1;
        }
        else
        {
          if ( !v176 )
          {
LABEL_731:
            v13 = 0;
            v126 = (unsigned __int8 *)Object;
            goto LABEL_532;
          }
          v177 = 2;
        }
        PspSetRedirectionTrustPolicy((__int64)Object, v177);
        v13 = 0;
        v126 = (unsigned __int8 *)Object;
      }
      goto LABEL_532;
    default:
      goto LABEL_531;
  }
}
