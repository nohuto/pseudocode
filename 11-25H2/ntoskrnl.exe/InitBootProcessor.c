/*
 * XREFs of InitBootProcessor
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _strupr
 *     atol
 *     BootApplicationPersistentDataInitialize
 *     CmFcInitSystem1
 *     CmpGetSystemControlValues
 *     DbgBreakPointWithStatus
 *     DbgkInitialize
 *     EtwInitialize
 *     ExAllocatePool2
 *     ExBurnMemory
 *     ExFreePoolWithTag
 *     ExInitSystem
 *     ExpInitLicensing
 *     ExPreInitializeNls
 *     HalInitializeBios
 *     HalInitSystem
 *     HalQueryMaximumProcessorCount
 *     HeadlessInit
 *     HvlPhase1Initialize
 *     InbvDriverInitialize
 *     InitializeDynamicPartitioningPolicy
 *     IoAddTriageDumpDataBlock
 *     IpmiHwInitializeContext
 *     KeAdjustInterruptTime
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitializeXSaveStructures
 *     KeInitSystem
 *     KeNumaInitialize
 *     KeQueryPerformanceCounter
 *     KeSetPagePrivilege
 *     LdrAccessResource
 *     LdrFindResource_U
 *     memmove
 *     memset_0
 *     MiEnumerateSystemImages
 *     MmInitSystem
 *     ObInitSystem
 *     PpInitSystem
 *     PsInitializeQuotaSystem
 *     PsInitializeWin32kKernelExports
 *     PsInitializeWin32kServiceTable
 *     PsInitSystem
 *     RtlAnsiStringToUnicodeString
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlNlsInitState
 *     RtlpInitializeStackTraceDatabase
 *     RtlStringCbCatExA
 *     RtlStringCbPrintfA
 *     RtlStringCopyWorkerA
 *     RtlStringExValidateDestA
 *     SeInitSystem
 *     strstr
 *     VerifierInitSystem
 *     VmInitSystem
 *     VslGetNestedPageProtectionFlags
 *     WheaInitializeServices
 *     WheaSelLogCheckPoint
 *     WheaSelLogSetNtSchedulerAvailability
 */

