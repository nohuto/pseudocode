/*
 * XREFs of NtQueryInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkOpenProcessDebugPort
 *     EtwQueryProcessTelemetryCoverage
 *     EtwQueryProcessTelemetryInfo
 *     ExAcquireFastMutex
 *     ExAcquireRundownProtection_0
 *     ExDereferenceHandleDebugInfo
 *     ExEnumHandleTable
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     ExGetExtensionTable
 *     ExIsRestrictedCaller
 *     ExLockUserBuffer
 *     ExQueryHandleExceptionsPermanency
 *     ExQueryProcessHandleInformation
 *     ExRaiseDatatypeMisalignment
 *     ExReferenceHandleDebugInfo
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExUnlockUserBuffer
 *     IoQueryFileDosDeviceName
 *     KeClearBitGroupMask
 *     KeFindFirstSetRightGroupMask
 *     KeGetExecuteOptions
 *     KeIsEmptyGroupMask
 *     KeQueryAffinityProcess
 *     KeQueryCpuSetsProcess
 *     KeQueryGroupMaskProcess
 *     KeQueryPerformanceCounter
 *     KeQuerySystemTimePrecise
 *     KeReleaseGuardedMutex
 *     KeTestBitGroupMask
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MiCopyVirtualMemory
 *     MmGetSectionInformation
 *     MmQueryCommitReleaseState
 *     MmQueryWorkingSetInformation
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObGetProcessHandleCount
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     ObQueryDeviceMapInformation
 *     ObReferenceObjectByHandle
 *     ObReferenceProcessHandleTable
 *     PoQueryProcessEnergyTrackingState
 *     PsGetEffectiveServerSilo
 *     PsGetProcessDeepFreezeStats
 *     PsGetSessionId
 *     PsGetSiloIdentifier
 *     PsGetWin32KFilterSet
 *     PsIsCurrentThreadInServerSilo
 *     PsIumGetOnDemandDebugChallenge
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspFindFirstThreadByTebValue
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspLockProcessShared
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PspUnlockProcessShared
 *     PsQueryFullProcessImageName
 *     PsQueryProcessAttributes
 *     PsQueryProcessCommandLine
 *     PsQueryProcessEnergyValues
 *     PsQueryProcessSignatureMitigationPolicy
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsQueryTotalCycleTimeProcess
 *     PsReferenceProcessFilePointer
 *     PsReferenceSiloContext
 *     RtlCopyVolatileMemory
 *     VslGetSecurePebAddress
 *     VslLiveDumpCaptureProcess
 *     xKdEnumerateDebuggingDevices
 *     ZwQueryInformationJobObject
 */

NTSTATUS NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  size_t v5; // r14
  unsigned __int64 v6; // rsi
  __int64 Count; // rbx
  __int64 v10; // rdx
  char PreviousMode; // r13
  struct _KTHREAD *CurrentThread; // r10
  __int64 v13; // r8
  int v14; // edi
  NTSTATUS result; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // edi
  int v19; // r14d
  _KPROCESS *v20; // rdi
  unsigned __int64 v21; // r15
  unsigned __int16 v22; // dx
  POBJECT_NAME_INFORMATION v23; // rdx
  _DWORD *v24; // r8
  unsigned int v25; // ecx
  __int16 v26; // ax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  int v31; // ecx
  int v32; // ecx
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  int v39; // ecx
  int NoChildProcessRestrictedPolicy; // eax
  int v41; // eax
  int v42; // eax
  _QWORD *v43; // rbx
  NTSTATUS DeviceMapInformation; // edi
  __int64 v45; // rax
  __int64 v46; // rcx
  PVOID v47; // rcx
  unsigned int v48; // r14d
  NTSTATUS FullProcessImageName; // esi
  _QWORD *v50; // rbx
  NTSTATUS v51; // r14d
  PVOID v52; // r14
  NTSTATUS v53; // edi
  int v54; // edi
  _EX_RUNDOWN_REF *v55; // rdi
  char v56; // r14
  NTSTATUS SectionInformation; // r15d
  _EX_RUNDOWN_REF *v58; // r13
  struct _FILE_OBJECT *v59; // r15
  POBJECT_NAME_INFORMATION v60; // r15
  ULONG v61; // r13d
  int v62; // ebx
  PVOID v63; // rdi
  __int64 v64; // rax
  __int64 *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  unsigned __int16 v68; // r13
  ULONG v69; // eax
  int SessionId; // ebx
  PVOID v71; // rdi
  __int64 *v72; // rax
  void *Process; // r10
  void *v74; // r10
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  int ProcessTelemetryCoverage; // eax
  _DWORD *p_LockNV; // rcx
  int v80; // eax
  NTSTATUS ProcessCommandLine; // eax
  unsigned __int64 v82; // rax
  __int64 v83; // r13
  volatile signed __int32 *v84; // rax
  volatile signed __int32 *v85; // r14
  __int64 v86; // rdi
  _EX_RUNDOWN_REF *v87; // rbx
  unsigned int *v88; // rax
  NTSTATUS ProcessHandleInformation; // r15d
  _DWORD *v90; // rcx
  NTSTATUS v91; // edi
  _EX_RUNDOWN_REF *v92; // rdi
  unsigned int *v93; // rax
  void *v94; // rdi
  int v95; // eax
  int v96; // eax
  __int64 v97; // rbx
  NTSTATUS v98; // ebx
  _DWORD *v99; // r8
  __int64 v100; // rax
  __int64 v101; // rax
  int RedirectionTrustPolicy; // eax
  int v103; // eax
  int v104; // eax
  int v105; // ecx
  __int64 v106; // rax
  int v107; // eax
  unsigned int v108; // ecx
  __int64 v109; // rax
  unsigned int v110; // eax
  int v111; // edx
  __int64 v112; // rdx
  __int128 *v113; // rdi
  int FirstThreadByTebValue; // eax
  NTSTATUS v115; // ecx
  struct _KPRCB *CurrentPrcb; // rdi
  ULONG LowPart; // ebx
  int v118; // ecx
  unsigned __int64 v119; // rax
  int ProcessHandleCount; // edi
  int v121; // ebx
  __int64 v122; // rbx
  int v123; // ebx
  _QWORD *v124; // rdi
  __int64 v125; // rax
  __int64 v126; // r15
  __int64 v127; // r13
  int v128; // edx
  HANDLE v129; // r14
  int v130; // ebx
  char v131; // r9
  __int64 v132; // rdx
  unsigned int v133; // r10d
  volatile signed __int32 *v134; // rax
  __int64 v135; // r11
  int v136; // r8d
  POBJECT_NAME_INFORMATION v137; // rcx
  unsigned int v138; // r8d
  __int64 v139; // r11
  ULONG_PTR v140; // rdi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r14
  struct _MDL *v142; // rdi
  SECTION_OBJECT_POINTERS *v143; // rsi
  NTSTATUS v144; // r15d
  unsigned __int64 v145; // rdx
  PVOID v146; // r15
  unsigned __int16 FirstSetRightGroupMask; // dx
  ULONG v148; // edi
  size_t v149; // r8
  PESILO EffectiveServerSilo; // rax
  __int32 SiloIdentifier; // ebx
  unsigned __int64 v152; // rax
  unsigned __int64 v153; // rax
  NTSTATUS v154; // ebx
  PVOID *v155; // rcx
  _KPROCESS *v156; // rcx
  struct _LIST_ENTRY *Blink; // r8
  __int64 v158; // rax
  __int64 *ReadyTime; // rdx
  signed __int32 v160[8]; // [rsp+0h] [rbp-A08h] BYREF
  PVOID Object; // [rsp+40h] [rbp-9C8h] BYREF
  NTSTATUS i; // [rsp+48h] [rbp-9C0h]
  char v163; // [rsp+4Ch] [rbp-9BCh]
  char v164; // [rsp+4Dh] [rbp-9BBh] BYREF
  char v165; // [rsp+4Eh] [rbp-9BAh] BYREF
  char v166; // [rsp+4Fh] [rbp-9B9h] BYREF
  NTSTATUS v167; // [rsp+50h] [rbp-9B8h] BYREF
  struct _MDL *Destination; // [rsp+58h] [rbp-9B0h] BYREF
  unsigned __int16 v169; // [rsp+60h] [rbp-9A8h] BYREF
  HANDLE v170; // [rsp+68h] [rbp-9A0h]
  __int64 v171; // [rsp+90h] [rbp-978h]
  __int16 v172; // [rsp+98h] [rbp-970h]
  POBJECT_NAME_INFORMATION ObjectNameInformation; // [rsp+A0h] [rbp-968h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-960h] BYREF
  PVOID v175; // [rsp+B0h] [rbp-958h] BYREF
  int v176; // [rsp+B8h] [rbp-950h]
  struct _KTHREAD *v177; // [rsp+C0h] [rbp-948h]
  int v178; // [rsp+C8h] [rbp-940h]
  __m128i v179; // [rsp+D0h] [rbp-938h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+E0h] [rbp-928h] BYREF
  int v181; // [rsp+E8h] [rbp-920h]
  int v182; // [rsp+ECh] [rbp-91Ch] BYREF
  int v183; // [rsp+F0h] [rbp-918h] BYREF
  unsigned __int64 v184; // [rsp+F8h] [rbp-910h] BYREF
  __m128i v185; // [rsp+100h] [rbp-908h] BYREF
  __int128 v186; // [rsp+110h] [rbp-8F8h] BYREF
  HANDLE Handle[4]; // [rsp+120h] [rbp-8E8h] BYREF
  __m256i Src; // [rsp+140h] [rbp-8C8h] BYREF
  __int128 v189; // [rsp+160h] [rbp-8A8h] BYREF
  __int64 v190; // [rsp+170h] [rbp-898h]
  __int64 v191; // [rsp+178h] [rbp-890h]
  __int64 v192; // [rsp+180h] [rbp-888h]
  __int64 v193; // [rsp+188h] [rbp-880h]
  __int64 v194; // [rsp+190h] [rbp-878h]
  __int64 v195; // [rsp+198h] [rbp-870h]
  _QWORD v196[2]; // [rsp+1A0h] [rbp-868h] BYREF
  int v197; // [rsp+1B0h] [rbp-858h]
  int v198; // [rsp+1B4h] [rbp-854h]
  int v199; // [rsp+1B8h] [rbp-850h] BYREF
  unsigned int v200; // [rsp+1BCh] [rbp-84Ch]
  volatile signed __int32 *v201; // [rsp+1C0h] [rbp-848h] BYREF
  unsigned __int64 v202; // [rsp+1C8h] [rbp-840h] BYREF
  int v203; // [rsp+1D0h] [rbp-838h]
  ULONG v204; // [rsp+1D8h] [rbp-830h]
  int v205; // [rsp+1E0h] [rbp-828h]
  unsigned __int64 CycleTimeStamp; // [rsp+1E8h] [rbp-820h] BYREF
  HANDLE v207; // [rsp+1F0h] [rbp-818h] BYREF
  PVOID v208; // [rsp+1F8h] [rbp-810h] BYREF
  int v209; // [rsp+288h] [rbp-780h]
  unsigned __int64 v210[3]; // [rsp+2C0h] [rbp-748h] BYREF
  __int128 v211; // [rsp+2D8h] [rbp-730h] BYREF
  __int128 v212; // [rsp+2E8h] [rbp-720h]
  POBJECT_NAME_INFORMATION v213; // [rsp+2F8h] [rbp-710h]
  ULONG_PTR v214; // [rsp+300h] [rbp-708h]
  __int128 v215; // [rsp+308h] [rbp-700h] BYREF
  unsigned __int64 v216; // [rsp+318h] [rbp-6F0h]
  _QWORD v217[5]; // [rsp+320h] [rbp-6E8h] BYREF
  __m256i v218; // [rsp+348h] [rbp-6C0h]
  __int128 v219; // [rsp+368h] [rbp-6A0h]
  __int128 v220; // [rsp+390h] [rbp-678h]
  __int128 v221; // [rsp+3A0h] [rbp-668h]
  _OWORD v222[8]; // [rsp+3B0h] [rbp-658h]
  __int128 v223; // [rsp+430h] [rbp-5D8h] BYREF
  __int64 v224; // [rsp+440h] [rbp-5C8h] BYREF
  int v225; // [rsp+448h] [rbp-5C0h]
  __int128 v226; // [rsp+450h] [rbp-5B8h] BYREF
  _OWORD v227[3]; // [rsp+460h] [rbp-5A8h] BYREF
  __int128 JobObjectInformation; // [rsp+490h] [rbp-578h] BYREF
  __int128 v229; // [rsp+4A0h] [rbp-568h]
  __int64 v230; // [rsp+4B0h] [rbp-558h]
  struct _KAFFINITY_EX v231; // [rsp+4C0h] [rbp-548h] BYREF
  _BYTE v232[16]; // [rsp+5D0h] [rbp-438h] BYREF
  int v233; // [rsp+5E0h] [rbp-428h]
  __int64 v234; // [rsp+648h] [rbp-3C0h]
  __int64 v235; // [rsp+660h] [rbp-3A8h]
  _BYTE v236[144]; // [rsp+670h] [rbp-398h] BYREF
  _OWORD v237[28]; // [rsp+700h] [rbp-308h] BYREF
  _QWORD v238[32]; // [rsp+8C0h] [rbp-148h] BYREF

  v5 = ProcessInformationLength;
  v6 = (unsigned __int64)ProcessInformation;
  v170 = ProcessHandle;
  Handle[1] = ProcessInformation;
  v204 = ProcessInformationLength;
  Handle[2] = ReturnLength;
  memset(v227, 0, sizeof(v227));
  Count = 0LL;
  v167 = 0;
  Handle[0] = 0LL;
  v182 = 0;
  memset_0(&v231, 0, sizeof(v231));
  FileObject = 0LL;
  v223 = 0LL;
  v199 = 0;
  v198 = 0;
  memset_0(v232, 0, 0x98uLL);
  v215 = 0LL;
  v201 = 0LL;
  JobObjectInformation = 0LL;
  v229 = 0LL;
  v230 = 0LL;
  v202 = 0LL;
  ObjectNameInformation = 0LL;
  v169 = 0;
  v172 = 0;
  Object = 0LL;
  CycleTimeStamp = 0LL;
  v184 = 0LL;
  memset_0(v217, 0, 0x68uLL);
  memset_0(&Src, 0, 0x70uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v163 = PreviousMode;
  CurrentThread = KeGetCurrentThread();
  v177 = CurrentThread;
  if ( !PreviousMode )
  {
    v171 = 3LL;
    v13 = 0x7FFFFFFF0000LL;
    goto LABEL_3;
  }
  if ( ProcessInformationClass == ProcessPriorityClass || ProcessInformationClass == ProcessProtectionInformation )
  {
    goto LABEL_84;
  }
  if ( ProcessInformationClass == ProcessCommitReleaseInformation )
  {
    v28 = 7LL;
    v171 = 3LL;
    goto LABEL_74;
  }
  if ( ((ProcessInformationClass - 70) & 0xFFFFFFFB) == 0 )
  {
    goto LABEL_84;
  }
  if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessSessionInformation) )
  {
    v28 = 7LL;
    v171 = 3LL;
    goto LABEL_74;
  }
  if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessDefaultHardErrorMode) )
  {
    if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessBasePriority) )
    {
      if ( ProcessInformationClass == ProcessGroupInformation )
      {
        v28 = 1LL;
        v171 = 3LL;
      }
      else
      {
        v171 = 3LL;
        v27 = 3;
        if ( ProcessInformationClass == (ProcessNetworkIoCounters|ProcessQuotaLimits) )
        {
          v27 = 7;
        }
        v28 = v27;
      }
      goto LABEL_74;
    }
