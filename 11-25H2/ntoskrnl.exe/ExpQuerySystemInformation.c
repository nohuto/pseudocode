/*
 * XREFs of ExpQuerySystemInformation
 * Callers:
 *     NtQuerySystemInformation
 *     NtQuerySystemInformationEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgkQueryBootGraphicsInformation
 *     CmQueryBuildVersionInformation
 *     CmQueryFeatureConfigurationSections
 *     CmQueryRegistryQuotaInformation
 *     CmQuerySingleFeatureConfiguration
 *     EtwQueryPerformanceTraceInformation
 *     EtwTiLogSyscallUsage
 *     ExAcquireTimeRefreshLockShared
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExFreePoolWithTag
 *     ExGetBigPoolInfo
 *     ExGetPoolTagInfo
 *     ExIsRestrictedCaller
 *     ExpGetDeviceDataInformation
 *     ExpGetHandleInformation
 *     ExpGetHandleInformationEx
 *     ExpGetLockInformation
 *     ExpGetLookasideInformation
 *     ExpGetObjectInformation
 *     ExpGetProcessInformation
 *     ExpGetSystemBasicInformation
 *     ExpGetSystemEmulationBasicInformation
 *     ExpGetSystemEmulationProcessorInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpGetSystemProcessorFeaturesInformation
 *     ExpGetSystemProcessorInformation
 *     ExpGetSystemWriteConstraintInformation
 *     ExPoolQueryLimits
 *     ExpQueryBootLoaderMetadata
 *     ExpQueryChannelInformation
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryInterruptSteeringInformation
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryMemoryTopologyInformation
 *     ExpQueryModuleInformation
 *     ExpQueryModuleInformationEx
 *     ExpQueryNumaAvailableMemory
 *     ExpQueryNumaProcessorMap
 *     ExpQueryNumaProximityNode
 *     ExpQueryOriginalImageFeatureInformation
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQueryRuntimeAttestationReport
 *     ExpQuerySingleModuleInformation
 *     ExpQuerySystemMemoryNumaInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpQuerySystemPerformanceInformation
 *     ExpReadComPlusPackage
 *     ExQueryBootEntropyInformation
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockShared
 *     HvlQueryActiveProcessors
 *     HvlQueryDetailInfo
 *     HvlQueryEnlightenmentInfo
 *     HvlQueryMinrootInfo
 *     HvlQueryProcessorTopologyCount
 *     HvlQuerySetBootPagesInfo
 *     HvlQueryVsmProtectionInfo
 *     IoQueryLowPriorityIoInformation
 *     IoQuerySystemDeviceName
 *     IoQueryVhdBootInformation
 *     KeBuildLogicalProcessorSystemInformation
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeFlushProcessWriteBuffers
 *     KeGetAffinitizedInterruptsInfo
 *     KeGetProcessorIndexFromNumber
 *     KeGetRecommendedSharedDataAlignment
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeIsCetCapable
 *     KeIsKernelCetAuditModeEnabled
 *     KeIsKernelCetEnabled
 *     KeIsUserCetAllowed
 *     KeQueryActiveGroupCount
 *     KeQueryActiveProcessorCountEx
 *     KeQueryBootTimeValues
 *     KeQueryCpuSetInformation
 *     KeQueryCycleTimeStatsProcessor
 *     KeQueryDpcWatchdogConfiguration
 *     KeQueryGroupAffinity
 *     KeQueryKvaShadowInformation
 *     KeQueryLogicalProcessorRelationship
 *     KeQuerySecureSpeculationInformation
 *     KeQuerySpeculationControlInformation
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     memset_0
 *     MmEnumerateBadPages
 *     MmGetAvailablePages
 *     MmGetHighestPhysicalPage
 *     MmGetLowestPhysicalPage
 *     MmGetNumberOfPhysicalPages
 *     MmGetPageFileInformation
 *     MmGetPeakCommitment
 *     MmGetProcessPartitionId
 *     MmGetResidentAvailablePages
 *     MmGetSharedCommit
 *     MmGetTotalCommitLimit
 *     MmGetTotalCommittedPages
 *     MmQueryMemoryListInformation
 *     MmQuerySystemWorkingSetInformation
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObQueryRefTraceInformation
 *     ObReferenceObjectByHandle
 *     PfQuerySuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PoEnergyEstimationEnabled
 *     PoGetIdleTimes
 *     PoGetPerfStateAndParkingInfo
 *     PpmCapturePerformanceDistribution
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSupportedProcessorArchitectures
 *     PsLookupProcessByProcessId
 *     PsQueryActivityModerationUserSettings
 *     PsQueryCpuQuotaInformation
 *     PsQueryFullProcessImageName
 *     PsRootSiloInformation
 *     SeCodeIntegrityQueryInformation
 *     SeCodeIntegrityQueryPolicyInformation
 *     SeQueryHSTIResults
 *     SeQueryTrustedPlatformModuleInformation
 *     SeSecureBootQueryInformation
 *     SeSecurityModelQueryInformation
 *     SeSinglePrivilegeCheck
 *     SmQueryStoreInformation
 *     sub_1409085F0
 *     sub_140A124C0
 *     VfGetVerifierInformation
 *     VfGetVerifierInformationEx
 *     VslGetNestedPageProtectionFlags
 *     VslIsEncryptionKeyAvailable
 *     VslIsSecureKernelRunning
 *     VslIsTrustletRunning
 *     VslQuerySecureKernelProfileInformation
 *     VslQueryTrustedAppRuntimeInformation
 *     VslTransformDumpKey
 *     WheaQuerySystemInformation
 *     ZwFilterBootOption
 */