__int64 __fastcall InitBootProcessor(unsigned int *a1)
{
  ULONG_PTR v2; // rdx
  unsigned int *v3; // rcx
  ULONG_PTR v4; // rax
  unsigned int *v5; // rsi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  char *v8; // rsi
  char *v9; // rax
  char *v10; // rax
  unsigned __int64 v11; // rdx
  ULONG_PTR v12; // rax
  unsigned int *v13; // rdx
  ULONG_PTR v14; // r8
  ULONG_PTR v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 ***v19; // rax
  __int64 **v20; // rsi
  __int64 v21; // rdx
  int v22; // r9d
  __int64 v23; // r10
  ULONG v24; // r8d
  unsigned int v25; // r8d
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  _DWORD *v36; // rax
  int inited; // eax
  size_t v38; // r12
  PVOID Pool2; // rax
  void *v40; // r15
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // r8
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rax
  size_t v46; // r8
  NTSTATUS Message; // eax
  NTSTATUS v48; // eax
  size_t v49; // rdx
  const char *v50; // r8
  NTSTATUS v51; // eax
  NTSTATUS v52; // eax
  NTSTATUS v53; // r8d
  __int16 v54; // cx
  NTSTATUS v55; // eax
  NTSTATUS v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  PVOID v61; // rax
  void *v62; // rdi
  PVOID v63; // rax
  int v64; // eax
  size_t BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+28h] [rbp-E0h]
  int dwFlags; // [rsp+30h] [rbp-D8h]
  ULONG ResourceLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  size_t pcbRemaining; // [rsp+40h] [rbp-C8h] BYREF
  PVOID ResourceBuffer[3]; // [rsp+48h] [rbp-C0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+60h] [rbp-A8h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageEntry; // [rsp+68h] [rbp-A0h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+70h] [rbp-98h] BYREF
  size_t pcchNewDestLength; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v76[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v77; // [rsp+90h] [rbp-78h]
  __int64 v78; // [rsp+A0h] [rbp-68h]
  __int128 v79; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 ResourcePath[4]; // [rsp+B8h] [rbp-50h] BYREF
  CHAR SourceString[64]; // [rsp+D8h] [rbp-30h] BYREF
  char pszDest[256]; // [rsp+118h] [rbp+10h] BYREF

  dword_140FD18F4 = -1;
  qword_140FD0E08 = (__int64)&PspTimeZoneStateBuffer;
  dword_140FD0E3C = 259;
  word_140FD0D48 = -535;
  dword_140FD0E38 = 1;
  word_140FD0D88 = -535;
  dword_140FD0E78 = (unsigned __int16)NtBuildNumber;
  v2 = *a1;
  MessageEntry = 0LL;
  ResourceDataEntry = 0LL;
  pcbRemaining = 0LL;
  *(_OWORD *)&ResourceBuffer[1] = 0LL;
  if ( __PAIR64__(a1[1], v2) != 10 || a1[2] != 368 )
  {
    v4 = 0LL;
    goto LABEL_128;
  }
  v3 = (unsigned int *)*((_QWORD *)a1 + 30);
  v4 = *v3;
  if ( (_DWORD)v4 != 4400 || v3[746] != 167772176 )
  {
LABEL_128:
    KeBugCheckEx(0x100u, v2, a1[1], a1[2], v4);
  }
  *(_DWORD *)(MmWriteableSharedUserData + 708) = v3[725];
  ExpInitLicensing(PspHostSiloGlobals);
  RtlNlsInitState((__int64)PspHostSiloGlobals);
  if ( (VslGetNestedPageProtectionFlags(0LL) & 6) == 6 )
  {
    v5 = (unsigned int *)*((_QWORD *)a1 + 4);
    v79 = 0uLL;
    while ( v5 != a1 + 8 )
    {
      if ( v5[6] == 4 )
      {
        v6 = *((_QWORD *)v5 + 4);
        v7 = *((_QWORD *)v5 + 5) + v6 - 1;
        while ( v6 <= v7 )
        {
          KeSetPagePrivilege(v6++, 0LL, &v79, 0x10u);
        }
      }
      v5 = *(unsigned int **)v5;
    }
  }
  v8 = (char *)*((_QWORD *)a1 + 27);
  LODWORD(InitializationPhase) = 0;
  if ( v8 )
  {
    strupr(v8);
    v9 = strstr(v8, "BURNMEMORY");
    if ( v9 )
    {
      v10 = strstr(v9, "=");
      if ( v10 )
      {
        v11 = (__int64)atol(v10 + 1) << 8;
        if ( v11 )
        {
          ExBurnMemory((__int64)a1, v11);
        }
      }
    }
    if ( strstr(v8, "FORCEGROUPAWARE") )
    {
      KeForceGroupAwareness = 1;
    }
  }
  v12 = 0LL;
  v13 = (unsigned int *)*((_QWORD *)a1 + 4);
  while ( v13 != a1 + 8 )
  {
    v14 = *((_QWORD *)v13 + 4);
    v15 = *((_QWORD *)v13 + 5);
    if ( v14 < v12 )
    {
      KeBugCheckEx(0x31u, (ULONG_PTR)v13, v14, v15, v12);
    }
    v13 = *(unsigned int **)v13;
    v12 = v14 + v15;
  }
  v16 = *((_QWORD *)a1 + 28);
  if ( v16 )
  {
    InitNlsTableBase = *(_QWORD *)(v16 + 16);
    ExPreInitializeNls();
  }
  ExLeapSecondData = *(PVOID *)(*((_QWORD *)a1 + 30) + 2976LL);
  WheaInitializeServices();
  guard_dispatch_icall_no_overrides(HalIommuDispatch);
  qword_1410097F8 = __rdtsc();
  if ( !HalInitSystem((unsigned int)InitializationPhase, (__int64)a1) )
  {
    KeBugCheck(0x5Cu);
  }
  qword_141009800 = __rdtsc();
  KeInitializeClock((unsigned int)InitializationPhase, (__int64)a1);
  PsInitializeQuotaSystem(1);
  CmpGetSystemControlValues(*((_DWORD **)a1 + 21), v17, 0);
  v19 = (__int64 ***)(*((_QWORD *)a1 + 30) + 312LL);
  v20 = *v19;
  while ( v20 != (__int64 **)v19 )
  {
    if ( ((_DWORD)v20[3] & 0x40) != 0 )
    {
      CmpGetSystemControlValues(v20[4], v18, 1);
    }
    v20 = (__int64 **)*v20;
    v19 = (__int64 ***)(*((_QWORD *)a1 + 30) + 312LL);
  }
  CmFcInitSystem1();
  if ( !PopEnergyEstimationEnabled )
  {
    _interlockedbittestandreset(*(volatile signed __int32 **)(*(_QWORD *)&KiProcessorBlock + 24LL), 0x15u);
  }
  if ( !KeInitSystem(0LL, v21) )
  {
    KeBugCheckEx(0x31u, 0xFFFFFFFFC0000001uLL, 0xBuLL, 0LL, 0LL);
  }
  v22 = 0;
  v23 = 24LL;
  v24 = KeMaximumIncrement % 0x2710;
  do
  {
    v25 = 2 * v24;
    v26 = 2 * v22;
    v22 = (2 * v22) | 1;
    if ( v25 < 0x2710 )
    {
      v22 = v26;
    }
    v27 = v25;
    v24 = v25 - 10000;
    if ( v27 < 0x2710 )
    {
      v24 = v27;
    }
    --v23;
  }
  while ( v23 );
  ResourceBuffer[0] = 0LL;
  ExpTickCountMultiplier = v22 | ((KeMaximumIncrement / 0x2710) << 24);
  *(_DWORD *)(MmWriteableSharedUserData + 4) = ExpTickCountMultiplier;
  ResourceLength[0] = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 572) = 0;
  ResourcePath[0] = 11LL;
  ResourcePath[1] = 1LL;
  ResourcePath[2] = 0LL;
  if ( LdrFindResource_U((PVOID)0x140000000LL, ResourcePath, 3u, &ResourceDataEntry) >= 0
    && LdrAccessResource((PVOID)0x140000000LL, ResourceDataEntry, ResourceBuffer, ResourceLength) >= 0 )
  {
    KiBugCodeMessages = ResourceBuffer[0];
  }
  CmNtGlobalFlag2 &= 0x201Fu;
  *(_DWORD *)(MmWriteableSharedUserData + 600) = CmGlobalValidationRunlevel;
  *(_BYTE *)(MmWriteableSharedUserData + 651) = 1;
  v28 = CmNtSpBuildNumber & 0xFFF;
  HIWORD(CmNtCSDVersion) = 0;
  CmNtSpBuildNumber = v28;
  if ( CmNtCSDReleaseType )
  {
    CmNtCSDVersion |= v28 << 16;
  }
  if ( __PAIR64__(InitTickRolloverDelayLength, InitTickRolloverDelayType) != 0x400000004LL )
  {
    InitTickRolloverDelay = 0;
  }
  if ( InitTickRolloverDelay )
  {
    KeAdjustInterruptTime(10000LL * (unsigned int)-InitTickRolloverDelay, 1);
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 840) = KeQueryPerformanceCounter(0LL);
    KiSystemTimeErrorAccumulator = 0LL;
  }
  NtGlobalFlag |= CmNtGlobalFlag;
  NtGlobalFlag2 |= CmNtGlobalFlag2;
  *(_DWORD *)(MmWriteableSharedUserData + 960) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 964) = 1;
  *(_WORD *)(MmWriteableSharedUserData + 874) = 1;
  if ( !ExInitSystem(0LL) )
  {
LABEL_126:
    KeBugCheck(0x31u);
  }
  WheaIpmiContextLock = 0LL;
  v30 = *(_QWORD *)(*((_QWORD *)a1 + 30) + 3704LL);
  if ( v30 )
  {
    if ( (int)IpmiHwInitializeContext(v30, v29) >= 0 )
    {
      WheaSelLogSetNtSchedulerAvailability();
      v31 = *((_QWORD *)a1 + 30);
      if ( (*(_DWORD *)(v31 + 132) & 0x80000) != 0 )
      {
        WheaSelLogCheckPoint(5u, (*(_BYTE *)(v31 + 2648) & 4) != 0 ? 3 : 0);
      }
    }
  }
  KeNumaInitialize();
  VerifierInitSystem((__int64)a1);
  InitializeDynamicPartitioningPolicy(v32);
  KeInitializeXSaveStructures();
  *(_QWORD *)&KiSystemAvailableCpus.Count = 2097153LL;
  memset_0(&KiSystemAvailableCpus.8, 0, sizeof(KiSystemAvailableCpus.8));
  KiAvailableCpusSubscriptionLock = 0LL;
  qword_140F23318 = (__int64)&KiAvailableCpusSubscriptionList;
  KiAvailableCpusSubscriptionList = (__int64)&KiAvailableCpusSubscriptionList;
  EtwBootPerfData = KeQueryPerformanceCounter(0LL).QuadPart;
  MmInitSystem(0LL, (_RTL_RB_TREE *)a1, v33);
  qword_1410097A8 = KeQueryPerformanceCounter(0LL).QuadPart;
  v34 = 0LL;
  v35 = *((_QWORD *)a1 + 30);
  if ( v35 )
  {
    v36 = *(_DWORD **)(v35 + 2904);
    if ( v36 )
    {
      if ( (*v36 & 8) != 0 )
      {
        v34 = *(_QWORD *)(v35 + 4376);
      }
    }
  }
  SymCryptEntropyAccumulatorInit1(*(_QWORD *)&KiProcessorBlock + 37312LL, v34);
  EtwInitialize(0, (__int64)a1);
  KiHwPolicyDriverImageBase = 0LL;
  inited = VmInitSystem(0);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x31u, inited, 0x13uLL, 0LL, 0LL);
  }
  HalInitializeBios(0, a1);
  InbvDriverInitialize(0, (__int64)a1, 0);
  if ( KiBugCodeMessages )
  {
    v38 = ResourceLength[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResourceLength[0], 'cBiK');
    ResourceBuffer[0] = Pool2;
    v40 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheck(0x7Du);
    }
    memmove(Pool2, KiBugCodeMessages, v38);
    KiBugCodeMessages = v40;
  }
  if ( a1[3] < 2 )
  {
    IopAutoReboot = 0;
    KeBugCheckEx(0x196u, a1[3], 2uLL, 0LL, 0LL);
  }
  v76[1] = 0LL;
  v76[0] = a1;
  MiEnumerateSystemImages((__int64)InitLoadDebuggerSymbols, (__int64)v76, 0);
  if ( KdBreakAfterSymbolLoad )
  {
    DbgBreakPointWithStatus(1u);
  }
  KiHaltOnAddressFlags = ((unsigned int)HvlEnlightenments >> 28) & 4 | 1 | KiHaltOnAddressFlags & 0xF9 | (KeGetCurrentPrcb()->SchedulerAssist != 0LL ? 2 : 0);
  dword_140EFF310 = ((a1[66] & 1) != 0) + 1;
  *(_OWORD *)&ExpBootEnvironmentInformation = *(_OWORD *)(*((_QWORD *)a1 + 30) + 256LL);
  qword_140EFF318 = *(_QWORD *)(*((_QWORD *)a1 + 30) + 2648LL);
  IoAddTriageDumpDataBlock((__int64)&ExpBootEnvironmentInformation, (PVOID)0x20);
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v43 = KeKernelCetWrssEnabledScenarios;
    if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 && (_BYTE)KdDebuggerNotPresent && !BYTE1(KdDebuggerNotPresent) )
    {
      v43 = KeKernelCetWrssEnabledScenarios & 0xFD;
      BYTE2(Mm64BitPhysicalAddress) = 1;
      LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios & 0xFD;
    }
    v42 = 1698LL;
    v44 = __readmsr(0x6A2u);
    if ( v43 )
    {
      v45 = v44 | 2;
    }
    else
    {
      v45 = v44 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    v41 = HIDWORD(v45);
    __writemsr(0x6A2u, v45);
  }
  PsInitializeWin32kServiceTable(v42, v41);
  PsInitializeWin32kKernelExports();
  if ( (MiFlags & 0x40000) != 0 )
  {
    MiEnumerateSystemImages((__int64)MiProtectKernelCfgData, 0LL, 0);
  }
  HvlPhase1Initialize((__int64)a1);
  if ( **((_DWORD **)a1 + 30) >= 0x1130u )
  {
    HeadlessInit((__int64)a1);
  }
  BootApplicationPersistentDataInitialize((__int64)a1);
  *(_DWORD *)(MmWriteableSharedUserData + 692) = 2147418111;
  *(_DWORD *)(MmWriteableSharedUserData + 696) = 0x80000000;
  if ( !CmNtCSDVersion )
  {
    v53 = RtlStringExValidateDestA(pszDest, 0x100uLL, v46, 0);
    if ( v53 < 0 )
    {
      pszDest[0] = 0;
    }
    else
    {
      pcchNewDestLength = 0LL;
      v53 = RtlStringCopyWorkerA(pszDest, 0x100uLL, &pcchNewDestLength, &byte_140C7DC70, BugCheckParameter4);
      v54 = 256 - pcchNewDestLength;
      if ( ((v53 + 0x80000000) & 0x80000000) != 0 || v53 == STATUS_BUFFER_OVERFLOW )
      {
        pcbRemaining = 256 - pcchNewDestLength;
      }
      else
      {
        v54 = pcbRemaining;
      }
      if ( v53 >= 0 )
      {
        CmCSDVersionString.MaximumLength = 256 - v54;
        goto LABEL_102;
      }
    }
    KeBugCheckEx(0x31u, v53, 8uLL, 0LL, 0LL);
  }
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000087u, &MessageEntry);
  if ( Message < 0 )
  {
    KeBugCheckEx(0x31u, Message, 4uLL, 0LL, 0LL);
  }
  RtlInitAnsiString((PSTRING)&ResourceBuffer[1], (PCSZ)MessageEntry->Text);
  LOWORD(ResourceBuffer[1]) -= 2;
  dwFlags = (unsigned __int8)CmNtCSDVersion != 0 ? (unsigned __int8)CmNtCSDVersion + 64 : 0;
  LODWORD(BugCheckParameter4a) = BYTE1(CmNtCSDVersion);
  v48 = RtlStringCbPrintfA(pszDest, 0x100uLL, "%Z %u%c", &ResourceBuffer[1], BugCheckParameter4a);
  if ( v48 < 0 )
  {
    KeBugCheckEx(0x31u, v48, 5uLL, 0LL, 0LL);
  }
  if ( (CmNtCSDVersion & 0xFFFF0000) != 0 )
  {
    ppszDestEnd = 0LL;
    v51 = RtlStringCbCatExA(pszDest, v49, v50, &ppszDestEnd, &pcbRemaining, dwFlags);
    if ( v51 < 0 )
    {
      KeBugCheckEx(0x31u, v51, 6uLL, 0LL, 0LL);
    }
    v52 = RtlStringCbPrintfA(ppszDestEnd, pcbRemaining, "v.%u", HIWORD(CmNtCSDVersion));
    if ( v52 < 0 )
    {
      KeBugCheckEx(0x31u, v52, 7uLL, 0LL, 0LL);
    }
  }