LABEL_84:
    v28 = 0LL;
    v171 = 3LL;
    goto LABEL_74;
  }
  v28 = 7LL;
  v171 = 3LL;
LABEL_74:
  if ( (_DWORD)v5 )
  {
    if ( (v6 & v28) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v13 = 0x7FFFFFFF0000LL;
  }
  else
  {
    v13 = 0x7FFFFFFF0000LL;
  }
  if ( ReturnLength )
  {
    v29 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
    {
      v29 = (__int64)ReturnLength;
    }
    *(_DWORD *)v29 = *(_DWORD *)v29;
  }
LABEL_3:
  if ( ProcessInformationClass == ProcessMitigationPolicy )
  {
    v183 = 0;
    v165 = 0;
    v166 = 0;
    if ( (_DWORD)v5 != 8 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v14 = *(_DWORD *)v6;
    v197 = *(_DWORD *)v6;
    if ( ProcessHandle == (HANDLE)-1LL )
    {
      Object = KeGetCurrentThread()->ApcState.Process;
      v14 = v197;
    }
    else
    {
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
    }
    switch ( v14 )
    {
      case 1:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 468) & 0x40) == 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        if ( (*((_DWORD *)Object + 468) & 0x10) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        if ( (*((_DWORD *)Object + 468) & 0x20) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        if ( (*((_DWORD *)Object + 468) & 8) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 8u;
        }
        goto LABEL_17;
      case 2:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        v16 = *((_DWORD *)Object + 468);
        if ( (v16 & 0x100) != 0 )
        {
          v17 = *(_DWORD *)(v6 + 4) | 1;
        }
        else
        {
          if ( (v16 & 0x800) == 0 )
          {
LABEL_10:
            if ( (*((_DWORD *)Object + 468) & 0x200) != 0 )
            {
              *(_DWORD *)(v6 + 4) |= 2u;
            }
            if ( (*((_DWORD *)Object + 468) & 0x400) != 0 )
            {
              *(_DWORD *)(v6 + 4) |= 4u;
            }
            goto LABEL_17;
          }
          v17 = *(_DWORD *)(v6 + 4) | 8;
        }
        *(_DWORD *)(v6 + 4) = v17;
        goto LABEL_10;
      case 3:
        i = 0;
        v30 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
        if ( v30 )
        {
          ExQueryHandleExceptionsPermanency(v30, &v165, &v166);
          *(_DWORD *)(v6 + 4) = 0;
          if ( v165 )
          {
            *(_DWORD *)(v6 + 4) |= 1u;
          }
          if ( v166 )
          {
            *(_DWORD *)(v6 + 4) |= 2u;
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 61);
        }
        else
        {
          i = STATUS_PROCESS_IS_TERMINATING;
        }
        goto LABEL_17;
      case 4:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        v31 = *((_DWORD *)Object + 468);
        if ( (v31 & 0x1000) != 0 )
        {
          v34 = *(_DWORD *)(v6 + 4) | 1;
        }
        else
        {
          if ( (v31 & 0x2000) == 0 )
          {
            goto LABEL_139;
          }
          v34 = *(_DWORD *)(v6 + 4) | 2;
        }
        *(_DWORD *)(v6 + 4) = v34;
LABEL_139:
        v32 = *((_DWORD *)Object + 502);
        if ( (v32 & 2) != 0 )
        {
          v33 = *(_DWORD *)(v6 + 4) | 4;
        }
        else
        {
          if ( (v32 & 4) == 0 )
          {
            goto LABEL_17;
          }
          v33 = *(_DWORD *)(v6 + 4) | 8;
        }
        *(_DWORD *)(v6 + 4) = v33;
LABEL_17:
        if ( ProcessHandle != (HANDLE)-1LL )
        {
          ObfDereferenceObjectWithTag(Object, 'yQsP');
        }
        return i;
      case 6:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 468) & 0x80u) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        goto LABEL_17;
      case 7:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 468) & 1) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        if ( (*((_DWORD *)Object + 468) & 2) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        if ( (*((_DWORD *)Object + 468) & 4) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        goto LABEL_17;
      case 8:
        i = 0;
        PsQueryProcessSignatureMitigationPolicy((__int64)Object, &v183);
        *(_DWORD *)(v6 + 4) = v183;
        goto LABEL_17;
      case 9:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        v39 = *((_DWORD *)Object + 468);
        if ( (v39 & 0x10000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        else if ( (v39 & 0x20000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        goto LABEL_17;
      case 10:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        v35 = *((_DWORD *)Object + 468);
        if ( (v35 & 0x80000) != 0 )
        {
          v38 = *(_DWORD *)(v6 + 4) | 1;
        }
        else
        {
          if ( (v35 & 0x100000) == 0 )
          {
            goto LABEL_150;
          }
          v38 = *(_DWORD *)(v6 + 4) | 8;
        }
        *(_DWORD *)(v6 + 4) = v38;
LABEL_150:
        v36 = *((_DWORD *)Object + 468);
        if ( (v36 & 0x200000) != 0 )
        {
          v37 = *(_DWORD *)(v6 + 4) | 2;
        }
        else
        {
          if ( (v36 & 0x400000) == 0 )
          {
            goto LABEL_152;
          }
          v37 = *(_DWORD *)(v6 + 4) | 0x10;
        }
        *(_DWORD *)(v6 + 4) = v37;
LABEL_152:
        if ( (*((_DWORD *)Object + 468) & 0x40000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        goto LABEL_17;
      case 11:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        *(_DWORD *)(v6 + 4) ^= ((unsigned __int8)PsGetWin32KFilterSet() ^ (unsigned __int8)*(_DWORD *)(v6 + 4)) & 0xF;
        goto LABEL_17;
      case 12:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 469) & 1) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        if ( (*((_DWORD *)Object + 469) & 4) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x400) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x10u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x10) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x40u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x40) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x100u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x100) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x400u;
        }
        if ( (*((_DWORD *)Object + 469) & 2) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        if ( (*((_DWORD *)Object + 469) & 8) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 8u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x800) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x20u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x20) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x80u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x80u) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x200u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x200) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x800u;
        }
        goto LABEL_17;
      case 13:
        i = 0;
        NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)Object);
        *(_DWORD *)(v6 + 4) = 0;
        v41 = NoChildProcessRestrictedPolicy - 1;
        if ( !v41 )
        {
          goto LABEL_175;
        }
        v42 = v41 - 1;
        if ( v42 )
        {
          if ( v42 == 1 )
          {
            *(_DWORD *)(v6 + 4) |= 2u;
          }
        }
        else
        {
          *(_DWORD *)(v6 + 4) |= 4u;
LABEL_175:
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        goto LABEL_17;
      case 14:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 468) & 0x40000000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        if ( *((int *)Object + 468) < 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x1000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x2000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 8u;
        }
        if ( (*((_DWORD *)Object + 502) & 1) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x10u;
        }
        goto LABEL_17;
      case 15:
        i = 0;
        *(_DWORD *)(v6 + 4) = 0;
        if ( (*((_DWORD *)Object + 469) & 0x4000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 1u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x8000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 2u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x20000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 4u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x40000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 8u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x100000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x10u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x200000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x20u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x400000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x40u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x800000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x80u;
        }
        if ( (*((_DWORD *)Object + 469) & 0x40000000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x100u;
        }
        if ( *((int *)Object + 469) < 0 )
        {
          *(_DWORD *)(v6 + 4) |= 0x200u;
        }
        goto LABEL_17;
      case 16:
        i = 0;
        RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)Object);
        *(_DWORD *)(v6 + 4) = 0;
        v103 = RedirectionTrustPolicy - 1;
        if ( v103 )
        {
          if ( v103 != 1 )
          {
            goto LABEL_17;
          }
          v104 = *(_DWORD *)(v6 + 4) | 2;
        }
        else
        {
          v104 = *(_DWORD *)(v6 + 4) | 1;
        }
        *(_DWORD *)(v6 + 4) = v104;
        goto LABEL_17;
      default:
        i = STATUS_NOT_SUPPORTED;
        goto LABEL_17;
    }
  }
  switch ( ProcessInformationClass )
  {
    case ProcessBasicInformation:
      v164 = 0;
      if ( (_DWORD)v5 == 64 )
      {
        ObjectNameInformation = (POBJECT_NAME_INFORMATION)v6;
        v18 = 64;
        FileObject = (PFILE_OBJECT)64;
        *(_QWORD *)v6 = 64LL;
        v6 += 8LL;
      }
      else
      {
        if ( (_DWORD)v5 != 48 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        ObjectNameInformation = 0LL;
        v18 = 48;
        FileObject = (PFILE_OBJECT)48;
      }
      v167 = v18;
      CurrentTime.QuadPart = v6;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v19 = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v20 = (_KPROCESS *)Object;
      *(_DWORD *)v6 = *((_DWORD *)Object + 341);
      *(_QWORD *)(v6 + 8) = v20[1].ProcessListEntry.Blink;
      if ( (v20->SecureState.SecureHandle & 1) != 0 )
      {
        VslGetSecurePebAddress((__int64)v20, (_QWORD *)(v6 + 8));
      }
      if ( v19 < 0 )
      {
        goto LABEL_62;
      }
      v21 = 0LL;
      if ( (*(_DWORD *)&v20->0 & 0x1000) != 0 && v20 != v177->Process )
      {
        goto LABEL_33;
      }
      *(_QWORD *)&v231.Count = 2097153LL;
      memset_0(&v231.8, 0, sizeof(v231.8));
      KeQueryAffinityProcess((__int64)v20, &v231, &v223, 0LL, &v169);
      if ( v20 == v177->Process )
      {
        if ( !(unsigned int)KeTestBitGroupMask((const signed __int64 *)&v223, v177->UserAffinityPrimaryGroup) )
        {
          goto LABEL_33;
        }
      }
      else
      {
        v22 = v169;
      }
      if ( v22 != 32 )
      {
        v21 = v231.Bitmap[v22];
      }
LABEL_33:
      v23 = ObjectNameInformation;
      if ( ObjectNameInformation )
      {
        PsQueryProcessAttributes((__int64)v20, &v164, 0LL);
        v23 = ObjectNameInformation;
      }
      *(_QWORD *)(v6 + 16) = v21;
      *(_DWORD *)(v6 + 24) = v20->BasePriority;
      *(_QWORD *)(v6 + 32) = v20[1].Header.WaitListHead.Flink;
      *(_QWORD *)(v6 + 40) = *(_QWORD *)&v20[1].StackCount.Value;
      if ( v23 )
      {
        LODWORD(v23[3].Name.Buffer) = 0;
        if ( (v20[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0 )
        {
          LODWORD(v23[3].Name.Buffer) = 1;
        }
        else
        {
          LODWORD(v171) = 2;
        }
        if ( v20[1].ReadyTime )
        {
          v26 = WORD2(v20[3].PerProcessorCycleTimes);
          if ( v26 == 332 || v26 == 452 )
          {
            LODWORD(v23[3].Name.Buffer) = v171;
          }
        }
        if ( (v20[1].DirectoryTableBase & 0x4000000800000000LL) != 0 )
        {
          LODWORD(v23[3].Name.Buffer) |= 4u;
        }
        v24 = Object;
        v25 = (__int64)v23[3].Name.Buffer & 0xFFFFFFF7 | (*((_DWORD *)Object + 124) >> 4) & 8;
        LODWORD(v23[3].Name.Buffer) = v25;
        if ( v24[84] + ((v24[34] >> 3) & 1) )
        {
          LODWORD(v23[3].Name.Buffer) = v25 | 0x10;
        }
        if ( *((_QWORD *)v24 + 84) && *(_DWORD *)(*((_QWORD *)Object + 84) + 1072LL) )
        {
          LODWORD(v23[3].Name.Buffer) |= 0x20u;
        }
        if ( v164 )
        {
          LODWORD(v23[3].Name.Buffer) |= 0x40u;
        }
        v20 = (_KPROCESS *)Object;
        if ( (*((_BYTE *)Object + 368) & 1) != 0 )
        {
          LODWORD(v23[3].Name.Buffer) |= 0x80u;
        }
        if ( (v20->SecureState.SecureHandle & 2) != 0 )
        {
          LODWORD(v23[3].Name.Buffer) |= 0x200u;
        }
        if ( v20[3].Padding[5] )
        {
          LODWORD(v23[3].Name.Buffer) |= 0x100u;
        }
        v19 = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = (unsigned int)FileObject;
      }
LABEL_62:
      ObfDereferenceObjectWithTag(v20, 'yQsP');
      return v19;
    case ProcessQuotaLimits:
      return PspQueryQuotaLimits((ULONG_PTR)ProcessHandle, v10, (void *)v6, v5, ReturnLength, PreviousMode);
    case ProcessIoCounters:
      if ( (_DWORD)v5 != 48 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result >= 0 )
      {
        PsQueryStatisticsProcess(Object, v217);
        Src = v218;
        v189 = v219;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(__m256i *)v6 = Src;
        *(_OWORD *)(v6 + 32) = v189;
        if ( ReturnLength )
        {
          *ReturnLength = 48;
        }
        return DeviceMapInformation;
      }
      return result;
    case ProcessVmCounters:
      if ( (_DWORD)v5 != 112 && (_DWORD)v5 != 88 && (_DWORD)v5 != 96 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        *(_OWORD *)Src.m256i_i8 = *((_OWORD *)Object + 34);
        Src.m256i_i32[4] = *((_DWORD *)Object + 257);
        v50 = Object;
        KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v227);
        i = MmQueryWorkingSetInformation(&Src.m256i_i64[3], &v189, v196, &v202, &v201, &v199);
        KiUnstackDetachProcess((__int64)v227, 0);
        v190 = v50[65];
        *((_QWORD *)&v189 + 1) = *((_QWORD *)Object + 67);
        v192 = *((_QWORD *)Object + 64);
        v191 = *((_QWORD *)Object + 66);
        v193 = *((_QWORD *)Object + 123) << 12;
        v194 = *((_QWORD *)Object + 124) << 12;
        v196[1] = *((_QWORD *)Object + 213) << 12;
        v195 = v193;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        result = i;
        if ( i >= 0 )
        {
          memmove((void *)v6, &Src, v5);
          if ( ReturnLength )
          {
            *ReturnLength = v5;
          }
          return 0;
        }
      }
      return result;
    case ProcessTimes:
      if ( (_DWORD)v5 != 32 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result >= 0 )
      {
        v43 = Object;
        v45 = PsQueryRuntimeProcess(Object, &v184);
        v46 = KeMaximumIncrement;
        *(_QWORD *)(v6 + 16) = KeMaximumIncrement * v45;
        *(_QWORD *)(v6 + 24) = v46 * v184;
        *(_QWORD *)v6 = v43[63];
        *(_QWORD *)(v6 + 8) = v43[184];
        if ( ReturnLength )
        {
          *ReturnLength = 32;
        }
        goto LABEL_191;
      }
      return result;
    case ProcessDebugPort:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v97 = -(__int64)(*((_QWORD *)Object + 97) != 0LL);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_QWORD *)v6 = v97;
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
        return 0;
      }
      return result;
    case ProcessLdtInformation:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1040,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        ProcessTelemetryCoverage = xKdEnumerateDebuggingDevices(v76, v75, v77);
        goto LABEL_336;
      }
      return result;
    case ProcessDefaultHardErrorMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v62 = *((_DWORD *)Object + 226);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6 = v62;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
        return 0;
      }
      return result;
    case ProcessPooledUsageAndLimits:
      return PspQueryPooledQuotaLimits((ULONG_PTR)ProcessHandle, v6, v5, ReturnLength, PreviousMode);
    case ProcessWorkingSetWatch:
    case ProcessWorkingSetWatchEx:
      return PspQueryWorkingSetWatch(
               (ULONG_PTR)ProcessHandle,
               ProcessInformationClass,
               (_QWORD *)v6,
               v5,
               ReturnLength,
               PreviousMode);
    case ProcessPriorityClass:
      if ( (_DWORD)v5 != 2 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        HIBYTE(v172) = *((_BYTE *)Object + 839);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_WORD *)v6 = v172;
        if ( ReturnLength )
        {
          *ReturnLength = 2;
        }
        return 0;
      }
      return result;
    case ProcessWx86Information:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               1024,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation >= 0 )
      {
        v123 = *((_BYTE *)Object + 503) & 1;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6 = v123;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return DeviceMapInformation;
    case ProcessHandleCount:
      LODWORD(Destination) = 0;
      if ( (((_DWORD)v5 - 4) & 0xFFFFFFFB) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)Object, &Destination);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6 = ProcessHandleCount;
      if ( (_DWORD)v5 != 4 )
      {
        *(_DWORD *)(v6 + 4) = (_DWORD)Destination;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessAffinityMask:
      if ( (((_DWORD)v5 - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      SectionInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v63 = Object;
      if ( (*((_DWORD *)Object + 34) & 0x1000) != 0 )
      {
        SectionInformation = STATUS_INVALID_PARAMETER;
      }
      else
      {
        *(_QWORD *)&v231.Count = 2097153LL;
        memset_0(&v231.8, 0, sizeof(v231.8));
        KeQueryAffinityProcess((__int64)v63, &v231, &v223, 0LL, &v169);
        v145 = v231.Bitmap[v169];
        if ( (_DWORD)v5 == 16 )
        {
          *(_WORD *)(v6 + 8) = v169;
        }
        *(_QWORD *)v6 = v145;
        if ( ReturnLength )
        {
          *ReturnLength = v5;
        }
      }
      goto LABEL_302;
    case ProcessPriorityBoost:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation >= 0 )
      {
        v130 = (*((_DWORD *)Object + 34) >> 1) & 1;
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        *(_DWORD *)v6 = v130;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return DeviceMapInformation;
    case ProcessDeviceMap:
      if ( (unsigned int)v5 < 0x24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (_DWORD)v5 == 48 )
      {
        v176 = *(_DWORD *)(v6 + 40);
        v54 = v176;
        if ( (v176 & 0xFFFFFFFE) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        if ( (_DWORD)v5 != 36 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v54 = 0;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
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
      DeviceMapInformation = ObQueryDeviceMapInformation((_KPROCESS *)Object, v6, v54);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( DeviceMapInformation >= 0 && ReturnLength )
      {
        *ReturnLength = v5;
      }
      return DeviceMapInformation;
    case ProcessSessionInformation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      SessionId = PsGetSessionId((__int64)Object);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6 = SessionId;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessWow64Information:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      v72 = (__int64 *)*((_QWORD *)Object + 98);
      if ( v72 )
      {
        Count = *v72;
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6 = Count;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return 0;
    case ProcessImageFileName:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      if ( (unsigned int)v5 < 0x10 )
      {
        v6 = (unsigned __int64)&v215;
        v48 = 0;
      }
      else
      {
        Count = v6 + 16;
        v48 = v5 - 16;
      }
      v167 = v48;
      FullProcessImageName = PsQueryFullProcessImageName(
                               (__int64)Object,
                               (_OWORD *)v6,
                               (void *)Count,
                               (unsigned int *)&v167);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( FullProcessImageName >= 0 && !Count )
      {
        FullProcessImageName = STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ReturnLength
        && ((int)(FullProcessImageName + 0x80000000) < 0 || FullProcessImageName == STATUS_INFO_LENGTH_MISMATCH) )
      {
        *ReturnLength = v167 + 16;
      }
      return FullProcessImageName;
    case ProcessLUIDDeviceMapsEnabled:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_DWORD *)v6 = 1;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessBreakOnTermination:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      v121 = (*((_DWORD *)Object + 125) >> 13) & 1;
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6 = v121;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessDebugObjectHandle:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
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
      SectionInformation = DbgkOpenProcessDebugPort((__int64)Object, PreviousMode, Handle);
      v129 = Handle[0];
      if ( SectionInformation < 0 )
      {
        v129 = 0LL;
      }
      Handle[0] = v129;
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6 = v129;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return SectionInformation;
    case ProcessDebugFlags:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_DWORD *)v6 = (*((_DWORD *)Object + 125) & 2) == 0;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_407;
    case ProcessHandleTracing:
      LODWORD(Destination) = 0;
      if ( (unsigned int)v5 < 0x10 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (unsigned int)ExIsRestrictedCaller(PreviousMode, &Destination) )
      {
        return STATUS_ACCESS_DENIED;
      }
      v184 = (unsigned int)(v5 - 16) / 0xA0uLL;
      ObjectNameInformation = (POBJECT_NAME_INFORMATION)(v6 + 16);
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      SectionInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v63 = Object;
      v82 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      v83 = v82;
      v202 = v82;
      if ( !v82 )
      {
        goto LABEL_536;
      }
      v84 = ExReferenceHandleDebugInfo(v82);
      v85 = v84;
      v201 = v84;
      if ( v84 )
      {
        v131 = 0;
        v163 = 0;
        if ( (v84[2] & 3) != 0 )
        {
          ExAcquireFastMutex((PKGUARDED_MUTEX)(v84 + 4));
          v131 = 1;
          v163 = 1;
        }
        *(_DWORD *)(v6 + 8) = 0;
        v132 = (unsigned int)(*((_DWORD *)v85 + 18) % *((_DWORD *)v85 + 1));
        v181 = v132;
        v133 = 0;
        v203 = 0;
        while ( v133 < *((_DWORD *)v85 + 1) )
        {
          v134 = &v85[40 * v132];
          v220 = *((_OWORD *)v134 + 5);
          v221 = *((_OWORD *)v134 + 6);
          v222[0] = *((_OWORD *)v134 + 7);
          v222[1] = *((_OWORD *)v134 + 8);
          v222[2] = *((_OWORD *)v134 + 9);
          v222[3] = *((_OWORD *)v134 + 10);
          v222[4] = *((_OWORD *)v134 + 11);
          v222[5] = *((_OWORD *)v134 + 12);
          v222[6] = *((_OWORD *)v134 + 13);
          v222[7] = *((_OWORD *)v134 + 14);
          v135 = v221;
          if ( *(_QWORD *)v6 == (_QWORD)v221 || !*(_QWORD *)v6 )
          {
            v136 = DWORD2(v221);
            if ( DWORD2(v221) )
            {
              ++*(_DWORD *)(v6 + 8);
              if ( (_DWORD)v184 )
              {
                v184 = (unsigned int)(v184 - 1);
                v209 = v184;
                v137 = ObjectNameInformation;
                *(_QWORD *)&ObjectNameInformation->Name.Length = v135;
                *(_OWORD *)&v137->Name.Buffer = v220;
                LODWORD(v137[1].Name.Buffer) = v136;
                v138 = 0;
                v200 = 0;
                while ( v138 < 0x10 )
                {
                  if ( (_DWORD)Destination )
                  {
                    v139 = 0LL;
                  }
                  else
                  {
                    v139 = *((_QWORD *)v222 + v138);
                  }
                  *((_QWORD *)&v137[2].Name.Length + v138++) = v139;
                  v200 = v138;
                }
                ObjectNameInformation = v137 + 10;
                v213 = v137 + 10;
              }
              else
              {
                SectionInformation = STATUS_INFO_LENGTH_MISMATCH;
                i = STATUS_INFO_LENGTH_MISMATCH;
              }
            }
          }
          if ( !(_DWORD)v132 )
          {
            LODWORD(v132) = *((_DWORD *)v85 + 1);
          }
          v132 = (unsigned int)(v132 - 1);
          v181 = v132;
          v203 = ++v133;
        }
        if ( ReturnLength )
        {
          *ReturnLength = (_DWORD)ObjectNameInformation - v6;
        }
        if ( v131 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v85 + 4));
        }
        ExDereferenceHandleDebugInfo(v83, v85);
        v63 = Object;
      }
      else
      {
        SectionInformation = STATUS_INVALID_PARAMETER;
      }
      goto LABEL_301;
    case ProcessIoPriority:
    case ProcessInPrivate|ProcessInstrumentationCallback:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v105 = (*((_DWORD *)Object + 125) >> 27) & 7;
      if ( ProcessInformationClass == ProcessIoPriority )
      {
        *(_DWORD *)v6 = v105;
      }
      else
      {
        v106 = *((_QWORD *)Object + 84);
        if ( v106 )
        {
          v107 = *(_DWORD *)(v106 + 1084);
          if ( v105 >= v107 )
          {
            v105 = v107;
          }
        }
        *(_DWORD *)v6 = v105;
        LODWORD(Count) = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_337;
    case ProcessExecuteFlags:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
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
        Process = Object;
      }
      LODWORD(Count) = KeGetExecuteOptions((__int64)Process, &v182);
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        ObfDereferenceObjectWithTag(v74, 'yQsP');
      }
      if ( (int)Count >= 0 )
      {
        *(_DWORD *)v6 = v182;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      return Count;
    case ProcessCookie:
      CurrentTime.QuadPart = 0LL;
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        p_LockNV = &KeGetCurrentThread()->ApcState.Process->Header.LockNV;
        Object = p_LockNV;
      }
      else
      {
        v208 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x20u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v208, 0LL);
        p_LockNV = v208;
        Object = v208;
        if ( result < 0 )
        {
          return result;
        }
      }
      for ( i = 0; ; LODWORD(Count) = i )
      {
        v80 = p_LockNV[174];
        if ( v80 )
        {
          break;
        }
        KeQuerySystemTimePrecise(&CurrentTime);
        CurrentPrcb = KeGetCurrentPrcb();
        LowPart = KeQueryPerformanceCounter(0LL).LowPart;
        v118 = ExGenRandom(1);
        v119 = __rdtsc();
        _InterlockedCompareExchange(
          (volatile signed __int32 *)Object + 174,
          CurrentTime.LowPart ^ CurrentTime.HighPart ^ v119 ^ v118 ^ CurrentPrcb->MmPageFaultCount ^ LowPart ^ CurrentPrcb->InterruptCount ^ CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls,
          0);
        p_LockNV = Object;
      }
      *(_DWORD *)v6 = v80;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        ObfDereferenceObject(p_LockNV);
        return Count;
      }
      return Count;
    case ProcessImageInformation:
      if ( (_DWORD)v5 != 64 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v167 = result;
      if ( result < 0 )
      {
        return result;
      }
      v55 = (_EX_RUNDOWN_REF *)Object;
      if ( Object == v177->Process )
      {
        Count = *((_QWORD *)Object + 85);
        if ( !Count )
        {
          result = STATUS_PROCESS_IS_TERMINATING;
        }
        v167 = result;
        v56 = 0;
        SectionInformation = result;
      }
      else
      {
        v56 = 1;
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
        {
          Count = v55[85].Count;
          if ( Count )
          {
            PsReferenceSiloContext(v55[85].Ptr);
            SectionInformation = v167;
          }
          else
          {
            SectionInformation = STATUS_INVALID_PARAMETER;
          }
          ExReleaseRundownProtection_0(v55 + 61);
        }
        else
        {
          SectionInformation = STATUS_PROCESS_IS_TERMINATING;
        }
      }
      ObfDereferenceObjectWithTag(v55, 'yQsP');
      if ( SectionInformation >= 0 )
      {
        SectionInformation = MmGetSectionInformation(Count, 1, v6);
        if ( v56 )
        {
          ObfDereferenceObject((PVOID)Count);
        }
        if ( SectionInformation >= 0 && ReturnLength )
        {
          *ReturnLength = 64;
        }
      }
      return SectionInformation;
    case ProcessCycleTime:
      if ( (_DWORD)v5 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v43 = Object;
      *(_QWORD *)v6 = PsQueryTotalCycleTimeProcess((PEPROCESS)Object, &CycleTimeStamp);
      *(_QWORD *)(v6 + 8) = CycleTimeStamp;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      goto LABEL_191;
    case ProcessPagePriority:
    case ProcessWin32kSyscallFilterInformation|ProcessHandleTracing:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v108 = (*((_DWORD *)Object + 124) >> 12) & 7;
      if ( ProcessInformationClass == ProcessPagePriority )
      {
        *(_DWORD *)v6 = v108;
      }
      else
      {
        v109 = *((_QWORD *)Object + 84);
        if ( v109 )
        {
          v110 = *(_DWORD *)(v109 + 1092);
          if ( v108 >= v110 )
          {
            v108 = v110;
          }
        }
        *(_DWORD *)v6 = v108;
        LODWORD(Count) = i;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_337;
    case ProcessImageFileNameWin32:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v58 = (_EX_RUNDOWN_REF *)Object;
      v59 = (struct _FILE_OBJECT *)*((_QWORD *)Object + 102);
      FileObject = v59;
      if ( v59 )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
        {
          PsReferenceSiloContext(v59);
          ExReleaseRundownProtection_0(v58 + 61);
        }
        else
        {
          DeviceMapInformation = STATUS_PROCESS_IS_TERMINATING;
        }
      }
      else
      {
        DeviceMapInformation = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, (ULONG_PTR *)&FileObject);
        v59 = FileObject;
      }
      ObfDereferenceObjectWithTag(v58, 'yQsP');
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      DeviceMapInformation = IoQueryFileDosDeviceName(v59, &ObjectNameInformation);
      ObfDereferenceObject(v59);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v60 = ObjectNameInformation;
      v61 = ObjectNameInformation->Name.MaximumLength + 16;
      if ( v61 > (unsigned int)v5 )
      {
        DeviceMapInformation = STATUS_INFO_LENGTH_MISMATCH;
        i = STATUS_INFO_LENGTH_MISMATCH;
      }
      else
      {
        *(_WORD *)v6 = ObjectNameInformation->Name.Length;
        *(_WORD *)(v6 + 2) = v60->Name.MaximumLength;
        if ( v60->Name.MaximumLength )
        {
          Count = v6 + 16;
          memmove((void *)(v6 + 16), v60->Name.Buffer, v60->Name.MaximumLength);
        }
        *(_QWORD *)(v6 + 8) = Count;
      }
      if ( ReturnLength )
      {
        *ReturnLength = v61;
      }
      ExFreePoolWithTag(v60, 0);
      return DeviceMapInformation;
    case ProcessImageFileMapping:
      Destination = 0LL;
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v140 = *(_QWORD *)v6;
      v214 = *(_QWORD *)v6;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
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
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               v140,
                               1048608,
                               (__int64)IoFileObjectType,
                               PreviousMode,
                               'yQsP',
                               &FileObject,
                               0LL,
                               0LL);
      v47 = Object;
      if ( DeviceMapInformation < 0 )
      {
        goto LABEL_192;
      }
      FullProcessImageName = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)Object, (ULONG_PTR *)&Destination);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( FullProcessImageName < 0 )
      {
        ObfDereferenceObject(FileObject);
        return FullProcessImageName;
      }
      else
      {
        SectionObjectPointer = FileObject->SectionObjectPointer;
        v142 = Destination;
        v143 = *(SECTION_OBJECT_POINTERS **)&Destination->ByteCount;
        v144 = 0;
        if ( SectionObjectPointer != v143 )
        {
          v144 = STATUS_UNSUCCESSFUL;
        }
        ObfDereferenceObject(FileObject);
        ObfDereferenceObject(v142);
        result = v144;
        if ( SectionObjectPointer == v143 && ReturnLength )
        {
          *ReturnLength = 0;
        }
      }
      return result;
    case ProcessAffinityUpdateMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      v176 = *((_DWORD *)Object + 124);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( (v176 & 0x80000) != 0 )
      {
        LODWORD(Count) = 1;
      }
      if ( (v176 & 0x40000) != 0 )
      {
        LODWORD(Count) = Count | 2;
      }
      *(_DWORD *)v6 = Count;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessMemoryAllocationMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      v176 = *((_DWORD *)Object + 125);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      if ( (v176 & 0x200000) != 0 )
      {
        LODWORD(Count) = 1;
      }
      *(_DWORD *)v6 = Count;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessGroupInformation:
      if ( !ReturnLength || (v5 & 1) != 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        v146 = Object;
        v223 = *KeQueryGroupMaskProcess(&v185, (__int64)Object);
        do
        {
          FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v223);
          v198 = FirstSetRightGroupMask;
          v148 = Count + 2;
          v167 = Count + 2;
          if ( (int)Count + 2 <= (unsigned int)v5 )
          {
            *(_WORD *)v6 = FirstSetRightGroupMask;
            v6 += 2LL;
            v216 = v6;
          }
          KeClearBitGroupMask((signed __int64 *)&v223, FirstSetRightGroupMask);
          LODWORD(Count) = Count + 2;
        }
        while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v223) );
        *ReturnLength = v148;
        i = (unsigned int)v5 < v148 ? 0xC0000023 : 0;
        ObfDereferenceObjectWithTag(v146, 'yQsP');
        return (unsigned int)v5 < v148 ? 0xC0000023 : 0;
      }
      return result;
    case ProcessOwnerInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      v122 = *((_QWORD *)Object + 91);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_QWORD *)v6 = v122;
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return 0;
    case ProcessWindowInformation:
      v178 = 0;
      v179 = 0LL;
      v210[0] = 0LL;
      Destination = 0LL;
      if ( PreviousMode != 1 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 1,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result >= 0 )
      {
        v63 = Object;
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 61) )
        {
          KiStackAttachProcess((_KPROCESS *)v63, 0, (__int64)v227);
          v64 = 0LL;
          v65 = (__int64 *)*((_QWORD *)v63 + 98);
          if ( v65 )
          {
            v64 = *v65;
          }
          if ( v64 )
          {
            v175 = (PVOID)*(unsigned int *)(v64 + 16);
            v178 = *((_DWORD *)v175 + 26);
            RtlCopyVolatileMemory(&Destination, (char *)v175 + 112, 8uLL);
            v68 = (unsigned __int16)Destination;
            v179.m128i_i32[0] = (int)Destination;
            v179.m128i_i64[1] = HIDWORD(Destination);
          }
          else
          {
            v175 = *(PVOID *)(*((_QWORD *)v63 + 92) + 32LL);
            v66 = (__int64)v175 + 164;
            if ( (unsigned __int64)v175 + 164 >= 0x7FFFFFFF0000LL )
            {
              v66 = 0x7FFFFFFF0000LL;
            }
            v178 = *(_DWORD *)v66;
            v185 = 0LL;
            v67 = (__int64)v175 + 176;
            if ( (unsigned __int64)v175 + 176 >= 0x7FFFFFFF0000LL )
            {
              v67 = 0x7FFFFFFF0000LL;
            }
            v185.m128i_i32[0] = *(_DWORD *)v67;
            v185.m128i_i64[1] = *(_QWORD *)(v67 + 8);
            v179 = v185;
            v68 = _mm_cvtsi128_si32(v185);
          }
          SectionInformation = i;
          KiUnstackDetachProcess((__int64)v227, 0);
          if ( SectionInformation < 0 )
          {
            goto LABEL_300;
          }
          v69 = v68 + 6;
          if ( ReturnLength )
          {
            *ReturnLength = v69;
          }
          if ( (unsigned int)v5 < v69 )
          {
            SectionInformation = STATUS_INFO_LENGTH_MISMATCH;
            i = STATUS_INFO_LENGTH_MISMATCH;
          }
          else
          {
            *(_DWORD *)v6 = v178;
            *(_WORD *)(v6 + 4) = v68;
          }
          if ( SectionInformation >= 0 && v68 )
          {
            v63 = Object;
            SectionInformation = MiCopyVirtualMemory(
                                   (__int64)Object,
                                   (char *)v179.m128i_i64[1],
                                   (__int64)KeGetCurrentThread()->ApcState.Process,
                                   (void *)(v6 + 6),
                                   v179.m128i_u16[0],
                                   1,
                                   v210,
                                   0);
          }
          else
          {
LABEL_300:
            v63 = Object;
          }
LABEL_301:
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v63 + 61);
        }
        else
        {
LABEL_536:
          SectionInformation = STATUS_PROCESS_IS_TERMINATING;
        }