NTSTATUS __fastcall ExpQuerySystemInformation(
        int a1,
        _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int Length,
        unsigned int *a6)
{
  int v8; // r12d
  int v9; // r13d
  ULONG v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int16 v13; // r10
  __int64 v14; // r8
  __int64 Relationship; // rdx
  unsigned int v16; // r11d
  __int64 v17; // rcx
  bool v18; // zf
  USHORT v19; // cx
  ULONG ActiveProcessorCount; // eax
  USHORT ActiveGroupCount; // ax
  bool v22; // zf
  __int64 v23; // rcx
  unsigned int v24; // ebx
  NTSTATUS SystemProcessorInformation; // eax
  int SystemPlatformBinary; // eax
  unsigned int v27; // edx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  unsigned int v32; // r14d
  _DWORD *v33; // rdx
  NTSTATUS PageFileInformation; // eax
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // edx
  int v40; // r8d
  ULONG *v41; // rcx
  __int64 v42; // r10
  unsigned __int64 v43; // rbx
  char v44; // r12
  int v45; // edx
  ULONG *v46; // rcx
  __int64 v47; // r8
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  int v51; // ebx
  __int128 *v52; // rbx
  unsigned __int64 v53; // rdi
  unsigned int m; // ebx
  __int64 v55; // rcx
  int v56; // r9d
  int v57; // ebx
  int v58; // ebx
  int v59; // ebx
  int v60; // ebx
  NTSTATUS SystemBasicInformation; // eax
  unsigned int v62; // r12d
  __int64 v63; // rdx
  unsigned int *v64; // r8
  NTSTATUS result; // eax
  int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // edx
  ULONG *v71; // rcx
  __int64 v72; // r8
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  int v76; // ebx
  BOOLEAN v77; // al
  __int64 v78; // rdx
  struct _KTHREAD *CurrentThread; // rbx
  int v80; // r14d
  unsigned int v81; // r9d
  unsigned int v82; // r12d
  unsigned int v83; // r14d
  unsigned int v84; // eax
  unsigned __int16 k; // cx
  __int64 v86; // rcx
  _QWORD *v87; // rax
  int v88; // ebx
  int v89; // ebx
  int v90; // ebx
  int v91; // ebx
  int v92; // ecx
  unsigned int v93; // eax
  int v94; // ebx
  int v95; // ebx
  int v96; // ebx
  int v97; // ebx
  char v98; // bl
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v99; // r14
  int v100; // eax
  ULONG v101; // edx
  unsigned __int64 *p_Count; // rcx
  __int128 *v103; // r12
  __int128 *p_Src; // rax
  __int64 v105; // r14
  __int64 v106; // rcx
  __int128 *v107; // rax
  struct _KAFFINITY_EX *v108; // rbx
  unsigned int v109; // eax
  bool v110; // cf
  unsigned int v111; // eax
  __int64 v112; // rcx
  _QWORD *v113; // rax
  unsigned int v114; // eax
  _PROCESSOR_NUMBER *p_ProcNumber; // rax
  int v116; // ebx
  int v117; // ebx
  int v118; // ebx
  unsigned __int16 v119; // ax
  unsigned __int16 v120; // cx
  unsigned __int16 v121; // cx
  unsigned __int16 v122; // cx
  unsigned __int64 PeakCommitment; // rax
  int v124; // ecx
  int v125; // edx
  unsigned int v126; // ecx
  unsigned int v127; // r8d
  int v128; // r9d
  int v129; // edx
  __int64 v130; // rax
  unsigned int v131; // r12d
  unsigned int v132; // eax
  __int64 v133; // rcx
  unsigned int *v134; // rdx
  unsigned int v135; // r12d
  int v136; // ebx
  int v137; // ebx
  int v138; // ebx
  int v139; // ebx
  void *v140; // rcx
  NTSTATUS SystemProcessorFeaturesInformation; // eax
  char v142; // cl
  int NestedPageProtectionFlags; // ebx
  char v144; // cl
  unsigned int v145; // eax
  bool v146; // cf
  unsigned int v147; // r12d
  __int64 v148; // rcx
  struct _KAFFINITY_EX *Pool2; // rax
  struct _KAFFINITY_EX *v150; // rcx
  __int64 v151; // rax
  int v152; // ecx
  void *v153; // rbx
  PVOID v154; // r12
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v155; // rax
  NTSTATUS CpuSetInformation; // eax
  unsigned __int16 v157; // bx
  unsigned __int16 v158; // cx
  unsigned __int16 v159; // cx
  unsigned __int16 v160; // cx
  unsigned __int16 v161; // cx
  __int64 v162; // rax
  __int64 v163; // rax
  __int64 v164; // rax
  int v165; // ebx
  int v166; // ebx
  int v167; // ebx
  int v168; // ebx
  unsigned __int16 ProcessPartitionId; // bx
  unsigned __int16 v170; // cx
  unsigned int v171; // eax
  int v172; // ebx
  unsigned int v173; // edx
  unsigned int j; // r8d
  char v175; // bl
  int v176; // eax
  __int64 v177; // rax
  int v178; // ebx
  int v179; // ebx
  int v180; // ebx
  int v181; // ebx
  bool IsUserCetAllowed; // al
  int v183; // ecx
  int v184; // ebx
  bool IsKernelCetAuditModeEnabled; // al
  int v186; // edx
  __int64 v187; // rax
  size_t v188; // rax
  const void *v189; // rdx
  int v190; // ebx
  int v191; // ebx
  int v192; // ebx
  int v193; // r12d
  unsigned __int64 v194; // rcx
  unsigned int v195; // eax
  unsigned __int64 *v196; // rdx
  unsigned __int64 *v197; // r8
  unsigned __int64 *i; // rax
  __int64 v199; // r9
  unsigned int v200; // ecx
  PVOID *Object; // [rsp+20h] [rbp-3C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-3C0h]
  NTSTATUS BootGraphicsInformation; // [rsp+30h] [rbp-3B8h]
  unsigned int Size; // [rsp+34h] [rbp-3B4h] BYREF
  char Size_4; // [rsp+38h] [rbp-3B0h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+3Ch] [rbp-3ACh] BYREF
  int v207; // [rsp+40h] [rbp-3A8h]
  PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+48h] [rbp-3A0h]
  unsigned int NumberOfBytes; // [rsp+50h] [rbp-398h] BYREF
  unsigned __int16 NumberOfBytes_4; // [rsp+54h] [rbp-394h]
  size_t v211; // [rsp+58h] [rbp-390h] BYREF
  char v212[4]; // [rsp+60h] [rbp-388h] BYREF
  unsigned int v213; // [rsp+64h] [rbp-384h]
  int Relationship_low; // [rsp+68h] [rbp-380h]
  unsigned int *v215; // [rsp+70h] [rbp-378h]
  unsigned __int16 v216; // [rsp+78h] [rbp-370h]
  unsigned __int64 v217; // [rsp+80h] [rbp-368h]
  char Data[42]; // [rsp+E6h] [rbp-302h] BYREF
  _QWORD *v219; // [rsp+110h] [rbp-2D8h]
  LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType; // [rsp+118h] [rbp-2D0h]
  PEPROCESS Process; // [rsp+120h] [rbp-2C8h] BYREF
  unsigned int v222; // [rsp+128h] [rbp-2C0h] BYREF
  unsigned int v223; // [rsp+12Ch] [rbp-2BCh] BYREF
  int v224; // [rsp+130h] [rbp-2B8h] BYREF
  int v225; // [rsp+134h] [rbp-2B4h] BYREF
  LOGICAL_PROCESSOR_RELATIONSHIP v226; // [rsp+138h] [rbp-2B0h]
  int v227; // [rsp+13Ch] [rbp-2ACh] BYREF
  void *v228; // [rsp+140h] [rbp-2A8h] BYREF
  __int64 v229; // [rsp+148h] [rbp-2A0h]
  HANDLE Handle; // [rsp+150h] [rbp-298h]
  unsigned __int64 *v231; // [rsp+158h] [rbp-290h] BYREF
  HANDLE ProcessId[2]; // [rsp+160h] [rbp-288h]
  void *v233; // [rsp+170h] [rbp-278h]
  unsigned __int64 v234; // [rsp+178h] [rbp-270h] BYREF
  __int64 v235; // [rsp+180h] [rbp-268h]
  PVOID v236; // [rsp+188h] [rbp-260h] BYREF
  __int64 v237; // [rsp+190h] [rbp-258h] BYREF
  PVOID v238; // [rsp+198h] [rbp-250h] BYREF
  __int128 v239; // [rsp+1A0h] [rbp-248h] BYREF
  unsigned int v240; // [rsp+1B0h] [rbp-238h]
  int v241; // [rsp+1B8h] [rbp-230h]
  volatile void *v242; // [rsp+1C8h] [rbp-220h]
  __int128 Src; // [rsp+1E0h] [rbp-208h] BYREF
  __int128 v244; // [rsp+1F0h] [rbp-1F8h]
  __int128 v245; // [rsp+200h] [rbp-1E8h] BYREF
  __int128 v246; // [rsp+210h] [rbp-1D8h]
  __int128 v247; // [rsp+220h] [rbp-1C8h]
  __int128 v248; // [rsp+230h] [rbp-1B8h]
  __int128 v249; // [rsp+240h] [rbp-1A8h]
  __int128 v250; // [rsp+250h] [rbp-198h]
  __int128 v251; // [rsp+260h] [rbp-188h]
  __int128 v252; // [rsp+270h] [rbp-178h]
  __int64 v253; // [rsp+280h] [rbp-168h]
  int v254; // [rsp+288h] [rbp-160h]
  __int128 v255; // [rsp+390h] [rbp-58h] BYREF
  __int64 v256; // [rsp+3A0h] [rbp-48h]

  v211 = a3;
  Information = a2;
  v215 = a6;
  NumberOfBytes = 0;
  v234 = 0LL;
  v223 = 0;
  v224 = 0;
  v207 = 0;
  v227 = 0;
  v216 = 0;
  NumberOfBytes_4 = 0;
  v239 = 0LL;
  Process = 0LL;
  ProcNumber = 0;
  v231 = 0LL;
  v228 = 0LL;
  v226 = RelationProcessorCore;
  v237 = 0LL;
  v255 = 0LL;
  v256 = 0LL;
  memset_0(&Src, 0, 0x1B0uLL);
  BootGraphicsInformation = 0;
  Size_4 = KeGetCurrentThread()->PreviousMode;
  if ( !Size_4 )
  {
    v8 = 2;
    v9 = 1;
    goto LABEL_42;
  }
  if ( a1 > 157 )
  {
    if ( a1 <= 202 )
    {
      v8 = 2;
      if ( a1 == 202 || a1 == 158 || a1 != 160 && (a1 == 163 || a1 == 169) )
      {
        goto LABEL_10;
      }
      goto LABEL_34;
    }
    if ( a1 != 210 && a1 != 211 && a1 != 216 && a1 != 222 )
    {
      if ( a1 == 227 )
      {
        goto LABEL_9;
      }
      v8 = 2;
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( a1 == 157 )
  {
    goto LABEL_33;
  }
  if ( a1 > 126 )
  {
    if ( a1 != 133 && a1 != 138 && a1 != 139 )
    {
      v8 = 2;
      if ( a1 != 140 && (a1 == 145 || a1 == 147 || a1 == 149) )
      {
        goto LABEL_10;
      }
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( a1 == 126 || a1 == 5 )
  {
LABEL_33:
    v8 = 2;
LABEL_34:
    v10 = 4;
    goto LABEL_35;
  }
  if ( a1 != 12 )
  {
    if ( a1 == 35 )
    {
LABEL_9:
      v8 = 2;
LABEL_10:
      v9 = 1;
      v10 = 1;
      goto LABEL_36;
    }
    goto LABEL_33;
  }
  v10 = 8;
  v8 = 2;
LABEL_35:
  v9 = 1;
LABEL_36:
  ProbeForWrite((volatile void *)a4, Length, v10);
  if ( a6 )
  {
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a6 < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)a6;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
  }
LABEL_42:
  Size = 0;
  RelationshipType = RelationAll;
  v12 = 0LL;
  v213 = 0;
  v13 = 0;
  Relationship_low = 0;
  NumberOfBytes_4 = 0;
  v216 = 0;
  v229 = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v235 = 0LL;
  Relationship = 9LL;
  LODWORD(v217) = 9;
  v226 = RelationProcessorSharedComputeUnit|RelationNumaNode;
  if ( a1 <= 100 )
  {
    if ( a1 == 100 )
    {
      goto LABEL_74;
    }
    if ( a1 <= 42 )
    {
      if ( a1 == 42 )
      {
        goto LABEL_74;
      }
      if ( a1 != 2 )
      {
        if ( a1 != 8 && a1 != 23 )
        {
          if ( a1 != 33 && a1 != 36 )
          {
            goto LABEL_51;
          }
          goto LABEL_60;
        }
LABEL_74:
        if ( (unsigned int)v211 < 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        Relationship_low = LOWORD(Information->Relationship);
        NumberOfBytes_4 = Relationship_low;
        ActiveGroupCount = KeQueryActiveGroupCount();
        v19 = Relationship_low;
        if ( (unsigned __int16)Relationship_low >= ActiveGroupCount )
        {
          return STATUS_INVALID_PARAMETER;
        }
        goto LABEL_61;
      }
LABEL_60:
      v19 = -1;
      Relationship_low = 0xFFFF;
      NumberOfBytes_4 = -1;
LABEL_61:
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(v19);
      v12 = ActiveProcessorCount;
      v213 = ActiveProcessorCount;
      v13 = Relationship_low;
      v16 = v211;
      Relationship = (unsigned int)v217;
      v17 = (__int64)Information;
      v14 = 0LL;
      goto LABEL_96;
    }
    if ( a1 == 61 )
    {
      goto LABEL_74;
    }
    if ( a1 == 65 )
    {
      goto LABEL_60;
    }
    if ( a1 != 72 )
    {
      if ( a1 == 73 )
      {
        goto LABEL_74;
      }
      v18 = a1 == 83;
LABEL_69:
      if ( !v18 )
      {
LABEL_51:
        v16 = v211;
LABEL_52:
        v17 = (__int64)Information;
        goto LABEL_96;
      }
      goto LABEL_74;
    }
    v16 = v211;
    if ( (_DWORD)v211 != 4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v17 = (__int64)Information;
    Relationship = (unsigned int)Information->Relationship;
    v226 = Information->Relationship;
    goto LABEL_96;
  }
  if ( a1 > 165 )
  {
    if ( a1 != 175 )
    {
      if ( a1 == 178 )
      {
        v16 = v211;
        if ( (_DWORD)v211 != 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v17 = (__int64)Information;
        v235 = *(_QWORD *)&Information->Relationship;
LABEL_90:
        Relationship = (unsigned int)v217;
        goto LABEL_96;
      }
      if ( a1 != 181 && a1 != 230 )
      {
        v16 = v211;
        if ( a1 != 231 )
        {
          Relationship = (unsigned int)v217;
          goto LABEL_52;
        }
        if ( (unsigned int)v211 < 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v17 = (__int64)Information;
        ProcNumber = (_PROCESSOR_NUMBER)Information->Size;
        RelationshipType = Information->Relationship;
        goto LABEL_90;
      }
    }
    v16 = v211;
    if ( (_DWORD)v211 != 8 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v17 = (__int64)Information;
    v14 = *(_QWORD *)&Information->Relationship;
    Handle = *(HANDLE *)&Information->Relationship;
    Relationship = (unsigned int)v217;
    goto LABEL_96;
  }
  switch ( a1 )
  {
    case 165:
      v16 = v211;
      if ( !(_DWORD)v211 )
      {
        v229 = 0LL;
        goto LABEL_52;
      }
      if ( (_DWORD)v211 != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v17 = (__int64)Information;
      v229 = *(_QWORD *)&Information->Relationship;
      break;
    case 107:
      v16 = v211;
      if ( (unsigned int)v211 < 4 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v17 = (__int64)Information;
      RelationshipType = Information->Relationship;
      break;
    case 108:
      goto LABEL_74;
    case 121:
      v16 = v211;
      if ( (unsigned int)v211 < 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v17 = (__int64)Information;
      v216 = Information->Relationship;
      if ( v216 >= (unsigned __int16)KeNumberNodes )
      {
        return STATUS_INVALID_PARAMETER;
      }
      break;
    case 141:
      goto LABEL_74;
    default:
      v18 = a1 == 160;
      goto LABEL_69;
  }
LABEL_96:
  if ( a1 > 126 )
  {
    if ( a1 <= 189 )
    {
      if ( a1 == 189 )
      {
        goto LABEL_941;
      }
      if ( a1 <= 159 )
      {
        if ( a1 == 159 )
        {
          PageFileInformation = HvlQueryDetailInfo((_OWORD *)a4, Length, v14, &Size);
          goto LABEL_949;
        }
        if ( a1 <= 144 )
        {
          if ( a1 == 144 )
          {
LABEL_592:
            v135 = 32;
            if ( a1 != 18 )
            {
              v135 = 40;
            }
            Size = v135;
            if ( Length < v135 )
            {
              if ( a6 )
              {
                *a6 = v135;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            Size = 0;
            PageFileInformation = MmGetPageFileInformation(v17, (_DWORD *)a4, Length, a1 == 144, &Size);
            goto LABEL_949;
          }
          if ( a1 <= 137 )
          {
            if ( a1 == 137 )
            {
              goto LABEL_557;
            }
            if ( a1 != 128 )
            {
              if ( a1 != 133 )
              {
                if ( a1 == 134 )
                {
                  Size = 32;
                  if ( Length == 32 )
                  {
                    PageFileInformation = sub_140A124C0((unsigned int)(a1 - 134), a4);
                    goto LABEL_949;
                  }
                  goto LABEL_290;
                }
                if ( a1 == 135 )
                {
                  Size = 8;
                  if ( Length < 8 )
                  {
                    goto LABEL_290;
                  }
                  if ( !(unsigned int)HvlQueryActiveProcessors(&v223, 0LL) )
                  {
                    BootGraphicsInformation = HvlQueryProcessorTopologyCount(0LL, &v224);
                    if ( !BootGraphicsInformation )
                    {
                      *(_DWORD *)a4 = v223;
                      *(_DWORD *)(a4 + 4) = v224;
                      goto LABEL_953;
                    }
                  }
                  goto LABEL_321;
                }
                if ( a1 != 136 )
                {
                  return STATUS_INVALID_INFO_CLASS;
                }
LABEL_557:
                if ( Length == 48 )
                {
                  return ExpGetDeviceDataInformation(a1, a4, 48);
                }
                if ( a6 )
                {
                  *a6 = 48;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( SeSinglePrivilegeCheck(SeTcbPrivilege, Size_4) )
              {
                SystemPlatformBinary = ExpGetSystemPlatformBinary(a4, Length, Size_4);
                v27 = 13;
                goto LABEL_134;
              }
              return STATUS_PRIVILEGE_NOT_HELD;
            }
LABEL_908:
            if ( v16 )
            {
              goto LABEL_290;
            }
            v193 = MmEnumerateBadPages(&v231);
            v194 = 0LL;
            v195 = 0;
            v196 = v231;
            if ( v231 )
            {
              v194 = *v231 & 0xFFFFFFFFFFFFFLL;
              if ( v194 <= 0x1FFFFFFF )
              {
                v195 = 8 * *(_DWORD *)v231;
                Size = v195;
              }
              else
              {
                v193 = -1073741820;
                v195 = 0;
              }
            }
            if ( Length < v195 )
            {
              v193 = -1073741820;
            }
            BootGraphicsInformation = v193;
            if ( !v231 )
            {
              goto LABEL_953;
            }
            if ( v193 >= 0 )
            {
              if ( a1 == 128 )
              {
                v197 = v231 + 1;
                for ( i = v231 + 1; v194; --v194 )
                {
                  if ( (*v197 & 0x4000000000000000LL) == 0 )
                  {
                    v199 = *v197 & 0x7FFFFFFFFFFFFFFFLL;
                    *v197 = v199;
                    *i++ = v199;
                  }
                  ++v197;
                }
                Size = ((_DWORD)i - (_DWORD)v196 - 8) & 0xFFFFFFF8;
              }
              memmove((void *)a4, v196 + 1, Size);
            }
            v101 = 0;
            p_Count = v231;
LABEL_443:
            ExFreePoolWithTag(p_Count, v101);
            goto LABEL_953;
          }
          switch ( a1 )
          {
            case 138:
              SystemPlatformBinary = ExpQueryMemoryTopologyInformation((void *)a4, Length, &Size);
              v27 = 10;
              goto LABEL_134;
            case 139:
              SystemPlatformBinary = ExpQueryChannelInformation((unsigned int *)a4, Length, &Size);
              v27 = 11;
              goto LABEL_134;
            case 140:
              if ( !a6 && Length < 8 )
              {
                BootGraphicsInformation = STATUS_INVALID_PARAMETER;
                goto LABEL_953;
              }
              BootGraphicsInformation = BgkQueryBootGraphicsInformation(2, (__int64)&Size);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_953;
              }
              if ( !Size )
              {
                goto LABEL_438;
              }
              if ( Length < Size )
              {
                goto LABEL_383;
              }
              BootGraphicsInformation = BgkQueryBootGraphicsInformation(1, (__int64)&v228);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_953;
              }
              v108 = (struct _KAFFINITY_EX *)v228;
              if ( !v228 )
              {
                goto LABEL_438;
              }
              memmove((void *)a4, v228, Size);
              v101 = 1263093570;
              goto LABEL_442;
            case 141:
LABEL_567:
              v131 = 48;
              if ( a1 != 8 )
              {
                v131 = 72;
              }
              if ( !Length || Length % v131 )
              {
                if ( a6 )
                {
                  *a6 = v12 * v131;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              LODWORD(v217) = 0;
              v132 = 0;
              while ( 1 )
              {
                v207 = v132;
                v219 = (_QWORD *)a4;
                if ( v132 >= (unsigned int)v12 )
                {
                  break;
                }
                ProcNumber.Group = v13;
                ProcNumber.Number = v132;
                ProcNumber.Reserved = 0;
                v215 = (unsigned int *)*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber));
                v93 = v217;
                if ( Length < v131 + (unsigned int)v217 )
                {
                  goto LABEL_578;
                }
                LODWORD(v217) = v131 + v217;
                PoGetIdleTimes(&ProcNumber, 0LL, (__int64)&Src);
                v133 = KeMaximumIncrement;
                v134 = v215;
                *(_QWORD *)(a4 + 16) = KeMaximumIncrement * (unsigned __int64)v215[8594];
                *(_QWORD *)(a4 + 8) = v133 * DWORD1(Src);
                *(_QWORD *)(a4 + 24) = v133 * v134[8595];
                *(_QWORD *)(a4 + 32) = v133 * v134[8596];
                *(_QWORD *)a4 = v133 * (unsigned int)Src;
                *(_DWORD *)(a4 + 40) = v134[8592];
                if ( a1 == 141 )
                {
                  *(_QWORD *)(a4 + 48) = v133 * v134[8603];
                  *(_DWORD *)(a4 + 44) = 0;
                  *(_QWORD *)(a4 + 56) = 0LL;
                  *(_QWORD *)(a4 + 64) = 0LL;
                }
                a4 += v131;
                v132 = v207 + 1;
                LODWORD(v12) = v213;
                v13 = Relationship_low;
              }
              v93 = v217;
              goto LABEL_578;
            case 143:
LABEL_566:
              PageFileInformation = SeSecureBootQueryInformation(a1, a4, Length, &Size);
              goto LABEL_949;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( a1 <= 151 )
        {
          switch ( a1 )
          {
            case 151:
              Size = 4;
              if ( Length < 4 )
              {
                if ( a6 )
                {
                  *a6 = 4;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              *(_DWORD *)a4 = ExSoftRebootFlags;
              goto LABEL_953;
            case 145:
              goto LABEL_566;
            case 147:
              PageFileInformation = ExpQueryPortableWorkspaceEfiLauncherInformation((bool *)a4, Length, &Size);
              goto LABEL_949;
          }
          if ( a1 != 148 )
          {
            if ( a1 == 149 )
            {
              if ( Length < 3 )
              {
                if ( a6 )
                {
                  *a6 = 3;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              *(_BYTE *)a4 = KdpBootedNodebug == 0;
              *(_BYTE *)(a4 + 1) = (_BYTE)KdDebuggerEnabled;
              *(_BYTE *)(a4 + 2) = (_BYTE)KdDebuggerNotPresent == 0;
              Size = 3;
              goto LABEL_953;
            }
            if ( a1 != 150 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( !a4 || SeSinglePrivilegeCheck(SeTcbPrivilege, Size_4) )
            {
              SystemPlatformBinary = ExpQueryBootLoaderMetadata((void *)a4, Length, &Size);
              v27 = 15;
              goto LABEL_134;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
LABEL_943:
          if ( a1 == 253 && Length < 0xC )
          {
            if ( a6 )
            {
              *a6 = 12;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          PageFileInformation = ExpGetProcessInformation(a4, Length, &Size, 0LL, a1);
          goto LABEL_949;
        }
        v136 = a1 - 153;
        if ( !v136 )
        {
          if ( !v16 )
          {
            Size = 32;
            if ( Length < 0x20 )
            {
              if ( Length < 0xC )
              {
                BootGraphicsInformation = STATUS_INFO_LENGTH_MISMATCH;
              }
              else
              {
                Size = 12;
                *(_QWORD *)a4 = PoOffCrashConfigTable;
                *(_DWORD *)(a4 + 8) = DWORD2(PoOffCrashConfigTable);
              }
            }
            else
            {
              *(_QWORD *)a4 = PoOffCrashConfigTable;
              *(_DWORD *)(a4 + 8) = DWORD2(PoOffCrashConfigTable);
              *(_QWORD *)(a4 + 16) = xmmword_140F0F470;
              *(_DWORD *)(a4 + 24) = DWORD2(xmmword_140F0F470);
            }
            goto LABEL_953;
          }
          goto LABEL_290;
        }
        v137 = v136 - 1;
        if ( v137 )
        {
          v138 = v137 - 2;
          if ( v138 )
          {
            v139 = v138 - 1;
            if ( v139 )
            {
              if ( v139 != 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              Size = 1;
              if ( Length )
              {
                *(_BYTE *)a4 = PoEnergyEstimationEnabled();
                goto LABEL_953;
              }
              if ( a6 )
              {
                *a6 = 1;
              }
            }
            else
            {
              Size = WORD5(ExpManufacturingInformation) + 24;
              if ( Length >= Size )
              {
                v140 = (void *)(a4 + 24);
                *(_OWORD *)a4 = 0LL;
                *(_QWORD *)(a4 + 16) = 0LL;
                *(_DWORD *)a4 = ExpManufacturingInformation;
                *(_DWORD *)(a4 + 8) = DWORD2(ExpManufacturingInformation);
                if ( WORD4(ExpManufacturingInformation) )
                {
                  *(_QWORD *)(a4 + 16) = v140;
                  memmove(v140, ::Data, WORD5(ExpManufacturingInformation));
                }
                goto LABEL_953;
              }
            }
          }
          else
          {
            Size = 128;
            if ( Length == 128 )
            {
              BootGraphicsInformation = BgkQueryBootGraphicsInformation(3, (__int64)&Src);
              if ( BootGraphicsInformation >= 0 )
              {
                memmove((void *)a4, &Src, Size);
              }
              goto LABEL_953;
            }
          }
          goto LABEL_290;
        }
        v8 = 32;
        if ( Length < 0x20 )
        {
          if ( a6 )
          {
            *a6 = 32;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        SystemProcessorFeaturesInformation = ExpGetSystemProcessorFeaturesInformation((_QWORD *)a4);
LABEL_637:
        BootGraphicsInformation = SystemProcessorFeaturesInformation;
        goto LABEL_518;
      }
      if ( a1 <= 174 )
      {
        if ( a1 == 174 )
        {
          PageFileInformation = PsRootSiloInformation((_DWORD *)a4, Length, &Size);
          goto LABEL_949;
        }
        if ( a1 > 166 )
        {
          switch ( a1 )
          {
            case 167:
              PageFileInformation = ExpQuerySingleModuleInformation(a4, Length, Size_4, &Size);
              goto LABEL_949;
            case 169:
              PageFileInformation = HvlQueryVsmProtectionInfo((void *)a4, Length, &Size);
              goto LABEL_949;
            case 171:
              goto LABEL_566;
          }
          if ( a1 != 172 )
          {
            if ( a1 != 173 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            result = ExCpuSetResourceManagerAccessCheck(Size_4);
            BootGraphicsInformation = result;
            if ( result < 0 )
            {
              return result;
            }
            Size = 264;
            if ( Length != 264 )
            {
              goto LABEL_290;
            }
            Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'ofnI');
            v108 = Pool2;
            Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)Pool2;
            if ( !Pool2 )
            {
              return STATUS_INSUFFICIENT_RESOURCES;
            }
            Pool2->Count = 1;
            Pool2->Size = 32;
            Pool2->Reserved = 0;
            memset_0(&Pool2->8, 0, sizeof(Pool2->8));
            KeGetAffinitizedInterruptsInfo(v108);
            v150 = v108;
            v151 = 2LL;
            do
            {
              *(_OWORD *)a4 = *(_OWORD *)&v150->Count;
              *(_OWORD *)(a4 + 16) = *(_OWORD *)&v150->StaticBitmap[1];
              *(_OWORD *)(a4 + 32) = *(_OWORD *)&v150->StaticBitmap[3];
              *(_OWORD *)(a4 + 48) = *(_OWORD *)&v150->StaticBitmap[5];
              *(_OWORD *)(a4 + 64) = *(_OWORD *)&v150->StaticBitmap[7];
              *(_OWORD *)(a4 + 80) = *(_OWORD *)&v150->StaticBitmap[9];
              *(_OWORD *)(a4 + 96) = *(_OWORD *)&v150->StaticBitmap[11];
              a4 += 128LL;
              *(_OWORD *)(a4 - 16) = *(_OWORD *)&v150->StaticBitmap[13];
              v150 = (struct _KAFFINITY_EX *)((char *)v150 + 128);
              --v151;
            }
            while ( v151 );
            *(_QWORD *)a4 = *(_QWORD *)&v150->Count;
            goto LABEL_468;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 166:
              PageFileInformation = SeQueryHSTIResults((volatile void *)a4, Length, &Size);
              goto LABEL_949;
            case 160:
              v145 = (_DWORD)v12 << 6;
              Size = (_DWORD)v12 << 6;
              if ( Length >= 0x40 )
              {
                v146 = Length < v145;
                if ( Length < v145 )
                {
                  LODWORD(v12) = Length >> 6;
                  v213 = Length >> 6;
                  v146 = Length < v145;
                }
                LODWORD(v217) = v146 ? 0xC0000004 : 0;
                v219 = (_QWORD *)a4;
                v147 = 0;
                v207 = 0;
                while ( v147 < (unsigned int)v12 )
                {
                  ProcNumber.Group = v13;
                  ProcNumber.Number = v147;
                  ProcNumber.Reserved = 0;
                  v148 = *((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber));
                  KeQueryCycleTimeStatsProcessor(v148, (_QWORD *)a4);
                  a4 += 64LL;
                  v219 = (_QWORD *)a4;
                  v207 = ++v147;
                  LODWORD(v12) = v213;
                  v13 = Relationship_low;
                }
                PageFileInformation = v217;
                goto LABEL_949;
              }
              goto LABEL_383;
            case 162:
              PageFileInformation = SeQueryTrustedPlatformModuleInformation((int *)a4, Length, &Size);
              goto LABEL_949;
            case 163:
              if ( !Length )
              {
                if ( a6 )
                {
                  *a6 = 1;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              *(_BYTE *)a4 = KdIgnoreUmExceptions;
              Size = 1;
              goto LABEL_953;
          }
          if ( a1 != 164 )
          {
            if ( a1 != 165 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            Size = 16;
            if ( Length == 16 )
            {
              LOBYTE(Src) = Src & 0xEF | (16 * (ExpFirmwarePageProtectionSupported & 1));
              if ( VslIsSecureKernelRunning() )
              {
                v212[0] = 0;
                LOBYTE(Src) = v142 | 1;
                NestedPageProtectionFlags = VslGetNestedPageProtectionFlags(0LL);
                if ( (NestedPageProtectionFlags & 2) != 0 )
                {
                  LOBYTE(Src) = Src | 2;
                }
                if ( (NestedPageProtectionFlags & 0x20) != 0 )
                {
                  LOBYTE(Src) = Src | 4;
                }
                if ( (NestedPageProtectionFlags & 0x10) != 0 )
                {
                  LOBYTE(Src) = Src | 8;
                }
                v144 = BYTE1(Src);
                if ( (NestedPageProtectionFlags & 0x200) != 0 )
                {
                  v144 = BYTE1(Src) | 2;
                  BYTE1(Src) |= 2u;
                }
                if ( v229 )
                {
                  BootGraphicsInformation = VslIsTrustletRunning(v229, v212);
                  v144 = v212[0] & 1 | BYTE1(Src) & 0xFE;
                  BYTE1(Src) = v144;
                }
                if ( (NestedPageProtectionFlags & 0x800) != 0 )
                {
                  v144 |= 4u;
                  BYTE1(Src) = v144;
                }
                if ( (NestedPageProtectionFlags & 0x1000) != 0 )
                {
                  v144 |= 8u;
                  BYTE1(Src) = v144;
                }
                if ( (NestedPageProtectionFlags & 0x2000) != 0 )
                {
                  v144 |= 0x10u;
                  BYTE1(Src) = v144;
                }
                if ( (NestedPageProtectionFlags & 0x10000) != 0 )
                {
                  v144 |= 0x20u;
                  BYTE1(Src) = v144;
                }
                if ( (NestedPageProtectionFlags & 0x40000) != 0 )
                {
                  BYTE1(Src) = v144 | 0x40;
                }
                if ( (NestedPageProtectionFlags & 0x80000) != 0 )
                {
                  BYTE2(Src) |= 1u;
                }
                LOBYTE(Src) = Src & 0xDF | (32 * VslIsEncryptionKeyAvailable());
              }
              *(_OWORD *)a4 = Src;
              goto LABEL_953;
            }
            if ( a6 )
            {
              *a6 = 16;
            }
            goto LABEL_290;
          }
        }
        goto LABEL_941;
      }
      if ( a1 > 182 )
      {
        v165 = a1 - 183;
        if ( v165 )
        {
          v166 = v165 - 1;
          if ( !v166 )
          {
            if ( Length != 24 )
            {
              if ( a6 )
              {
                *a6 = 24;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
            *(_QWORD *)&Src = MmGetNumberOfPhysicalPages(ProcessPartitionId) << 12;
            *((_QWORD *)&Src + 1) = MmGetLowestPhysicalPage(ProcessPartitionId) << 12;
            *(_QWORD *)&v244 = (MmGetHighestPhysicalPage(v170) << 12) + 4095;
            *(_OWORD *)a4 = Src;
            *(_QWORD *)(a4 + 16) = v244;
            goto LABEL_761;
          }
          v167 = v166 - 1;
          if ( !v167 )
          {
            PageFileInformation = sub_1409085F0((void *)a4, Length);
            goto LABEL_949;
          }
          v168 = v167 - 1;
          if ( !v168 )
          {
            if ( !Length )
            {
              Data[0] = 1;
              return ZwFilterBootOption(FilterBootOptionOperationSetElement, 0x10200003u, 0x260000A0u, Data, 1u);
            }
            if ( a6 )
            {
              *a6 = 0;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( v168 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( Length == 8 )
          {
            BootGraphicsInformation = PsQueryActivityModerationUserSettings(&Src);
            if ( BootGraphicsInformation >= 0 )
            {
              *(_QWORD *)a4 = Src;
            }
            goto LABEL_953;
          }
        }
        else if ( Length == 16 )
        {
          PageFileInformation = ExpQueryCodeIntegrityCertificateInfo(*(void **)a4, *(_DWORD *)(a4 + 8));
          goto LABEL_949;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      switch ( a1 )
      {
        case 182:
          if ( Length != 56 )
          {
            if ( a6 )
            {
              *a6 = 56;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v157 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
          *(_QWORD *)&Src = MmGetNumberOfPhysicalPages(v157) << 12;
          *((_QWORD *)&Src + 1) = MmGetAvailablePages(v157) << 12;
          *(_QWORD *)&v244 = MmGetResidentAvailablePages(v158) << 12;
          *((_QWORD *)&v244 + 1) = MmGetTotalCommittedPages(v159) << 12;
          *((_QWORD *)&v245 + 1) = MmGetTotalCommitLimit(v160) << 12;
          *(_QWORD *)&v246 = MmGetPeakCommitment(v161) << 12;
          *(_QWORD *)&v245 = MmGetSharedCommit() << 12;
          v162 = Src;
          if ( (unsigned __int64)Src < *((_QWORD *)&Src + 1) )
          {
            v162 = *((_QWORD *)&Src + 1);
          }
          *(_QWORD *)&Src = v162;
          v163 = *((_QWORD *)&v245 + 1);
          if ( *((_QWORD *)&v245 + 1) < *((_QWORD *)&v244 + 1) )
          {
            v163 = *((_QWORD *)&v244 + 1);
          }
          *((_QWORD *)&v245 + 1) = v163;
          v164 = v246;
          if ( (unsigned __int64)v246 < *((_QWORD *)&v244 + 1) )
          {
            v164 = *((_QWORD *)&v244 + 1);
          }
          *(_QWORD *)&v246 = v164;
          *(_OWORD *)a4 = Src;
          *(_OWORD *)(a4 + 16) = v244;
          *(_OWORD *)(a4 + 32) = v245;
          *(_QWORD *)(a4 + 48) = v246;
          Size = 56;
          goto LABEL_953;
        case 175:
          if ( v14 )
          {
            v236 = 0LL;
            result = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, Size_4, &v236, 0LL);
            v153 = v236;
            Process = (PEPROCESS)v236;
            if ( result < 0 )
            {
              return result;
            }
            v154 = v236;
          }
          else
          {
            v154 = 0LL;
            v153 = Process;
          }
          CpuSetInformation = KeQueryCpuSetInformation((void *)a4, Length, (__int64)&Size, (__int64)v153);
          goto LABEL_732;
        case 178:
          if ( !Length )
          {
            goto LABEL_383;
          }
          if ( !Size_4 || SeSinglePrivilegeCheck(SeSystemProfilePrivilege, Size_4) )
          {
            v155 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                                 Length,
                                                                 'ofnI');
            v108 = (struct _KAFFINITY_EX *)v155;
            Information = v155;
            if ( !v155 )
            {
              goto LABEL_438;
            }
            BootGraphicsInformation = VslQuerySecureKernelProfileInformation(v235, (struct _MDL *)v155, Length, &Size);
            if ( BootGraphicsInformation >= 0 )
            {
              memmove((void *)a4, v108, Size);
            }
            goto LABEL_524;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        case 179:
          goto LABEL_566;
      }
      v152 = a1 - 180;
      if ( a1 == 180 )
      {
        PageFileInformation = ExpQueryInterruptSteeringInformation(Information, v16, (_DWORD *)a4, Length, &Size);
        goto LABEL_949;
      }
LABEL_716:
      if ( v152 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( v14 )
      {
        v238 = 0LL;
        result = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, Size_4, &v238, 0LL);
        v153 = v238;
        Process = (PEPROCESS)v238;
        if ( result < 0 )
        {
          return result;
        }
        v154 = v238;
      }
      else
      {
        v154 = 0LL;
        v153 = Process;
      }
      CpuSetInformation = PsGetSupportedProcessorArchitectures((_DWORD *)a4, Relationship, Length, &Size, (__int64)v153);
LABEL_732:
      BootGraphicsInformation = CpuSetInformation;
      if ( v154 )
      {
        ObfDereferenceObject(v153);
      }
      goto LABEL_953;
    }
    if ( a1 > 222 )
    {
      if ( a1 <= 238 )
      {
        if ( a1 == 238 )
        {
          PageFileInformation = ExpQueryOriginalImageFeatureInformation((_DWORD *)v17, v16, (_BYTE *)a4, Length, &Size);
          goto LABEL_949;
        }
        if ( a1 > 231 )
        {
          v190 = a1 - 232;
          if ( v190 )
          {
            v191 = v190 - 2;
            if ( !v191 )
            {
              Size = 17048;
              if ( Length >= 0x4298 )
              {
                PageFileInformation = HvlQueryMinrootInfo((_DWORD *)a4, Length, &Size);
                goto LABEL_949;
              }
              goto LABEL_290;
            }
            v192 = v191 - 1;
            if ( !v192 )
            {
              PageFileInformation = HvlQuerySetBootPagesInfo((_DWORD *)a4, Length, Size_4, 1, &Size);
              goto LABEL_949;
            }
            v69 = v192 - 1;
            if ( v69 )
            {
              goto LABEL_320;
            }
          }
          goto LABEL_321;
        }
        switch ( a1 )
        {
          case 231:
LABEL_459:
            Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)&Src;
            v114 = 80;
            NumberOfBytes = 80;
            if ( Length < 0x50 )
            {
              v114 = Length;
              NumberOfBytes = Length;
            }
            Size = v114;
            p_ProcNumber = &ProcNumber;
            if ( a1 != 231 )
            {
              p_ProcNumber = 0LL;
            }
            v217 = (unsigned __int64)p_ProcNumber;
            v108 = (struct _KAFFINITY_EX *)Information;
            while ( 1 )
            {
              BootGraphicsInformation = KeQueryLogicalProcessorRelationship(
                                          p_ProcNumber,
                                          RelationshipType,
                                          (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v108,
                                          &Size);
              if ( BootGraphicsInformation >= 0 )
              {
                memmove((void *)a4, v108, Size);
                BootGraphicsInformation = 0;
                goto LABEL_466;
              }
              if ( BootGraphicsInformation != STATUS_INFO_LENGTH_MISMATCH )
              {
                goto LABEL_466;
              }
              if ( Size > Length )
              {
                BootGraphicsInformation = STATUS_INFO_LENGTH_MISMATCH;
                goto LABEL_466;
              }
              if ( v108 && v108 != (struct _KAFFINITY_EX *)&Src )
              {
                ExFreePoolWithTag(v108, 0);
              }
              v108 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, Size, 'ofnI');
              Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v108;
              if ( !v108 )
              {
                break;
              }
              NumberOfBytes = Size;
              p_ProcNumber = (_PROCESSOR_NUMBER *)v217;
            }
            BootGraphicsInformation = STATUS_INSUFFICIENT_RESOURCES;
LABEL_466:
            if ( !v108 || v108 == (struct _KAFFINITY_EX *)&Src )
            {
              goto LABEL_953;
            }
LABEL_468:
            v101 = 0;
            goto LABEL_442;
          case 223:
            if ( Information )
            {
              BootGraphicsInformation = ExPoolQueryLimits(
                                          Information,
                                          v16,
                                          (void *)a4,
                                          Length,
                                          KeGetCurrentThread()->PreviousMode);
              if ( BootGraphicsInformation < 0 )
              {
                goto LABEL_953;
              }
              v93 = v211;
              goto LABEL_578;
            }
            return STATUS_INVALID_INFO_CLASS;
          case 227:
            Size = 1;
            if ( Length == 1 )
            {
              *(_BYTE *)a4 = 1;
              goto LABEL_953;
            }
            if ( a6 )
            {
              *a6 = 1;
            }
            goto LABEL_290;
        }
        if ( a1 == 228 || (v152 = a1 - 229, a1 == 229) )
        {
          Size = Length;
          PageFileInformation = KeQueryDpcWatchdogConfiguration((void *)a4, Length, a1);
          goto LABEL_949;
        }
        goto LABEL_716;
      }
      if ( a1 > 247 )
      {
        switch ( a1 )
        {
          case 250:
            Size = 16;
            if ( Length >= 0x10 && (Length & 7) == 0 )
            {
              *(_OWORD *)a4 = KeProcessorFeaturesBuffer;
              goto LABEL_953;
            }
            goto LABEL_290;
          case 252:
          case 253:
            goto LABEL_943;
          case 254:
            PageFileInformation = ExpQueryRuntimeAttestationReport(
                                    Information,
                                    v16,
                                    (volatile void *)a4,
                                    Length,
                                    &Size,
                                    Size_4);
            goto LABEL_949;
        }
        if ( a1 != 256 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        goto LABEL_941;
      }
      if ( a1 != 247 )
      {
        if ( a1 == 239 )
        {
          PageFileInformation = ExpQuerySystemMemoryNumaInformation(Information, v16, (_OWORD *)a4, Length, &Size);
          goto LABEL_949;
        }
        if ( a1 == 240 )
        {
          PageFileInformation = ExpQuerySystemMemoryNumaPerformanceInformation(
                                  (__int128 *)Information,
                                  v16,
                                  (void *)a4,
                                  Length,
                                  &Size);
          goto LABEL_949;
        }
        if ( a1 != 241 )
        {
          if ( a1 == 243 )
          {
            Size = 16;
            if ( Length >= 0x10 )
            {
              BootGraphicsInformation = VslQueryTrustedAppRuntimeInformation((__int64)&Src);
              if ( BootGraphicsInformation < 0 )
              {
                *(_QWORD *)&Src = Src & 0xFFFFFFFFFFFFFFFEuLL;
                BootGraphicsInformation = 0;
              }
              *(_OWORD *)a4 = Src;
              goto LABEL_953;
            }
            goto LABEL_290;
          }
          if ( a1 != 244 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_908;
        }
        goto LABEL_941;
      }
      if ( Size_4 )
      {
LABEL_850:
        BootGraphicsInformation = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_953;
      }
      v189 = (const void *)ExpOslRamdiskInfo;
      if ( !ExpOslRamdiskInfo )
      {
LABEL_852:
        BootGraphicsInformation = STATUS_NO_SUCH_DEVICE;
        goto LABEL_953;
      }
      v200 = 24 * *(_DWORD *)(ExpOslRamdiskInfo + 4) + 8;
      v188 = v200;
      Size = v200;
      if ( Length < v200 )
      {
        goto LABEL_290;
      }
    }
    else
    {
      if ( a1 == 222 )
      {
        LOBYTE(HandleInformation) = KeGetCurrentThread()->PreviousMode;
        PageFileInformation = CmQueryBuildVersionInformation(
                                Information,
                                v16,
                                (char *)a4,
                                Length,
                                &Size,
                                (__int64)HandleInformation);
        goto LABEL_949;
      }
      if ( a1 <= 202 )
      {
        if ( a1 == 202 )
        {
          Size = 1;
          if ( Length != 1 )
          {
            if ( a6 )
            {
              *a6 = 1;
            }
            goto LABEL_290;
          }
          v225 = 0;
          BootGraphicsInformation = guard_dispatch_icall_no_overrides(48LL, 1LL, &Src, &v225);
          if ( BootGraphicsInformation >= 0 && v225 == 1 )
          {
            *(_BYTE *)a4 = Src;
            goto LABEL_953;
          }
          goto LABEL_321;
        }
        if ( a1 > 196 )
        {
          if ( a1 == 197 )
          {
            Size = 8;
            if ( Length >= 8 )
            {
              v177 = qword_140E2DCF8;
              *(_QWORD *)a4 = 0LL;
              *(_QWORD *)a4 = v177;
              goto LABEL_953;
            }
            goto LABEL_290;
          }
          if ( a1 == 198 )
          {
            BootGraphicsInformation = guard_dispatch_icall_no_overrides(34LL, 0LL, 0LL, &NumberOfBytes);
            if ( BootGraphicsInformation != STATUS_INFO_LENGTH_MISMATCH )
            {
              return STATUS_NOT_SUPPORTED;
            }
            if ( Length >= NumberOfBytes && a4 )
            {
              v175 = Size_4;
              if ( Size_4 )
              {
                v99 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                                    POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                                                    NumberOfBytes,
                                                                    'ofnI');
                Information = v99;
                if ( !v99 )
                {
                  goto LABEL_438;
                }
              }
              else
              {
                v99 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)a4;
                Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)a4;
              }
              v176 = guard_dispatch_icall_no_overrides(34LL, NumberOfBytes, v99, &Size);
              BootGraphicsInformation = v176;
              if ( !v175 )
              {
                goto LABEL_953;
              }
              if ( v176 < 0 )
              {
                goto LABEL_422;
              }
              goto LABEL_421;
            }
LABEL_423:
            v93 = NumberOfBytes;
            goto LABEL_578;
          }
          if ( a1 != 199 )
          {
            if ( a1 != 200 )
            {
              PageFileInformation = KeQuerySpeculationControlInformation((void *)a4, Length, &Size);
              goto LABEL_949;
            }
            v92 = 200;
            goto LABEL_799;
          }
        }
        else
        {
          if ( a1 == 196 )
          {
            PageFileInformation = KeQueryKvaShadowInformation((BOOL *)a4, Length, &Size);
            goto LABEL_949;
          }
          if ( a1 != 190 )
          {
            if ( a1 != 192 )
            {
              if ( a1 != 193 )
              {
                if ( a1 == 194 )
                {
                  PageFileInformation = VslTransformDumpKey(Information, v16, (void *)a4, Length, &Size, Size_4);
                  goto LABEL_949;
                }
                if ( a1 != 195 )
                {
                  return STATUS_INVALID_INFO_CLASS;
                }
                if ( Length < 8 )
                {
                  if ( a6 )
                  {
                    *a6 = 8;
                  }
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                BootGraphicsInformation = ExpGetSystemWriteConstraintInformation((_QWORD *)a4);
                goto LABEL_836;
              }
              v171 = 8 * KeQueryActiveGroupCount();
              Size = v171;
              if ( Length >= v171 )
              {
                memset_0((void *)a4, 0, v171);
                v172 = 0;
                v173 = 0;
                for ( j = 0; ; j = v172 )
                {
                  v207 = v172;
                  if ( v173 >= (unsigned __int16)KeNumberNodes )
                  {
                    break;
                  }
                  KeInitializeSchedulerSubNodeEnumerationContext(&v255, *((_QWORD *)&KeNodeBlock + j));
                  while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v255, &v237) )
                  {
                    NumberOfBytes_4 = *(_WORD *)(v237 + 136);
                    *(_QWORD *)(a4 + 8LL * NumberOfBytes_4) |= *(_QWORD *)(v237 + 16);
                    v172 = v207;
                  }
                  v173 = ++v172;
                }
                goto LABEL_953;
              }
              goto LABEL_383;
            }
            v8 = 32;
            if ( Length < 0x20 )
            {
              if ( a6 )
              {
                *a6 = 32;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            SystemProcessorFeaturesInformation = ExpGetSystemFlushInformation(a4);
            goto LABEL_637;
          }
        }
LABEL_941:
        LODWORD(Object) = Length;
        PageFileInformation = SeCodeIntegrityQueryPolicyInformation(
                                a1,
                                (__int64)Information,
                                v16,
                                a4,
                                (__int64)Object,
                                (__int64)&Size);
        goto LABEL_949;
      }
      if ( a1 <= 211 )
      {
        switch ( a1 )
        {
          case 211:
            PageFileInformation = CmQueryFeatureConfigurationSections(
                                    (__int128 *)Information,
                                    v16,
                                    a4,
                                    Length,
                                    &Size,
                                    KeGetCurrentThread()->PreviousMode);
            goto LABEL_949;
          case 206:
            if ( Length != 8 )
            {
              if ( a6 )
              {
                *a6 = 8;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            *(_BYTE *)a4 = *(_BYTE *)ExLeapSecondData != 0;
            *(_DWORD *)(a4 + 4) = 0;
            goto LABEL_836;
          case 207:
            if ( Length != 4 )
            {
              if ( a6 )
              {
                *a6 = 4;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            *(_DWORD *)a4 = NtGlobalFlag2;
            goto LABEL_139;
          case 208:
            PageFileInformation = SeSecurityModelQueryInformation((_DWORD *)a4, Length, (__int64)&Size);
            goto LABEL_949;
        }
        if ( a1 != 209 )
        {
          if ( a1 != 210 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          PageFileInformation = CmQuerySingleFeatureConfiguration((__int64 *)Information, v16, a4, Length, &Size);
          goto LABEL_949;
        }
        goto LABEL_941;
      }
      v178 = a1 - 213;
      if ( !v178 )
      {
        PageFileInformation = KeQuerySecureSpeculationInformation((unsigned int *)a4, Length, &Size);
        goto LABEL_949;
      }
      v179 = v178 - 1;
      if ( v179 )
      {
        v180 = v179 - 1;
        if ( v180 )
        {
          v181 = v180 - 1;
          if ( !v181 )
          {
            Size = 32;
            if ( Length == 32 )
            {
              SystemPlatformBinary = WheaQuerySystemInformation(a4, 32LL);
              v27 = 16;
              goto LABEL_134;
            }
            goto LABEL_290;
          }
          if ( v181 == 5 )
          {
            if ( Length != 4 )
            {
              if ( a6 )
              {
                *a6 = 4;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            *(_DWORD *)a4 = 0;
            *(_DWORD *)a4 = KeIsCetCapable();
            IsUserCetAllowed = KeIsUserCetAllowed();
            v184 = v183 ^ (v183 ^ (2 * IsUserCetAllowed)) & 2;
            *(_DWORD *)a4 = v184;
            *(_DWORD *)a4 = v184 | (KeIsKernelCetEnabled() << 8);
            IsKernelCetAuditModeEnabled = KeIsKernelCetAuditModeEnabled();
            *(_DWORD *)a4 = v186 | (IsKernelCetAuditModeEnabled << 9);
            goto LABEL_139;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( Size_4 )
        {
          goto LABEL_850;
        }
        v187 = ExpFwRamdiskInfo;
        if ( ExpFwRamdiskInfo )
        {
          Size = 24;
          if ( Length >= 0x18 )
          {
            *(_OWORD *)a4 = *(_OWORD *)ExpFwRamdiskInfo;
            *(_QWORD *)(a4 + 16) = *(_QWORD *)(v187 + 16);
            goto LABEL_953;
          }
          goto LABEL_290;
        }
        goto LABEL_852;
      }
      if ( Size_4 )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( !ExpSpacesBootInformation )
      {
        goto LABEL_953;
      }
      if ( !*(_QWORD *)ExpSpacesBootInformation )
      {
        goto LABEL_953;
      }
      v188 = *(unsigned int *)ExpSpacesBootInformation;
      Size = *(_DWORD *)ExpSpacesBootInformation;
      if ( !a4 )
      {
        goto LABEL_953;
      }
      if ( Length < (unsigned int)v188 )
      {
        goto LABEL_290;
      }
      v189 = (const void *)(ExpSpacesBootInformation + 8);
    }
    memmove((void *)a4, v189, v188);
    goto LABEL_953;
  }
  if ( a1 == 126 )
  {
    Size = 32;
    if ( Length == 32 )
    {
      BootGraphicsInformation = BgkQueryBootGraphicsInformation(0, (__int64)&Src);
      if ( BootGraphicsInformation >= 0 )
      {
        v130 = Src;
        if ( Size_4 )
        {
          v130 = 0LL;
        }
        *(_QWORD *)&Src = v130;
        memmove((void *)a4, &Src, Size);
      }
      goto LABEL_953;
    }
    goto LABEL_290;
  }
  v17 = 64LL;
  if ( a1 > 64 )
  {
    if ( a1 <= 99 )
    {
      if ( a1 != 99 )
      {
        if ( a1 <= 80 )
        {
          if ( a1 == 80 )
          {
            PageFileInformation = MmQueryMemoryListInformation(
                                    (ULONG **)0xFFFFFFFFFFFFFFFFLL,
                                    (_OWORD *)a4,
                                    Length,
                                    v12,
                                    &Size);
            goto LABEL_949;
          }
          if ( a1 <= 70 )
          {
            if ( a1 == 70 )
            {
              if ( Length != 4 )
              {
                if ( a6 )
                {
                  *a6 = 4;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              *(_DWORD *)a4 = ObpObjectSecurityMode;
              goto LABEL_139;
            }
            v66 = a1 - 65;
            if ( !v66 )
            {
              if ( Length < 4 )
              {
                if ( a6 )
                {
                  *a6 = 4;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              v70 = 0;
              if ( (_DWORD)v12 )
              {
                v71 = &KiProcessorBlock;
                v72 = (unsigned int)v12;
                v207 = v12;
                do
                {
                  v70 += *(_DWORD *)(*(_QWORD *)v71 + 34812LL);
                  v71 += 2;
                  --v72;
                }
                while ( v72 );
              }
              *(_DWORD *)a4 = v70;
              goto LABEL_139;
            }
            v67 = v66 - 1;
            if ( !v67 )
            {
              if ( Length < 0x20 )
              {
                if ( a6 )
                {
                  *a6 = 32;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
              {
                SystemPlatformBinary = ExGetBigPoolInfo(SHIDWORD(v211), (_DWORD *)a4, Length, &Size);
                v27 = 7;
                goto LABEL_134;
              }
              return STATUS_ACCESS_DENIED;
            }
            v68 = v67 - 1;
            if ( !v68 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            v69 = v68 - 1;
            if ( !v69 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
LABEL_320:
            if ( v69 != 1 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            goto LABEL_321;
          }
          v73 = a1 - 72;
          if ( v73 )
          {
            v74 = v73 - 1;
            if ( !v74 )
            {
              BootGraphicsInformation = KeBuildLogicalProcessorSystemInformation(v13, a4, Length, &Size);
              goto LABEL_953;
            }
            v75 = v74 - 3;
            if ( !v75 )
            {
              SystemPlatformBinary = ExpGetSystemFirmwareTableInformation((char *)a4, Size_4, Length, &Size);
              v27 = 14;
              goto LABEL_134;
            }
            v76 = v75 - 1;
            if ( !v76 )
            {
              if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
              {
                v77 = SeSinglePrivilegeCheck(SeLoadDriverPrivilege, Size_4);
                SystemPlatformBinary = ExpQueryModuleInformationEx(
                                         SHIDWORD(v211),
                                         (_WORD *)a4,
                                         Length,
                                         v77 == 0,
                                         (int *)&Size);
                v27 = 1;
                goto LABEL_134;
              }
              return STATUS_ACCESS_DENIED;
            }
            if ( v76 != 2 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            PageFileInformation = PfQuerySuperfetchInformation(64LL, (__int128 *)a4, Length, Size_4, &Size);
            goto LABEL_949;
          }
          if ( Length == 8 )
          {
            v78 = (unsigned int)(Relationship - 7);
            if ( (_DWORD)v78 )
            {
              if ( (_DWORD)v78 != 1 )
              {
                return STATUS_NOT_SUPPORTED;
              }
              *(_DWORD *)a4 = 8;
              *(_DWORD *)(a4 + 4) = (unsigned __int8)guard_dispatch_icall_no_overrides(64LL, v78, v14, v12);
            }
            else
            {
              *(_DWORD *)a4 = 7;
              *(_DWORD *)(a4 + 4) = off_140E00B38[0] != (__int64 (__fastcall *)())xKdEnumerateDebuggingDevices;
            }
            goto LABEL_836;
          }
          return STATUS_INVALID_PARAMETER;
        }
        if ( a1 <= 90 )
        {
          if ( a1 == 90 )
          {
            Size = 32;
            if ( Length < 0x14 )
            {
              if ( a6 )
              {
                *a6 = 32;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            *(_OWORD *)a4 = *(_OWORD *)&ExpBootEnvironmentInformation;
            *(_DWORD *)(a4 + 16) = dword_140EFF310;
            if ( Length >= Size )
            {
              *(_QWORD *)(a4 + 24) = qword_140EFF318;
              goto LABEL_953;
            }
            goto LABEL_178;
          }
          if ( a1 == 81 )
          {
            goto LABEL_494;
          }
          if ( a1 != 83 )
          {
            if ( a1 == 86 )
            {
              PageFileInformation = ObQueryRefTraceInformation((char *)a4, Length, &Size);
              goto LABEL_949;
            }
            if ( a1 == 87 )
            {
              Size = 8;
              if ( Length == 8 )
              {
                *(_DWORD *)a4 = MmSpecialPoolTag;
                *(_DWORD *)(a4 + 4) = MmSpecialPoolCatchOverruns != 0;
                goto LABEL_953;
              }
              goto LABEL_290;
            }
            if ( a1 != 88 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            *(_OWORD *)ProcessId = 0LL;
            v233 = 0LL;
            Size = 24;
            if ( Length != 24 )
            {
LABEL_290:
              BootGraphicsInformation = STATUS_INFO_LENGTH_MISMATCH;
              goto LABEL_953;
            }
            *(_OWORD *)ProcessId = *(_OWORD *)a4;
            v233 = *(void **)(a4 + 16);
            if ( !LOWORD(ProcessId[1]) && (BYTE2(ProcessId[1]) & 1) == 0 )
            {
              if ( Size_4 && WORD1(ProcessId[1]) && ((unsigned __int8)v233 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              CurrentThread = KeGetCurrentThread();
              v222 = WORD1(ProcessId[1]);
              --CurrentThread->KernelApcDisable;
              v80 = PsLookupProcessByProcessId(ProcessId[0], &Process);
              if ( v80 < 0 )
              {
                KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
                return v80;
              }
              BootGraphicsInformation = PsQueryFullProcessImageName((__int64)Process, (_OWORD *)(a4 + 8), v233, &v222);
              ObfDereferenceObjectWithTag(Process, 'tlfD');
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
              if ( BootGraphicsInformation == STATUS_INFO_LENGTH_MISMATCH )
              {
                *(_WORD *)(a4 + 10) = v222;
              }
              goto LABEL_953;
            }
            return STATUS_INVALID_PARAMETER;
          }
          v81 = 8 * v12;
          Size = v81;
          if ( Length >= 8 )
          {
            if ( Length >= v81 )
            {
              v82 = v213;
            }
            else
            {
              v82 = Length >> 3;
            }
            v83 = Length < v81 ? 0xC0000004 : 0;
            v219 = (_QWORD *)a4;
            KeFlushProcessWriteBuffers(1);
            v84 = 0;
            for ( k = Relationship_low; ; k = NumberOfBytes_4 )
            {
              v207 = v84;
              if ( v84 >= v82 )
              {
                break;
              }
              ProcNumber.Group = k;
              ProcNumber.Number = v84;
              ProcNumber.Reserved = 0;
              v86 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber))
                                          + 24LL)
                              + 72LL);
              v87 = v219;
              *v219 = v86;
              v219 = v87 + 1;
              v84 = v207 + 1;
            }
LABEL_382:
            BootGraphicsInformation = v83;
            goto LABEL_953;
          }
          goto LABEL_383;
        }
        v88 = a1 - 91;
        if ( !v88 )
        {
          PageFileInformation = HvlQueryEnlightenmentInfo((_OWORD *)a4, Length, v14, &Size);
          goto LABEL_949;
        }
        v89 = v88 - 1;
        if ( v89 )
        {
          v90 = v89 - 3;
          if ( !v90 )
          {
            return STATUS_NOT_SUPPORTED;
          }
          v91 = v90 - 1;
          if ( !v91 )
          {
            return STATUS_NOT_IMPLEMENTED;
          }
          if ( v91 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v92 = 98;
          goto LABEL_799;
        }
        if ( !Size_4 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( Length != 40 )
        {
          if ( a6 )
          {
            *a6 = 40;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        BootGraphicsInformation = VfGetVerifierInformationEx(a4);
        v93 = ((BootGraphicsInformation >> 31) & 0xFFFFFFD8) + 40;
LABEL_578:
        Size = v93;
        goto LABEL_953;
      }
      v92 = 99;
LABEL_799:
      PageFileInformation = IoQuerySystemDeviceName(v92, a4, Length, &Size);
      goto LABEL_949;
    }
    if ( a1 <= 114 )
    {
      if ( a1 == 114 )
      {
LABEL_469:
        if ( Length != 64 )
        {
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        SystemBasicInformation = ExpGetSystemBasicInformation(a4);
        goto LABEL_473;
      }
      if ( a1 <= 106 )
      {
        if ( a1 == 106 )
        {
          BootGraphicsInformation = STATUS_INVALID_INFO_CLASS;
          goto LABEL_953;
        }
        v94 = a1 - 100;
        if ( v94 )
        {
          v95 = v94 - 1;
          if ( !v95 )
          {
            PageFileInformation = ExpQueryNumaProximityNode((unsigned int *)a4, Length, &Size);
            goto LABEL_949;
          }
          v96 = v95 - 1;
          if ( !v96 )
          {
            if ( Length < 0x1B0 )
            {
              if ( a6 )
              {
                *a6 = 432;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v103 = (__int128 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
            ExAcquireTimeRefreshLockShared();
            p_Src = &Src;
            v105 = 3LL;
            v106 = 3LL;
            do
            {
              *p_Src = *v103;
              p_Src[1] = v103[1];
              p_Src[2] = v103[2];
              p_Src[3] = v103[3];
              p_Src[4] = v103[4];
              p_Src[5] = v103[5];
              p_Src[6] = v103[6];
              p_Src += 8;
              *(p_Src - 1) = v103[7];
              v103 += 8;
              --v106;
            }
            while ( v106 );
            *p_Src = *v103;
            p_Src[1] = v103[1];
            p_Src[2] = v103[2];
            ExReleaseTimeRefreshLockShared();
            v107 = &Src;
            do
            {
              *(_OWORD *)a4 = *v107;
              *(_OWORD *)(a4 + 16) = v107[1];
              *(_OWORD *)(a4 + 32) = v107[2];
              *(_OWORD *)(a4 + 48) = v107[3];
              *(_OWORD *)(a4 + 64) = v107[4];
              *(_OWORD *)(a4 + 80) = v107[5];
              *(_OWORD *)(a4 + 96) = v107[6];
              a4 += 128LL;
              *(_OWORD *)(a4 - 16) = v107[7];
              v107 += 8;
              --v105;
            }
            while ( v105 );
            *(_OWORD *)a4 = *v107;
            *(_OWORD *)(a4 + 16) = v107[1];
            *(_OWORD *)(a4 + 32) = v107[2];
            Size = 432;
            goto LABEL_234;
          }
          v97 = v96 - 1;
          if ( !v97 )
          {
            PageFileInformation = SeCodeIntegrityQueryInformation(a4, Length, (__int64)&Size);
            goto LABEL_949;
          }
          if ( v97 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          BootGraphicsInformation = guard_dispatch_icall_no_overrides(23LL, 0LL, 0LL, &NumberOfBytes);
          if ( BootGraphicsInformation == STATUS_INFO_LENGTH_MISMATCH )
          {
            if ( Length >= NumberOfBytes && a4 )
            {
              v98 = Size_4;
              if ( Size_4 )
              {
                v99 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                                    POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                                                    NumberOfBytes,
                                                                    'ofnI');
                Information = v99;
                if ( !v99 )
                {
                  goto LABEL_438;
                }
              }
              else
              {
                v99 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)a4;
                Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)a4;
              }
              v100 = guard_dispatch_icall_no_overrides(23LL, NumberOfBytes, v99, &Size);
              BootGraphicsInformation = v100;
              if ( !v98 )
              {
                goto LABEL_953;
              }
              if ( v100 < 0 )
              {
                goto LABEL_422;
              }
LABEL_421:
              memmove((void *)a4, v99, Size);
LABEL_422:
              v101 = 1868983881;
              p_Count = (unsigned __int64 *)v99;
              goto LABEL_443;
            }
            goto LABEL_423;
          }
LABEL_321:
          BootGraphicsInformation = STATUS_NOT_SUPPORTED;
          goto LABEL_953;
        }
        WORD4(v239) = v13;
        *(_QWORD *)&v239 = KeQueryGroupAffinity(v13);
        v217 = __popcnt(v239);
        BootGraphicsInformation = PpmCapturePerformanceDistribution(0LL, 0, v217, (__int64)&v239, &NumberOfBytes);
        if ( BootGraphicsInformation != STATUS_INFO_LENGTH_MISMATCH )
        {
          goto LABEL_953;
        }
        v93 = NumberOfBytes;
        if ( NumberOfBytes > Length )
        {
          BootGraphicsInformation = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_578;
        }
        v108 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'tMPP');
        Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v108;
        if ( !v108 )
        {
LABEL_438:
          BootGraphicsInformation = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_953;
        }
        BootGraphicsInformation = PpmCapturePerformanceDistribution(
                                    (unsigned __int64)v108,
                                    NumberOfBytes,
                                    v217,
                                    (__int64)&v239,
                                    &Size);
        if ( BootGraphicsInformation >= 0 )
        {
          memmove((void *)a4, v108, Size);
        }
        v101 = 1951223888;
LABEL_442:
        p_Count = (unsigned __int64 *)&v108->Count;
        goto LABEL_443;
      }
      if ( a1 != 107 )
      {
        if ( a1 != 108 )
        {
          switch ( a1 )
          {
            case 'm':
              PageFileInformation = SmQueryStoreInformation((unsigned int)(a1 - 109), a4, Length, Size_4, &Size);
              break;
            case 'p':
              PageFileInformation = IoQueryVhdBootInformation((unsigned int)(a1 - 112), (void *)a4, Length, &Size);
              break;
            case 'q':
              PageFileInformation = PsQueryCpuQuotaInformation((_DWORD *)a4, Length, Size_4, &Size);
              break;
            default:
              return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_949;
        }
        v109 = 8 * v12;
        Size = 8 * v12;
        if ( Length >= 8 )
        {
          v110 = Length < v109;
          if ( Length < v109 )
          {
            LODWORD(v12) = Length >> 3;
            v213 = Length >> 3;
            v110 = Length < v109;
          }
          v83 = v110 ? 0xC0000004 : 0;
          v219 = (_QWORD *)a4;
          v111 = 0;
          while ( 1 )
          {
            v207 = v111;
            if ( v111 >= (unsigned int)v12 )
            {
              break;
            }
            ProcNumber.Group = v13;
            ProcNumber.Number = v111;
            ProcNumber.Reserved = 0;
            v112 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber)) + 34680LL);
            v113 = v219;
            *v219 = v112;
            v219 = v113 + 1;
            v111 = v207 + 1;
            v13 = NumberOfBytes_4;
            LODWORD(v12) = v213;
          }
          goto LABEL_382;
        }
LABEL_383:
        BootGraphicsInformation = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_953;
      }
      goto LABEL_459;
    }
    if ( a1 <= 120 )
    {
      switch ( a1 )
      {
        case 'x':
          goto LABEL_494;
        case 's':
          if ( !v16 )
          {
            Size = 8;
            if ( Length >= 8 )
            {
              *(_DWORD *)a4 = DbgkErrorPortStartTimeout;
              *(_DWORD *)(a4 + 4) = DbgkErrorPortCommTimeout;
              goto LABEL_953;
            }
          }
          goto LABEL_290;
        case 't':
          PageFileInformation = IoQueryLowPriorityIoInformation(64LL, (_DWORD *)a4, Length, &Size);
          goto LABEL_949;
        case 'u':
          Size = 1096;
          if ( Length == 1096 )
          {
            if ( Size_4 )
            {
              return STATUS_ACCESS_DENIED;
            }
            PageFileInformation = ExQueryBootEntropyInformation(a4);
            goto LABEL_949;
          }
          goto LABEL_290;
      }
      if ( a1 != 118 )
      {
        goto LABEL_494;
      }
      if ( !Size_4 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      if ( Length < 0x110 )
      {
        if ( a6 )
        {
          *a6 = 272;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v56 = 1;
LABEL_271:
      PageFileInformation = VfGetVerifierInformation((void *)a4, Length, &Size, v56);
      goto LABEL_949;
    }
    v116 = a1 - 121;
    if ( !v116 )
    {
      Size = 4 * (unsigned __int16)KeNumberNodes;
      if ( Length >= Size )
      {
        v207 = 0;
        v126 = 0;
        v127 = 0;
        v128 = 0;
        v129 = 0;
        while ( v126 < (unsigned __int16)KeNumberNodes )
        {
          *(_DWORD *)(a4 + 4LL * v127) = *((_DWORD *)KeNodeDistance
                                         + v129
                                         + (unsigned __int16)KeNumberNodes * (unsigned int)v216);
          v126 = v128 + 1;
          v129 = v128 + 1;
          v207 = v128 + 1;
          v127 = ++v128;
        }
        goto LABEL_953;
      }
      goto LABEL_290;
    }
    v117 = v116 - 1;
    if ( v117 )
    {
      v118 = v117 - 1;
      if ( !v118 )
      {
        v8 = 32;
        if ( Length != 32 )
        {
          if ( a6 )
          {
            *a6 = 32;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v119 = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
        *(_QWORD *)&Src = MmGetAvailablePages(v119);
        *((_QWORD *)&Src + 1) = MmGetTotalCommittedPages(v120);
        *(_QWORD *)&v244 = MmGetTotalCommitLimit(v121);
        PeakCommitment = MmGetPeakCommitment(v122);
        *((_QWORD *)&v244 + 1) = PeakCommitment;
        if ( PeakCommitment < *((_QWORD *)&Src + 1) )
        {
          PeakCommitment = *((_QWORD *)&Src + 1);
        }
        *((_QWORD *)&v244 + 1) = PeakCommitment;
        *(_OWORD *)a4 = Src;
        *(_OWORD *)(a4 + 16) = v244;
        goto LABEL_518;
      }
      if ( v118 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      Size = 12;
      if ( Length < 4 )
      {
        goto LABEL_290;
      }
      v241 = *(_DWORD *)a4;
      if ( v241 == 1 )
      {
        if ( Length >= 0xC )
        {
          *(_DWORD *)(a4 + 8) = 0;
          *(_DWORD *)(a4 + 4) = 0;
          *(_DWORD *)(a4 + 8) = 1;
          *(_DWORD *)(a4 + 4) = 1;
          if ( SharedUserData.QpcBypassEnabled )
          {
            *(_DWORD *)(a4 + 4) &= ~1u;
          }
          goto LABEL_953;
        }
        goto LABEL_290;
      }
      goto LABEL_321;
    }
    Size = 8;
    if ( Length != 8 || !a4 )
    {
      goto LABEL_290;
    }
    v108 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 8uLL, 'ofnI');
    Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v108;
    if ( !v108 )
    {
      goto LABEL_438;
    }
    BootGraphicsInformation = guard_dispatch_icall_no_overrides(26LL, 8LL, v108, &Size);
    if ( BootGraphicsInformation >= 0 )
    {
      *(_DWORD *)a4 = *(_DWORD *)&v108->Count;
      v124 = *(_DWORD *)(a4 + 4) ^ (v108->Reserved ^ *(_DWORD *)(a4 + 4)) & 1;
      *(_DWORD *)(a4 + 4) = v124;
      v125 = v124 ^ (v108->Reserved ^ v124) & 2;
      *(_DWORD *)(a4 + 4) = v125;
      *(_DWORD *)(a4 + 4) = v125 ^ (v108->Reserved ^ v125) & 4;
    }
LABEL_524:
    v101 = 1868983881;
    goto LABEL_442;
  }
  if ( a1 == 64 )
  {
    if ( Length < 0x38 )
    {
      if ( a6 )
      {
        *a6 = 56;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( (a4 & 7) == 0 )
    {
      if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
      {
        SystemPlatformBinary = ExpGetHandleInformationEx(HIDWORD(v211), a4, Length, &Size);
        v27 = 5;
        goto LABEL_134;
      }
      return STATUS_ACCESS_DENIED;
    }
    return STATUS_DATATYPE_MISALIGNMENT;
  }
  if ( a1 <= 25 )
  {
    if ( a1 == 25 )
    {
      return STATUS_NOT_IMPLEMENTED;
    }
    if ( a1 <= 12 )
    {
      if ( a1 == 12 )
      {
        if ( Length < 0x38 )
        {
          if ( a6 )
          {
            *a6 = 56;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
        {
          SystemPlatformBinary = ExpGetLockInformation(SHIDWORD(v211), a4, Length, &Size);
          v27 = 2;
          goto LABEL_134;
        }
        return STATUS_ACCESS_DENIED;
      }
      if ( a1 <= 6 )
      {
        if ( a1 != 6 )
        {
          if ( a1 )
          {
            if ( a1 != 1 )
            {
              if ( a1 == 2 )
              {
                if ( Length < 0x138 )
                {
                  if ( a6 )
                  {
                    *a6 = 376;
                  }
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                v24 = 376;
                if ( Length <= 0x178 )
                {
                  v24 = Length;
                }
                ExpQuerySystemPerformanceInformation(v12, (void *)a4, v24);
                Size = v24;
                goto LABEL_953;
              }
              if ( a1 != 3 )
              {
                if ( a1 != 4 )
                {
                  v22 = a1 == 5;
                  goto LABEL_258;
                }
                return STATUS_NOT_IMPLEMENTED;
              }
              if ( Length > 0x30 )
              {
                if ( a6 )
                {
                  *a6 = 48;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              KeQueryBootTimeValues((_QWORD *)&Src + 1, (LARGE_INTEGER *)&Src, &v245);
              v23 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
              *(_QWORD *)&v244 = *(_QWORD *)(v23 + 440);
              DWORD2(v244) = *(_DWORD *)(v23 + 432);
              *((_QWORD *)&v245 + 1) = SharedUserData.InterruptTimeBias;
              memmove((void *)a4, &Src, Length);
              goto LABEL_116;
            }
            if ( Length < 0xC )
            {
              if ( a6 )
              {
                *a6 = 12;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            SystemProcessorInformation = ExpGetSystemProcessorInformation(a4);
LABEL_127:
            BootGraphicsInformation = SystemProcessorInformation;
            Size = 12;
            goto LABEL_953;
          }
          goto LABEL_469;
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( a1 != 7 )
      {
        if ( a1 != 8 )
        {
          if ( a1 != 9 )
          {
            if ( a1 == 10 )
            {
              return STATUS_NOT_IMPLEMENTED;
            }
            if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
            {
              SystemPlatformBinary = ExpQueryModuleInformation(SHIDWORD(v211), (_DWORD *)a4, Length, (int *)&Size);
              v27 = 0;
LABEL_134:
              BootGraphicsInformation = SystemPlatformBinary;
              EtwTiLogSyscallUsage(SystemPlatformBinary, v27);
              goto LABEL_953;
            }
            return STATUS_ACCESS_DENIED;
          }
          if ( Length != 4 )
          {
            if ( a6 )
            {
              *a6 = 4;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_DWORD *)a4 = NtGlobalFlag;
LABEL_139:
          Size = 4;
          goto LABEL_953;
        }
        goto LABEL_567;
      }
      if ( Length != 24 )
      {
        if ( a6 )
        {
          *a6 = 24;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_DWORD *)a4 = dword_140FD9838;
      *(_QWORD *)(a4 + 4) = qword_140FD983C;
      *(_DWORD *)(a4 + 12) = qword_140FD9844;
      *(_QWORD *)(a4 + 16) = qword_140FD984C;
LABEL_761:
      Size = 24;
      goto LABEL_953;
    }
    if ( a1 <= 18 )
    {
      if ( a1 != 18 )
      {
        v28 = a1 - 13;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( v31 )
              {
                if ( v31 == 1 )
                {
                  if ( Length < 0x40 )
                  {
                    if ( a6 )
                    {
                      *a6 = 64;
                    }
                    return STATUS_INFO_LENGTH_MISMATCH;
                  }
                  if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
                  {
                    SystemPlatformBinary = ExpGetObjectInformation(SHIDWORD(v211), a4, Length, &Size);
                    v27 = 6;
                    goto LABEL_134;
                  }
                  return STATUS_ACCESS_DENIED;
                }
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( Length < 0x20 )
              {
                if ( a6 )
                {
                  *a6 = 32;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( (a4 & 7) == 0 )
              {
                if ( !(unsigned int)ExIsRestrictedCaller(Size_4, (_DWORD *)&v211 + 1) )
                {
                  SystemPlatformBinary = ExpGetHandleInformation(HIDWORD(v211), a4, Length, &Size);
                  v27 = 4;
                  goto LABEL_134;
                }
                return STATUS_ACCESS_DENIED;
              }
              return STATUS_DATATYPE_MISALIGNMENT;
            }
          }
        }
LABEL_167:
        BootGraphicsInformation = STATUS_NOT_IMPLEMENTED;
        goto LABEL_953;
      }
      goto LABEL_592;
    }
    if ( a1 == 19 )
    {
      goto LABEL_167;
    }
    if ( a1 != 21 )
    {
      if ( a1 != 22 )
      {
        if ( a1 != 23 )
        {
          if ( a1 != 24 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( Length != 20 )
          {
            if ( a6 )
            {
              *a6 = 20;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_DWORD *)(a4 + 4) = KiMaximumDpcQueueDepth;
          *(_DWORD *)(a4 + 8) = KiMinimumDpcRate;
          *(_DWORD *)(a4 + 12) = KiAdjustDpcThreshold;
          *(_DWORD *)(a4 + 16) = KiIdealDpcRate;
LABEL_178:
          Size = 20;
          goto LABEL_953;
        }
        Size = 24 * v12;
        if ( Length < 24 * (int)v12 )
        {
          if ( a6 )
          {
            *a6 = 24 * v12;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v32 = 0;
        v207 = 0;
        while ( 1 )
        {
          v219 = (_QWORD *)a4;
          if ( v32 >= (unsigned int)v12 )
          {
            break;
          }
          ProcNumber.Group = v13;
          ProcNumber.Number = v32;
          ProcNumber.Reserved = 0;
          v33 = (_DWORD *)*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber));
          *(_DWORD *)a4 = v33[2895];
          *(_DWORD *)(a4 + 4) = v33[3607];
          *(_DWORD *)(a4 + 8) = v33[3627];
          *(_DWORD *)(a4 + 12) = KeTimeIncrement;
          *(_DWORD *)(a4 + 16) = 0;
          *(_DWORD *)(a4 + 20) = 0;
          a4 += 24LL;
          v207 = ++v32;
          LODWORD(v12) = v213;
          v13 = Relationship_low;
        }
LABEL_234:
        BootGraphicsInformation = 0;
        goto LABEL_953;
      }
      if ( Length < 0x30 )
      {
        if ( a6 )
        {
          *a6 = 48;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      PageFileInformation = ExGetPoolTagInfo((_DWORD *)a4, Length, (int *)&Size);
LABEL_949:
      BootGraphicsInformation = PageFileInformation;
      goto LABEL_953;
    }
LABEL_494:
    if ( Length < 0x40 )
    {
      if ( a6 )
      {
        *a6 = 64;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( a1 != 119 )
    {
      if ( a1 == 120 )
      {
        v9 = 3;
      }
      v8 = v9;
    }
    MmQuerySystemWorkingSetInformation(v8, &Src);
    *(_OWORD *)a4 = Src;
    *(_DWORD *)(a4 + 16) = v244;
    v207 = 64;
    *(_QWORD *)(a4 + 24) = *((_QWORD *)&v244 + 1);
    *(_OWORD *)(a4 + 32) = v245;
    *(_OWORD *)(a4 + 48) = v246;
    goto LABEL_474;
  }
  if ( a1 <= 50 )
  {
    if ( a1 != 50 )
    {
      if ( a1 <= 36 )
      {
        if ( a1 == 36 )
        {
          v8 = 48;
          if ( Length < 0x30 )
          {
            if ( a6 )
            {
              *a6 = 48;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v45 = 0;
          if ( (_DWORD)v12 )
          {
            v46 = &KiProcessorBlock;
            v47 = (unsigned int)v12;
            v207 = v12;
            do
            {
              v45 += *(_DWORD *)(*(_QWORD *)v46 + 11580LL);
              v46 += 2;
              --v47;
            }
            while ( v47 );
          }
          *(_DWORD *)a4 = v45;
          *(_DWORD *)(a4 + 4) = KeThreadSwitchCounters;
          *(_DWORD *)(a4 + 8) = dword_140F23728;
          *(_DWORD *)(a4 + 12) = dword_140F23724;
          *(_DWORD *)(a4 + 16) = dword_140F2372C;
          *(_DWORD *)(a4 + 20) = dword_140F23730;
          *(_DWORD *)(a4 + 24) = dword_140F23738;
          *(_DWORD *)(a4 + 28) = dword_140F23734;
          *(_DWORD *)(a4 + 32) = dword_140F2373C;
          *(_DWORD *)(a4 + 36) = dword_140F23740;
          *(_DWORD *)(a4 + 40) = dword_140F23744;
          *(_DWORD *)(a4 + 44) = dword_140F23748;
        }
        else
        {
          v35 = a1 - 28;
          if ( !v35 )
          {
            if ( Length != 12 && Length != 24 )
            {
              if ( a6 )
              {
                *a6 = 12;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            ExAcquireTimeRefreshLockShared();
            v43 = KeTimeAdjustmentFrequency;
            v44 = KeTimeSynchronization;
            ExReleaseTimeRefreshLockShared();
            if ( Length == 24 )
            {
              *(_QWORD *)a4 = v43;
              *(_QWORD *)(a4 + 8) = SharedUserData.QpcFrequency;
              *(_BYTE *)(a4 + 16) = v44;
            }
            else
            {
              *(_DWORD *)a4 = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v43;
              *(_DWORD *)(a4 + 4) = KeMaximumIncrement;
              *(_BYTE *)(a4 + 8) = v44;
            }
LABEL_116:
            Size = Length;
LABEL_953:
            if ( a6 )
            {
              *a6 = Size;
            }
            return BootGraphicsInformation;
          }
          v36 = v35 - 1;
          if ( !v36 )
          {
            return STATUS_NOT_IMPLEMENTED;
          }
          v37 = v36 - 2;
          if ( !v37 )
          {
            PageFileInformation = EtwQueryPerformanceTraceInformation(a4, Length, Size_4, &Size);
            goto LABEL_949;
          }
          v38 = v37 - 2;
          if ( !v38 )
          {
            if ( Length < 0x10 )
            {
              if ( a6 )
              {
                *a6 = 16;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            Size = 16;
            v39 = 0;
            v40 = 0;
            if ( (_DWORD)v12 )
            {
              v41 = &KiProcessorBlock;
              v42 = (unsigned int)v12;
              v207 = v12;
              do
              {
                v39 += *(_DWORD *)(*(_QWORD *)v41 + 35768LL);
                v40 += *(_DWORD *)(*(_QWORD *)v41 + 34416LL);
                v41 += 2;
                --v42;
              }
              while ( v42 );
            }
            *(_DWORD *)a4 = v39;
            *(_DWORD *)(a4 + 4) = v40;
            *(_DWORD *)(a4 + 8) = 0;
            *(_DWORD *)(a4 + 12) = 0;
            goto LABEL_953;
          }
          if ( v38 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( Length < 2 )
          {
            if ( a6 )
            {
              *a6 = 2;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_BYTE *)a4 = (_BYTE)KdDebuggerEnabled;
          *(_BYTE *)(a4 + 1) = (_BYTE)KdDebuggerNotPresent;
        }
LABEL_518:
        Size = v8;
        goto LABEL_953;
      }
      v48 = a1 - 37;
      if ( !v48 )
      {
        if ( Length < 0x10 )
        {
          if ( a6 )
          {
            *a6 = 16;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        BootGraphicsInformation = CmQueryRegistryQuotaInformation(a4);
        Size = 16;
        goto LABEL_953;
      }
      v49 = v48 - 5;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( !v51 )
          {
            if ( Length < 0xAC )
            {
              if ( a6 )
              {
                *a6 = 172;
              }
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v52 = (__int128 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
            ExAcquireTimeRefreshLockShared();
            Src = *v52;
            v244 = v52[1];
            v245 = v52[2];
            v246 = v52[3];
            v247 = v52[4];
            v248 = v52[5];
            v249 = v52[6];
            v250 = v52[7];
            v52 += 8;
            v251 = *v52;
            v252 = v52[1];
            v253 = *((_QWORD *)v52 + 4);
            v254 = *((_DWORD *)v52 + 10);
            ExReleaseTimeRefreshLockShared();
            *(_OWORD *)a4 = Src;
            *(_OWORD *)(a4 + 16) = v244;
            *(_OWORD *)(a4 + 32) = v245;
            *(_OWORD *)(a4 + 48) = v246;
            *(_OWORD *)(a4 + 64) = v247;
            *(_OWORD *)(a4 + 80) = v248;
            *(_OWORD *)(a4 + 96) = v249;
            v53 = a4 + 128;
            *(_OWORD *)(v53 - 16) = v250;
            *(_OWORD *)v53 = v251;
            *(_OWORD *)(v53 + 16) = v252;
            *(_QWORD *)(v53 + 32) = v253;
            *(_DWORD *)(v53 + 40) = v254;
            Size = 172;
            goto LABEL_234;
          }
          if ( v51 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          PageFileInformation = ExpGetLookasideInformation(a4, Length, &Size);
        }
        else
        {
          if ( Length < 0x18 )
          {
            if ( a6 )
            {
              *a6 = 24;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          Size = Length;
          PageFileInformation = ExpQueryLegacyDriverInformation(a4, &Size);
        }
        goto LABEL_949;
      }
      Size = 48 * v12;
      if ( Length >= 48 * (int)v12 )
      {
        for ( m = 0; ; ++m )
        {
          v207 = m;
          v219 = (_QWORD *)a4;
          if ( m >= (unsigned int)v12 )
          {
            break;
          }
          ProcNumber.Group = v13;
          ProcNumber.Number = m;
          ProcNumber.Reserved = 0;
          PoGetIdleTimes(&ProcNumber, (__int64)&Src, 0LL);
          *(_OWORD *)a4 = Src;
          *(_OWORD *)(a4 + 16) = v244;
          *(_OWORD *)(a4 + 32) = v245;
          a4 += 48LL;
          LODWORD(v12) = v213;
          v13 = Relationship_low;
        }
        goto LABEL_953;
      }
      goto LABEL_290;
    }
    if ( Length != 8 )
    {
      if ( a6 )
      {
        *a6 = 8;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    *(_QWORD *)a4 = 0xFFFF800000000000uLL;
LABEL_836:
    Size = 8;
    goto LABEL_953;
  }
  if ( a1 <= 58 )
  {
    if ( a1 == 58 )
    {
      if ( Length < 4 )
      {
        if ( a6 )
        {
          *a6 = 4;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      *(_DWORD *)a4 = KeGetRecommendedSharedDataAlignment();
      goto LABEL_139;
    }
    if ( a1 != 51 )
    {
      if ( a1 == 53 )
      {
        if ( Length < 0x10 )
        {
          if ( a6 )
          {
            *a6 = 16;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v227 = *(_DWORD *)a4;
        v242 = *(volatile void **)(a4 + 8);
        v240 = *(_DWORD *)(a4 + 4);
        ProbeForWrite(v242, v240, 4u);
        PageFileInformation = ExpGetProcessInformation((__int64)v242, v240, &Size, &v227, 5);
      }
      else if ( a1 == 55 )
      {
        PageFileInformation = ExpQueryNumaProcessorMap((_DWORD *)a4, Length, &Size);
      }
      else
      {
        v55 = (unsigned int)(a1 - 56);
        if ( a1 != 56 )
        {
          v22 = (_DWORD)v55 == 1;
LABEL_258:
          if ( !v22 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_943;
        }
        PageFileInformation = PfSnQueryPrefetcherInformation(v55, (__int128 *)a4, Length, Size_4, &Size);
      }
      goto LABEL_949;
    }
    if ( !Size_4 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( Length < 0x90 )
    {
      if ( a6 )
      {
        *a6 = 144;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v56 = 0;
    goto LABEL_271;
  }
  v57 = a1 - 59;
  if ( v57 )
  {
    v58 = v57 - 1;
    if ( !v58 )
    {
      PageFileInformation = ExpQueryNumaAvailableMemory(a4);
      goto LABEL_949;
    }
    v59 = v58 - 1;
    if ( v59 )
    {
      v60 = v59 - 1;
      if ( !v60 )
      {
        if ( Length != 64 )
        {
          if ( a6 )
          {
            *a6 = 64;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        SystemBasicInformation = ExpGetSystemEmulationBasicInformation(a4);
LABEL_473:
        BootGraphicsInformation = SystemBasicInformation;
LABEL_474:
        Size = 64;
        goto LABEL_953;
      }
      if ( v60 == 1 )
      {
        if ( Length < 0xC )
        {
          if ( a6 )
          {
            *a6 = 12;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        SystemProcessorInformation = ExpGetSystemEmulationProcessorInformation(a4);
        goto LABEL_127;
      }
      return STATUS_INVALID_INFO_CLASS;
    }
    Size = 80 * v12;
    if ( Length >= 80 * (int)v12 )
    {
      v219 = (_QWORD *)a4;
      v62 = 0;
      v207 = 0;
      while ( v62 < (unsigned int)v12 )
      {
        ProcNumber.Group = v13;
        ProcNumber.Number = v62;
        ProcNumber.Reserved = 0;
        v215 = (unsigned int *)*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(&ProcNumber));
        PoGetPerfStateAndParkingInfo(&ProcNumber, (__int64)&Src, 0LL, &v234);
        memset_0((void *)a4, 0, 0x50uLL);
        v63 = KeMaximumIncrement;
        v64 = v215;
        *(_QWORD *)(a4 + 40) = KeMaximumIncrement * (unsigned __int64)(v215[8593] + v215[8594]);
        *(_QWORD *)(a4 + 48) = v63 * *(unsigned int *)(*((_QWORD *)v64 + 3) + 652LL);
        if ( BYTE12(v244) )
        {
          *(_BYTE *)a4 = BYTE8(Src);
          *(_BYTE *)(a4 + 7) = BYTE12(Src);
          *(_BYTE *)(a4 + 8) = v244;
          *(_DWORD *)(a4 + 12) = 1;
        }
        *(_QWORD *)(a4 + 72) = v234;
        a4 += 80LL;
        v219 = (_QWORD *)a4;
        v207 = ++v62;
        LODWORD(v12) = v213;
        v13 = Relationship_low;
      }
      goto LABEL_953;
    }
    goto LABEL_290;
  }
  if ( Length != 4 )
  {
    if ( a6 )
    {
      *a6 = 4;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( SharedUserData.ComPlusPackage != -1
    || (result = ExpReadComPlusPackage(), BootGraphicsInformation = result, result >= 0) )
  {
    *(_DWORD *)a4 = SharedUserData.ComPlusPackage;
    goto LABEL_139;
  }
  return result;
}