LABEL_102:
  RtlInitAnsiString((PSTRING)&ResourceBuffer[1], pszDest);
  v55 = RtlAnsiStringToUnicodeString(&CmCSDVersionString, (PCANSI_STRING)&ResourceBuffer[1], 1u);
  if ( v55 < 0 )
  {
    KeBugCheckEx(0x31u, v55, 9uLL, 0LL, 0LL);
  }
  v56 = RtlStringCbPrintfA(SourceString, 0x40uLL, "%u.%u", 6, 3);
  if ( v56 < 0 )
  {
    KeBugCheckEx(0x31u, v56, 0xAuLL, 0LL, 0LL);
  }
  if ( !RtlCreateUnicodeStringFromAsciiz(&CmVersionString, SourceString) )
  {
    goto LABEL_126;
  }
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v78 = 0LL;
    v77 = 0LL;
    v61 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800000uLL, 'catS');
    v62 = v61;
    if ( v61 )
    {
      *(_QWORD *)&v77 = v61;
      *((_QWORD *)&v77 + 1) = 0x800000LL;
      v78 = 0x800000LL;
      if ( (int)RtlpInitializeStackTraceDatabase((__int64)v61, 0x800000LL, 0x800000uLL) < 0 )
      {
        ExFreePoolWithTag(v62, 'catS');
      }
    }
  }
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    v63 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11620uLL, 'gbdE');
    RtlpExceptionLog2 = (__int64)v63;
    if ( v63 )
    {
      memset_0(v63, 0, 0x11620uLL);
      RtlpExceptionLogSize = 50;
    }
  }
  HandleTableListLock = 0LL;
  qword_140FDAFD0 = (__int64)&HandleTableListHead;
  HandleTableListHead = (__int64)&HandleTableListHead;
  ExpFreeListCount = HalQueryMaximumProcessorCount(v58, v57, v59, v60);
  if ( !ObInitSystem(0) )
  {
    KeBugCheck(0x5Eu);
  }
  SymCryptModuleInit(103LL, 12LL);
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x5Fu);
  }
  if ( !PsInitSystem(0, a1) || (DbgkInitialize(), v64 < 0) )
  {
    KeBugCheck(0x60u);
  }
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x8Fu);
  }
  *(_DWORD *)(MmWriteableSharedUserData + 620) = 10;
  *(_DWORD *)(MmWriteableSharedUserData + 624) = 0;
  *(_DWORD *)(MmWriteableSharedUserData + 608) = 26100;
  *(_WORD *)(MmWriteableSharedUserData + 618) = KeProcessorArchitecture;
  *(_WORD *)(MmWriteableSharedUserData + 44) = -31132;
  *(_WORD *)(MmWriteableSharedUserData + 46) = -31132;
  *(_DWORD *)(MmWriteableSharedUserData + 932) = 0;
  return 0LL;
}