LABEL_302:
        ObfDereferenceObjectWithTag(v63, 'yQsP');
        return SectionInformation;
      }
      return result;
    case ProcessHandleInformation:
      if ( (unsigned int)v5 >= 0x10 )
      {
        v175 = 0LL;
        result = ObReferenceObjectByHandle(ProcessHandle, 0x400u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v175, 0LL);
        if ( result >= 0 )
        {
          v86 = (__int64)v177;
          --v177->KernelApcDisable;
          v87 = (_EX_RUNDOWN_REF *)v175;
          v88 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v175);
          if ( v88 )
          {
            ProcessHandleInformation = ExQueryProcessHandleInformation(v88, (_QWORD *)v6, v5, (int *)ReturnLength);
            ExReleaseRundownProtection_0(v87 + 61);
          }
          else
          {
            ProcessHandleInformation = STATUS_PROCESS_IS_TERMINATING;
          }
          KiLeaveCriticalRegionUnsafe(v86);
          ObfDereferenceObject(v87);
          return ProcessHandleInformation;
        }
        return result;
      }
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    case ProcessHandleCheckingMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      SectionInformation = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v63 = Object;
      v152 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v152 )
      {
        goto LABEL_536;
      }
      LOBYTE(Count) = (*(_BYTE *)(v152 + 44) & 2) != 0;
      *(_DWORD *)v6 = Count;
      goto LABEL_301;
    case ProcessKeepAliveCount:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_DWORD *)v6 = *((_DWORD *)Object + 459) & 0x7FFFFFFF;
      *(_DWORD *)(v6 + 4) = v90[467] & 0x7FFFFFFF;
      goto LABEL_407;
    case ProcessHandleTable:
      v175 = 0LL;
      Destination = 0LL;
      if ( (unsigned int)v5 < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ExLockUserBuffer(v6, v5, KeGetCurrentThread()->PreviousMode, IoWriteAccess, &v175, &Destination);
      if ( result >= 0 )
      {
        v91 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)ProcessHandle,
                1088,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &Object,
                0LL,
                0LL);
        if ( v91 < 0 )
        {
          ExUnlockUserBuffer(Destination);
          return v91;
        }
        else
        {
          v179 = 0LL;
          v92 = (_EX_RUNDOWN_REF *)Object;
          v93 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
          if ( v93 )
          {
            v179.m128i_i64[0] = (__int64)v175;
            v179.m128i_i64[1] = (unsigned int)v5 >> 2;
            ExEnumHandleTable(
              v93,
              (char (__fastcall *)(__int64, __int64 *, __int64, __int64))PspHandleTableWalker,
              v179.m128i_i64,
              0LL);
            ExReleaseRundownProtection_0(v92 + 61);
          }
          else
          {
            LODWORD(Count) = -1073741558;
          }
          ObfDereferenceObjectWithTag(v92, 'yQsP');
          if ( ReturnLength )
          {
            *ReturnLength = 4 * v179.m128i_i32[3];
          }
          ExUnlockUserBuffer(Destination);
          return Count;
        }
      }
      return result;
    case ProcessCheckStackExtentsMode:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1024,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_DWORD *)v6 = (*((_DWORD *)Object + 34) >> 5) & 1;
      goto LABEL_407;
    case ProcessCommandLineInformation:
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v43 = Object;
      ProcessCommandLine = PsQueryProcessCommandLine((PRKPROCESS)Object, v6, v5, PreviousMode, ReturnLength);
      goto LABEL_356;
    case ProcessProtectionInformation:
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      if ( !(_DWORD)v5 )
      {
LABEL_771:
        DeviceMapInformation = STATUS_INFO_LENGTH_MISMATCH;
        goto LABEL_365;
      }
      v47 = Object;
      *(_BYTE *)v6 = *((_BYTE *)Object + 1530);
      if ( ReturnLength )
      {
        *ReturnLength = 1;
      }
      DeviceMapInformation = 0;
      goto LABEL_209;
    case ProcessTelemetryIdInformation:
      DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                               (ULONG_PTR)ProcessHandle,
                               4096,
                               (__int64)PsProcessType,
                               PreviousMode,
                               'yQsP',
                               &Object,
                               0LL,
                               0LL);
      if ( DeviceMapInformation < 0 )
      {
        return DeviceMapInformation;
      }
      v43 = Object;
      ProcessCommandLine = EtwQueryProcessTelemetryInfo(
                             (__int64)Object,
                             (char *)v6,
                             (unsigned int)v5,
                             PreviousMode,
                             ReturnLength);
LABEL_356:
      DeviceMapInformation = ProcessCommandLine;
      if ( !v43 )
      {
        return DeviceMapInformation;
      }
      goto LABEL_191;
    case ProcessCommitReleaseInformation:
      LODWORD(Destination) = 0;
      if ( (_DWORD)v5 != 32 )
      {
        goto LABEL_771;
      }
      v185 = *(__m128i *)v6;
      v186 = *(_OWORD *)(v6 + 16);
      if ( v185.m128i_i32[0] == 3 )
      {
        if ( v185.m128i_i32[1] >= 8u || v185.m128i_i64[1] )
        {
          DeviceMapInformation = STATUS_INVALID_PARAMETER;
          v47 = Object;
        }
        else
        {
          DeviceMapInformation = ObpReferenceObjectByHandleWithTag(
                                   (ULONG_PTR)ProcessHandle,
                                   4096,
                                   (__int64)PsProcessType,
                                   PreviousMode,
                                   'yQsP',
                                   &Object,
                                   0LL,
                                   0LL);
          if ( DeviceMapInformation >= 0 )
          {
            MmQueryCommitReleaseState((__int64)Object, &Destination, &v185.m128i_i64[1], &v186, (_QWORD *)&v186 + 1);
            v185.m128i_i32[1] = (unsigned __int8)Destination & 1 | v185.m128i_i32[1] & 0xFFFFFFFE;
            v185.m128i_i64[1] <<= 12;
            *(_QWORD *)&v186 = (_QWORD)v186 << 12;
            *((_QWORD *)&v186 + 1) <<= 12;
            *(__m128i *)v6 = v185;
            *(_OWORD *)(v6 + 16) = v186;
            DeviceMapInformation = 0;
          }
LABEL_365:
          v47 = Object;
        }
      }
      else
      {
        DeviceMapInformation = STATUS_REVISION_MISMATCH;
        v47 = Object;
      }
LABEL_209:
      if ( v47 )
      {
        goto LABEL_192;
      }
      return DeviceMapInformation;
    case ProcessReserved1Information:
    case ProcessReserved2Information:
      if ( (v5 & 7) != 0 || (unsigned int)v5 > 0x100 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      SectionInformation = ObpReferenceObjectByHandleWithTag(
                             (ULONG_PTR)ProcessHandle,
                             4096,
                             (__int64)PsProcessType,
                             PreviousMode,
                             'yQsP',
                             &Object,
                             0LL,
                             0LL);
      i = SectionInformation;
      if ( SectionInformation >= 0 )
      {
        LOBYTE(Count) = ProcessInformationClass == ProcessReserved2Information;
        LODWORD(Count) = 8 * KeQueryCpuSetsProcess((__int64)Object, v238, 0x20u, Count);
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        v205 = Count;
        if ( ReturnLength )
        {
          *ReturnLength = Count;
        }
        if ( (unsigned int)Count >= (unsigned int)v5 )
        {
          LODWORD(Count) = v5;
        }
        v205 = Count;
        memmove((void *)v6, v238, (unsigned int)Count);
      }
      return SectionInformation;
    case ProcessSubsystemProcess|ProcessQuotaLimits:
      if ( (_DWORD)v5 != 40 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      if ( *((_QWORD *)Object + 84) )
      {
        KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v227);
        ZwQueryInformationJobObject(0LL, 0x1Cu, &JobObjectInformation, 0x28u, 0LL);
        ZwQueryInformationJobObject(0LL, 9u, v232, 0x98u, 0LL);
        KiUnstackDetachProcess((__int64)v227, 0);
        *(_OWORD *)&Src.m256i_u64[1] = JobObjectInformation;
        Src.m256i_i64[0] = v229;
        v100 = v189;
        if ( (v233 & 0x200000) != 0 )
        {
          v100 = v235;
        }
        *(_QWORD *)&v189 = v100;
        v101 = Src.m256i_i64[3];
        if ( (v233 & 0x200) != 0 )
        {
          v101 = v234;
        }
        Src.m256i_i64[3] = v101;
        *(__m256i *)v6 = Src;
        *(_QWORD *)(v6 + 32) = v189;
        if ( ReturnLength )
        {
          *ReturnLength = 40;
        }
      }
      else
      {
        LODWORD(Count) = -1073741394;
      }
      goto LABEL_337;
    case ProcessInPrivate:
      if ( (_DWORD)v5 != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_BYTE *)v6 = *((int *)Object + 124) < 0;
      goto LABEL_407;
    case ProcessRaiseUMExceptionOnInvalidHandleClose:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      SectionInformation = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v63 = Object;
      v153 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Object);
      if ( !v153 )
      {
        goto LABEL_536;
      }
      LOBYTE(Count) = (*(_BYTE *)(v153 + 44) & 0x10) != 0;
      *(_DWORD *)v6 = Count;
      goto LABEL_301;
    case ProcessTelemetryIdInformation|ProcessExceptionPort:
      return PsIumGetOnDemandDebugChallenge((ULONG_PTR)ProcessHandle, (void *)v6, v5, ReturnLength);
    case ProcessCommitReleaseInformation|ProcessExceptionPort:
      if ( (_DWORD)v5 != 3 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        v94 = KeGetCurrentThread()->ApcState.Process;
        Object = v94;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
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
        v94 = Object;
      }
      v95 = PspGetNoChildProcessRestrictedPolicy((__int64)v94);
      *(_WORD *)v6 = 0;
      *(_BYTE *)(v6 + 2) = 0;
      if ( v95 == 2 )
      {
        *(_BYTE *)(v6 + 1) = 1;
        goto LABEL_430;
      }
      v96 = v95 - 1;
      if ( !v96 )
      {
LABEL_430:
        *(_BYTE *)v6 = 1;
        goto LABEL_427;
      }
      if ( v96 == 2 )
      {
        *(_BYTE *)(v6 + 2) = 1;
      }
LABEL_427:
      if ( ReturnLength )
      {
        *ReturnLength = 3;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
LABEL_432:
        ObfDereferenceObjectWithTag(v94, 'yQsP');
        return Count;
      }
      return Count;
    case ProcessReserved1Information|ProcessExceptionPort:
      if ( (_DWORD)v5 != 1 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_BYTE *)v6 = (*((_DWORD *)Object + 383) & 0x200) != 0;
      goto LABEL_407;
    case ProcessSubsystemInformation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      DeviceMapInformation = result;
      if ( result < 0 )
      {
        return result;
      }
      v47 = Object;
      if ( *((_QWORD *)Object + 200) )
      {
        LODWORD(Count) = qword_140F067D0;
      }
      *(_DWORD *)v6 = Count;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      goto LABEL_192;
    case ProcessSubsystemProcess|ProcessExceptionPort:
      memset_0(v237, 0, 0x1B8uLL);
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v94 = Object;
      PsQueryProcessEnergyValues(Object, v237);
      v149 = 432LL;
      if ( (unsigned int)v5 <= 0x1B0 )
      {
        v149 = (unsigned int)v5;
      }
      memmove((void *)v6, v237, v149);
      if ( ReturnLength )
      {
        *ReturnLength = 432;
      }
      goto LABEL_432;
    case ProcessSubsystemProcess|ProcessAccessToken:
      v224 = 0LL;
      v225 = 0;
      if ( (_DWORD)v5 != 12 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost) )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v51 = ObpReferenceObjectByHandleWithTag(
              (ULONG_PTR)ProcessHandle,
              4096,
              (__int64)PsProcessType,
              PreviousMode,
              'yQsP',
              &Object,
              0LL,
              0LL);
      if ( v51 < 0 )
      {
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v51;
      }
      else
      {
        v52 = Object;
        v53 = guard_dispatch_icall_no_overrides((__int64)Object, &v224);
        i = v53;
        if ( v53 >= 0 )
        {
          *(_QWORD *)v6 = v224;
          *(_DWORD *)(v6 + 8) = v225;
          if ( ReturnLength )
          {
            *ReturnLength = 12;
          }
          v53 = 0;
          i = 0;
        }
        ObfDereferenceObjectWithTag(v52, 'yQsP');
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        return v53;
      }
    case ProcessWin32kSyscallFilterInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle == (HANDLE)-1LL )
      {
        v90 = &KeGetCurrentThread()->ApcState.Process->Header.LockNV;
        Object = v90;
      }
      else
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   1024,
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
        v90 = Object;
      }
      *(_DWORD *)v6 = 0;
      v111 = 0;
      if ( (v90[468] & 0x4000) != 0 )
      {
        *(_DWORD *)v6 = 1;
        v111 = 1;
      }
      if ( (v90[468] & 0x8000) != 0 )
      {
        *(_DWORD *)v6 = v111 | 2;
      }
      *(_DWORD *)(v6 + 4) = v90[442];
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
LABEL_407:
        ObfDereferenceObjectWithTag(v90, 'yQsP');
        return Count;
      }
      return Count;
    case ProcessCommitReleaseInformation|ProcessUserModeIOPL:
      if ( PreviousMode )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( (_DWORD)v5 != 48 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 0,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v43 = Object;
      DeviceMapInformation = PspAllocateAndQueryProcessNotificationChannel((__int64)v177, (__int64)Object, v6);
      if ( DeviceMapInformation >= 0 && ReturnLength )
      {
        *ReturnLength = 48;
        ObfDereferenceObjectWithTag(v43, 'yQsP');
        return DeviceMapInformation;
      }
      else
      {
LABEL_191:
        v47 = v43;
LABEL_192:
        ObfDereferenceObjectWithTag(v47, 'yQsP');
        return DeviceMapInformation;
      }
    case ProcessEnergyTrackingState:
      memset_0(v236, 0, sizeof(v236));
      if ( (unsigned int)v5 < 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v94 = Object;
      PoQueryProcessEnergyTrackingState((__int64)Object, (__int64)v236);
      if ( (unsigned int)v5 >= 0x90 )
      {
        LODWORD(v5) = 144;
      }
      memmove((void *)v6, v236, (unsigned int)v5);
      if ( ReturnLength )
      {
        *ReturnLength = v5;
      }
      i = 0;
      goto LABEL_432;
    case ProcessSubsystemProcess|ProcessUserModeIOPL:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 1048,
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
      v71 = Object;
      if ( *((_QWORD *)Object + 46) )
      {
        v154 = VslLiveDumpCaptureProcess((__int64)Object);
        ObfDereferenceObjectWithTag(v71, 'yQsP');
        return v154;
      }
      else
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_ACCESS_DENIED;
      }
    case ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup:
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      ProcessTelemetryCoverage = EtwQueryProcessTelemetryCoverage((_KPROCESS *)Object, (char *)v6, v5, ReturnLength);
LABEL_336:
      LODWORD(Count) = ProcessTelemetryCoverage;
      goto LABEL_337;
    case ProcessEnergyTrackingState|ProcessBasePriority:
    case ProcessTelemetryIdInformation|ProcessHandleTracing:
      if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !(_DWORD)v5
        || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) && (unsigned int)v5 < 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      v98 = result;
      if ( result >= 0 )
      {
        v99 = Object;
        *(_BYTE *)v6 = HIBYTE(*((_DWORD *)Object + 124)) & 3;
        if ( ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) )
        {
          *(_DWORD *)v6 |= (v99[383] & 0x80000 | v99[383] & 0x100000 | ((v99[383] & 0x10000000 | (v99[383] >> 2) & 0x8000000u) >> 6)) >> 17;
        }
        ObfDereferenceObjectWithTag(v99, 'yQsP');
        return v98;
      }
      return result;
    case ProcessTelemetryIdInformation|ProcessSessionInformation:
      v211 = 0LL;
      v212 = 0LL;
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      v124 = Object;
      PspLockProcessShared((__int64)Object, (__int64)v177);
      v125 = v124[212] >> 61;
      if ( v125 == 4 || v125 == 3 )
      {
        v126 = v124[212] & 0x1FFFFFFFFFFFFFFFLL;
        *(_QWORD *)&v189 = v126;
        Src.m256i_i64[2] = v124[211];
        v127 = Src.m256i_i64[2] - v124[208];
        Src.m256i_i64[3] = v127;
        if ( v125 == 3 )
        {
          v128 = v190 | 0x200;
LABEL_549:
          LODWORD(v190) = v128 & 0xFFFFFE00 | *((_BYTE *)v124 + 1531) & 7 | (unsigned __int8)(2
                                                                                            * (*((_BYTE *)v124 + 1531) & 0x38)) | ((*((_DWORD *)v124 + 383) & 4) << 6);
          PspUnlockProcessShared((__int64)v124, (__int64)v177);
          PsGetProcessDeepFreezeStats((__int64)v124, &v211);
          *(_OWORD *)Src.m256i_i8 = v211;
          *((_QWORD *)&v189 + 1) = v212;
          if ( !v127 )
          {
            Src.m256i_i64[3] = v211 - v124[208];
          }
          if ( !v126 )
          {
            *(_QWORD *)&v189 = *((_QWORD *)&v211 + 1) - v124[209] - v212;
          }
          if ( (unsigned int)v5 >= 0x38 )
          {
            LODWORD(v5) = 56;
          }
          memmove((void *)v6, &Src, (unsigned int)v5);
          if ( ReturnLength )
          {
            *ReturnLength = v5;
          }
          i = 0;
          ObfDereferenceObjectWithTag(v124, 'yQsP');
          return 0;
        }
      }
      else
      {
        v126 = v189;
        v127 = Src.m256i_i64[3];
      }
      v128 = v190;
      goto LABEL_549;
    case ProcessCommitReleaseInformation|ProcessSessionInformation:
      v207 = 0LL;
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        if ( v6 < 0x7FFFFFFF0000LL )
        {
          v13 = v6;
        }
        *(_QWORD *)v13 = *(_QWORD *)v13;
      }
      v155 = (PVOID *)KeGetCurrentThread()->ApcState.Process;
      Object = v155;
      if ( ProcessHandle != (HANDLE)-1LL || v155 != (PVOID *)CurrentThread->Process )
      {
        return STATUS_ACCESS_DENIED;
      }
      result = ObOpenObjectByPointer(v155[85], 0, 0LL, 5u, MmSectionObjectType, PreviousMode, &v207);
      i = result;
      if ( result >= 0 )
      {
        *(_QWORD *)v6 = v207;
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
      }
      return result;
    case ProcessSubsystemProcess|ProcessSessionInformation:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      v90 = Object;
      *(_QWORD *)v6 = *((_QWORD *)Object + 207);
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      goto LABEL_407;
    case ProcessEnergyTrackingState|ProcessDefaultHardErrorMode:
      if ( (_DWORD)v5 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      i = result;
      if ( result < 0 )
      {
        return result;
      }
      if ( (*((_DWORD *)Object + 124) & 0x8000) == 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return STATUS_NO_TOKEN;
      }
      _InterlockedOr(v160, 0);
      *(_QWORD *)v6 = *((_QWORD *)Object + 236);
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      i = 0;
LABEL_337:
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      return Count;
    case ProcessCommitReleaseInformation|ProcessHandleTracing:
      if ( (_DWORD)v5 != 8 )
      {
        if ( ReturnLength )
        {
          *ReturnLength = 8;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v156 = KeGetCurrentThread()->ApcState.Process;
      Object = v156;
      i = 0;
      Blink = v156[1].ProcessListEntry.Blink;
      if ( !Blink )
      {
        goto LABEL_786;
      }
      v158 = 0LL;
      ReadyTime = (__int64 *)v156[1].ReadyTime;
      if ( ReadyTime )
      {
        v158 = *ReadyTime;
      }
      if ( v158 )
      {
        if ( (*(_DWORD *)(v158 + 1140) & 1) == 0 )
        {
          goto LABEL_786;
        }
      }
      else if ( ((__int64)Blink[124].Flink & 1) == 0 )
      {
        goto LABEL_786;
      }
      Src.m256i_i32[0] |= 1u;
LABEL_786:
      *(_QWORD *)v6 = Src.m256i_i64[0];
      if ( ReturnLength )
      {
        *ReturnLength = 8;
      }
      return Count;
    case ProcessReserved1Information|ProcessInstrumentationCallback:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      Src.m256i_i32[0] = 16;
      *(_DWORD *)v6 = 16;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessSubsystemProcess|ProcessThreadStackAllocation:
      if ( (_DWORD)v5 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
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
      if ( PsIsCurrentThreadInServerSilo() )
      {
        SiloIdentifier = Src.m256i_i32[0];
      }
      else
      {
        EffectiveServerSilo = PsGetEffectiveServerSilo(*((PESILO *)Object + 84));
        SiloIdentifier = PsGetSiloIdentifier((__int64)EffectiveServerSilo);
      }
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_DWORD *)v6 = SiloIdentifier;
      if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return 0;
    case ProcessNetworkIoCounters:
      if ( (_DWORD)v5 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 4096,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &Object,
                 0LL,
                 0LL);
      LODWORD(Count) = result;
      if ( result < 0 )
      {
        return result;
      }
      *(_OWORD *)Src.m256i_i8 = *(_OWORD *)*((_QWORD *)Object + 254);
      ObfDereferenceObjectWithTag(Object, 'yQsP');
      *(_OWORD *)v6 = *(_OWORD *)Src.m256i_i8;
      if ( ReturnLength )
      {
        *ReturnLength = 16;
      }
      return Count;
    case ProcessNetworkIoCounters|ProcessQuotaLimits:
      v226 = 0LL;
      if ( (_DWORD)v5 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( ProcessHandle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( PreviousMode )
      {
        RtlCopyVolatileMemory(&v226, (const volatile void *)v6, 0x10uLL);
        if ( (v6 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v112 = 0x7FFFFFFF0000LL;
        if ( v6 < 0x7FFFFFFF0000LL )
        {
          v112 = v6;
        }
        *(_DWORD *)v112 = *(_DWORD *)v112;
        v113 = &v226;
      }
      else
      {
        v113 = (__int128 *)v6;
      }
      FirstThreadByTebValue = PspFindFirstThreadByTebValue(
                                (__int64)KeGetCurrentThread()->ApcState.Process,
                                *((unsigned int *)v113 + 1),
                                *((_QWORD *)v113 + 1),
                                v113);
      v115 = FirstThreadByTebValue;
      if ( FirstThreadByTebValue == -1073741275 )
      {
        *(_DWORD *)v113 = 0;
        v115 = 0;
      }
      else if ( FirstThreadByTebValue < 0 )
      {
        return v115;
      }
      if ( PreviousMode )
      {
        *(_DWORD *)v6 = *(_DWORD *)v113;
        if ( ReturnLength )
        {
          *ReturnLength = 4;
        }
      }
      else if ( ReturnLength )
      {
        *ReturnLength = 4;
      }
      return v115;
    default:
      return STATUS_INVALID_INFO_CLASS;
  }
}
