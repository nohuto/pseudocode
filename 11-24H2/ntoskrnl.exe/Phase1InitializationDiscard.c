/*
 * XREFs of Phase1InitializationDiscard
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     __security_check_cookie
 *     _strtoui64
 *     _strupr
 *     AlpcpInitSystem
 *     atol
 *     BcdInitializeBcdSyncMutant
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgGetDisplayContext
 *     BootApplicationPersistentDataProcess
 *     CcInitializeCacheManager
 *     CmInitSystem1
 *     CreateMiniNtBootKey
 *     CreateSystemRootLink
 *     DbgkInitialize
 *     DisplayBootBitmap
 *     EmInitSystem
 *     EtwTimeProfileReset
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeLeapSecondData
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 *     ExInitializeTimeRefresh
 *     ExInitializeUtcTimeZoneBias
 *     ExInitLicenseCallback
 *     ExInitSystem
 *     ExIsMultiSessionSku
 *     ExpComputeCyclesPerYield
 *     ExpGetOriginalImageVersionRegistryValue
 *     ExpRefreshTimeZoneInformation
 *     ExpWatchProductTypeInitialization
 *     ExpWriteTimeZoneBias
 *     ExReleaseTimeRefreshLockExclusive
 *     FsRtlInitSystem
 *     FsRtlSendModernAppTermination
 *     GetBootSystemTime
 *     HalAllProcessorsStarted
 *     HalInitSystem
 *     HalReportResourceUsage
 *     HvlDebuggerSupportInitialize
 *     InbvDisplayString
 *     InbvDriverInitialize
 *     IoCreateObjectTypes
 *     IopInitializeBootLogging
 *     KdInitSystem
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitSystem
 *     KeQueryPerformanceCounter
 *     KeSetAffinityProcess
 *     KeSetPriorityThread
 *     KeSetSystemTime
 *     KeStartAllProcessors
 *     KeWaitForSingleObject
 *     KiCommitGroupSubNodeAssignments
 *     KiPerformGroupConfiguration
 *     MakeGdtReadOnly
 *     memset_0
 *     MfgInitSystem
 *     MmInitSystem
 *     ObInitSystem
 *     PfInitializeSuperfetch
 *     PoInitSystem
 *     PoNotifySystemTimeSet
 *     PpInitSystem
 *     PsGetCurrentServerSiloGlobals
 *     PsInitializeBootCpuPartitions
 *     PsInitSystem
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlInitFunctionalityCache
 *     RtlInitUnicodeString
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 *     RtlStringCbCopyA
 *     RtlStringCbPrintfA
 *     RtlStringCbPrintfExA
 *     SeCodeIntegrityInitializePolicy
 *     SeInitSystem
 *     SmInitSystem
 *     strncmp
 *     strstr
 *     strtoul
 *     UcInitialize
 *     VerifierInitSystem
 *     VmInitSystem
 *     ZwQueryLicenseValue
 *     ZwSetSystemTime
 *     ZwUpdateWnfStateData
 */

char __fastcall Phase1InitializationDiscard(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // r12
  char *Pool2; // r13
  _KTHREAD *CurrentThread; // rcx
  char *v5; // rcx
  char *v6; // rax
  const char *v7; // rdi
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rbx
  __int16 v12; // ax
  int v13; // edx
  char v14; // al
  char *v15; // rax
  char *v16; // rbx
  unsigned int v17; // eax
  char *v18; // rcx
  __int64 v19; // r14
  unsigned int v20; // eax
  unsigned int v21; // r15d
  __int64 v22; // r14
  PVOID v23; // rax
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rbx
  ULONG_PTR v27; // rcx
  NTSTATUS Message; // eax
  NTSTRSAFE_PSTR v29; // rbx
  int v30; // r15d
  NTSTATUS v31; // eax
  size_t v32; // r14
  char *v33; // rbx
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  ULONG_PTR v37; // r10
  _OWORD *v38; // rax
  char *v39; // rcx
  __int64 v40; // rdx
  __int128 v41; // xmm1
  int v42; // eax
  char *v43; // rax
  char *v44; // rax
  __int16 v45; // bx
  LARGE_INTEGER v46; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  char *v48; // rax
  char *v49; // rax
  char *v50; // rax
  char *v51; // rax
  char *v52; // rax
  char *v53; // rax
  char *v54; // rax
  char *v55; // rax
  char *v56; // rax
  char *v57; // rax
  const char *v58; // rbx
  ULONG v59; // r9d
  NTSTATUS v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rbx
  _QWORD *v63; // rcx
  NTSTATUS v64; // eax
  __int64 v65; // rdx
  int inited; // eax
  int v67; // eax
  int SystemRootLink; // eax
  __int64 v69; // r8
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 *v74; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v76; // rbx
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // ebx
  __int64 v87; // rdx
  __int64 v88; // rcx
  char *v89; // rax
  const char *v90; // rbx
  int v91; // eax
  ULONG v92; // r9d
  __int16 v93; // ax
  bool v94; // zf
  int v95; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int pszFormat; // [rsp+28h] [rbp-D8h]
  char v99; // [rsp+40h] [rbp-C0h] BYREF
  char v100; // [rsp+41h] [rbp-BFh]
  LONGLONG v101; // [rsp+48h] [rbp-B8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v102; // [rsp+50h] [rbp-B0h] BYREF
  int v103; // [rsp+58h] [rbp-A8h]
  PMESSAGE_RESOURCE_ENTRY v104; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp-98h] BYREF
  ULONG Type; // [rsp+6Ch] [rbp-94h] BYREF
  char *EndPtr; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER CurrentSystemTime; // [rsp+78h] [rbp-88h] BYREF
  int Buffer; // [rsp+80h] [rbp-80h] BYREF
  size_t pcbRemaining; // [rsp+88h] [rbp-78h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+90h] [rbp-70h] BYREF
  __int64 v112; // [rsp+98h] [rbp-68h] BYREF
  __int128 v113; // [rsp+A0h] [rbp-60h] BYREF
  STRING v114; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v116[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall *v117)(); // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v118)(); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v119)(__int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v120)(int, int, int, int, __int64); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v121)(); // [rsp+F8h] [rbp-8h]
  char (__fastcall *v122)(unsigned int *); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v123)(); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v124)(ULONG_PTR); // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v125)(int, int *); // [rsp+118h] [rbp+18h]
  __int128 v126; // [rsp+120h] [rbp+20h]
  __int128 v127; // [rsp+130h] [rbp+30h]
  __int64 v128; // [rsp+140h] [rbp+40h]
  char pszDest[24]; // [rsp+150h] [rbp+50h] BYREF

  v101 = 0LL;
  CurrentSystemTime.QuadPart = 0LL;
  v112 = 0LL;
  v104 = 0LL;
  v102 = 0LL;
  v114 = 0LL;
  LOBYTE(v103) = 0;
  v113 = 0LL;
  Buffer = 0;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  v116[1] = 0;
  memset_0(v116, 0, 0x74uLL);
  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'tinI');
  if ( !Pool2 )
  {
    KeBugCheck(0x31u);
  }
  CurrentThread = KeGetCurrentThread();
  v100 = 0;
  LODWORD(InitializationPhase) = 1;
  KeSetPriorityThread(CurrentThread, 31);
  v5 = *(char **)(BugCheckParameter3 + 216);
  if ( v5 )
  {
    v6 = strupr(v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = strstr(v6, " HYPERVISORROOTPROC=");
      if ( v8 )
      {
        v9 = strstr(v8, "=");
        if ( v9 )
        {
          KeRootProcSpecified = atol(v9 + 1);
        }
      }
      v10 = strstr(v7, " HYPERVISORROOTPROCNUMANODES=");
      v11 = v10;
      if ( v10 )
      {
        v11 = strstr(v10, "=");
      }
LABEL_10:
      while ( v11 && (unsigned int)KeRootProcNumaNodesSpecified < 0x40 )
      {
        v12 = atol(++v11);
        v13 = KeRootProcNumaNodesSpecified;
        *((_WORD *)&KeRootProcNumaNodes + (unsigned int)KeRootProcNumaNodesSpecified) = v12;
        v14 = *v11;
        KeRootProcNumaNodesSpecified = v13 + 1;
        if ( v14 != 44 )
        {
          while ( v14 != 32 && v14 )
          {
            v14 = *++v11;
            if ( *v11 == 44 )
            {
              goto LABEL_10;
            }
          }
          break;
        }
      }
      v15 = strstr(v7, " HYPERVISORROOTPROCNUMANODELPS=");
      v16 = v15;
      if ( v15 )
      {
        v16 = strstr(v15, "=");
        KeRootProcNumaNodeLpsSpecified = 1;
        KeRootProcNumaNodesSpecified = 0;
        KeRootProcSpecified = 0;
      }
LABEL_20:
      while ( v16 )
      {
        ++v16;
        EndPtr = 0LL;
        v17 = strtoul(v16, &EndPtr, 10);
        v18 = EndPtr;
        v19 = v17;
        if ( v16 == EndPtr || *EndPtr != 95 )
        {
          v21 = 0;
        }
        else
        {
          v16 = EndPtr + 1;
          v20 = strtoul(EndPtr + 1, &EndPtr, 10);
          v18 = EndPtr;
          v21 = v20;
        }
        if ( v16 != v18 && *v18 == 61 && (unsigned int)v19 < 0x40 )
        {
          v22 = 2 * v19;
          v16 = v18 + 1;
          if ( !qword_140FCDC48[v22] )
          {
            v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 0x800u);
            if ( !v23 )
            {
              KeBugCheck(0x31u);
            }
            KeRootProcNumaNodeLps[v22] = 2048LL;
            qword_140FCDC48[v22] = (__int64)v23;
          }
          if ( v21 < 0x20 )
          {
            *(_QWORD *)(qword_140FCDC48[v22] + 8LL * v21) = strtoui64(v16, &EndPtr, 16);
          }
        }
        v24 = *v16;
        if ( *v16 != 44 )
        {
          while ( v24 != 32 && v24 )
          {
            v24 = *++v16;
            if ( *v16 == 44 )
            {
              goto LABEL_20;
            }
          }
          break;
        }
      }
    }
  }
  else
  {
    v7 = 0LL;
  }
  v25 = KiSubNodeConfigBlock;
  word_140E66988 = 0;
  *(_BYTE *)(KiSubNodeConfigBlock + 5) &= 0xFCu;
  *(_BYTE *)(v25 + 4) = 0;
  KiPerformGroupConfiguration(BugCheckParameter3);
  v26 = KiSubNodeConfigBlock;
  KiCommitGroupSubNodeAssignments(*(_WORD *)(KiSubNodeConfigBlock + 6));
  v27 = (unsigned int)InitializationPhase;
  *(_QWORD *)(v26 + 16) |= 1uLL;
  if ( !HalInitSystem(v27, BugCheckParameter3) )
  {
    goto LABEL_221;
  }
  KeInitializeClock((unsigned int)InitializationPhase, BugCheckParameter3);
  if ( v7 && strstr(v7, "NOGUIBOOT") )
  {
    goto LABEL_224;
  }
  byte_140E65F28 = 0;
  if ( byte_140E65F74 )
  {
    if ( byte_140E65F7C && (int)BgDisplayProgressIndicator(1) >= 0 )
    {
      byte_140E65F75 = 1;
    }
    if ( byte_140E65F74 && byte_140E65F7C && (int)BgDisplayBackgroundUpdate(1) >= 0 )
    {
      byte_140E65F41 = 1;
    }
  }
  qword_140E65F18 = (__int64)DisplayFilter;
  InbvDriverInitialize(1u, BugCheckParameter3, 7u);
  DisplayBootBitmap(0LL);
  if ( v7 )
  {
LABEL_224:
    if ( strstr(v7, "MININT") )
    {
      InitIsWinPEMode = 1;
      if ( strstr(v7, "INRAM") )
      {
        InitWinPEModeType |= 0x80000000;
      }
      else
      {
        InitWinPEModeType |= 1u;
      }
    }
  }
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v104);
  v29 = Pool2;
  ppszDestEnd = Pool2;
  v30 = Message;
  pcbRemaining = 256LL;
  if ( CmCSDVersionString.Length )
  {
    v31 = RtlStringCbPrintfExA(Pool2, 0xFFuLL, &ppszDestEnd, &pcbRemaining, 0, ": %wZ");
    if ( v31 < 0 )
    {
      KeBugCheckEx(0x32u, v31, 7uLL, 0LL, 0LL);
    }
    v29 = ppszDestEnd;
    v32 = pcbRemaining;
  }
  else
  {
    v32 = 255LL;
    pcbRemaining = 255LL;
  }
  *v29 = 0;
  v33 = v29 + 1;
  ppszDestEnd = v33;
  v34 = RtlStringCbPrintfA(pszDest, 0x18uLL, "%u.%u", 10, 0);
  if ( v34 < 0 )
  {
    KeBugCheckEx(0x32u, v34, 7uLL, 1uLL, 0LL);
  }
  if ( v30 < 0 )
  {
    v36 = RtlStringCbCopyA(v33, v32, "MICROSOFT (R) WINDOWS (TM)\n");
    if ( v36 < 0 )
    {
      KeBugCheckEx(0x32u, v36, 7uLL, 3uLL, v37);
    }
  }
  else
  {
    pszFormat = (int)Pool2;
    LODWORD(MessageEntry) = (unsigned __int16)NtBuildNumber;
    v35 = RtlStringCbPrintfA(v33, v32, (NTSTRSAFE_PCSTR)v104->Text, pszDest, MessageEntry);
    if ( v35 < 0 )
    {
      KeBugCheckEx(0x32u, v35, 7uLL, 2uLL, 0LL);
    }
  }
  InbvDisplayString((__int64)v33);
  v38 = Pool2 + 256;
  v39 = Pool2;
  v40 = 2LL;
  do
  {
    *v38 = *(_OWORD *)v39;
    v38[1] = *((_OWORD *)v39 + 1);
    v38[2] = *((_OWORD *)v39 + 2);
    v38[3] = *((_OWORD *)v39 + 3);
    v38[4] = *((_OWORD *)v39 + 4);
    v38[5] = *((_OWORD *)v39 + 5);
    v38[6] = *((_OWORD *)v39 + 6);
    v38 += 8;
    v41 = *((_OWORD *)v39 + 7);
    v39 += 128;
    *(v38 - 1) = v41;
    --v40;
  }
  while ( v40 );
  if ( !PoInitSystem(0, BugCheckParameter3) )
  {
LABEL_220:
    KeBugCheck(0xA0u);
  }
  if ( !ExpRealTimeIsUniversal )
  {
    v42 = *(_DWORD *)(v2 + 436);
    if ( v42 == -1 )
    {
      *(_DWORD *)(v2 + 436) = ExpAltTimeZoneBias;
      v42 = ExpAltTimeZoneBias;
      v100 = 1;
    }
    *(_QWORD *)(v2 + 440) = 600000000LL * v42;
    *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
    ExpWriteTimeZoneBias((_DWORD *)(v2 + 440));
  }
  GetBootSystemTime(*(__int64 **)(BugCheckParameter3 + 240), (ULONGLONG *)&v101);
  if ( v7 )
  {
    v43 = strstr(v7, "YEAR");
    if ( v43 )
    {
      v44 = strstr(v43, "=");
      if ( v44 )
      {
        v45 = atol(v44 + 1);
        RtlpTimeToTimeFields(&v101, &v113);
        LOWORD(v113) = v45;
        RtlpTimeFieldsToTime((__int16 *)&v113, &v101);
      }
    }
  }
  if ( ExpRealTimeIsUniversal )
  {
    v46.QuadPart = v101;
  }
  else
  {
    v46.QuadPart = v101 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  CurrentSystemTime = v46;
  KeSetSystemTime((__int64)&v101, (__int64)&v112, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    &v101,
    &v112,
    0,
    &CurrentSystemTime,
    *(_DWORD *)(CurrentServerSiloGlobals[153] + 436LL),
    pszFormat,
    ExpSystemIsInCmosMode);
  RtlInitUnicodeString(&DestinationString, L"Kernel-RegisteredProcessors");
  if ( ZwQueryLicenseValue(&DestinationString, &Type, &KeRegisteredProcessors, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || Type != 4 )
  {
    KeRegisteredProcessors = 1;
  }
  if ( v7 )
  {
    v48 = strstr(v7, " BOOTPROC=");
    if ( v48 )
    {
      v49 = strstr(v48, "=");
      if ( v49 )
      {
        KeBootprocSpecified = atol(v49 + 1);
      }
    }
    v50 = strstr(v7, " NUMPROC=");
    if ( v50 )
    {
      v51 = strstr(v50, "=");
      if ( v51 )
      {
        KeNumprocSpecified = atol(v51 + 1);
      }
    }
    v52 = strstr(v7, " HYPERVISORNUMPROC=");
    if ( v52 )
    {
      v53 = strstr(v52, "=");
      if ( v53 )
      {
        KeHypervisorNumprocSpecified = atol(v53 + 1);
      }
    }
    if ( !KeRootProcNumaNodeLpsSpecified )
    {
      v54 = strstr(v7, " HYPERVISORROOTPROCPERNODE=");
      if ( v54 )
      {
        v55 = strstr(v54, "=");
        if ( v55 )
        {
          KeRootProcPerNodeSpecified = atol(v55 + 1);
        }
      }
      v56 = strstr(v7, " HYPERVISORROOTPROCPERCORE=");
      if ( v56 )
      {
        v57 = strstr(v56, "=");
        if ( v57 )
        {
          KeRootProcPerCoreSpecified = atol(v57 + 1);
        }
      }
    }
    if ( strstr(v7, " MAXPROC") )
    {
      KeMaxprocSpecified = 1;
    }
  }
  qword_1410097C8 = KeQueryPerformanceCounter(0LL).QuadPart;
  KeStartAllProcessors();
  qword_1410097D0 = KeQueryPerformanceCounter(0LL).QuadPart;
  EtwTimeProfileReset();
  KeSetAffinityProcess(KeGetCurrentThread()->ApcState.Process, 0, &KeActiveProcessors);
  MakeGdtReadOnly();
  v58 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v102) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v102->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_221:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v114, v58);
  if ( v114.Length >= 2u )
  {
    v114.Length -= 2;
  }
  v59 = 1073741981;
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    v59 = 1073741960;
  }
  v60 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v59, &v104);
  v61 = 0LL;
  v62 = *(unsigned int *)MmPhysicalMemoryBlock;
  if ( (_DWORD)v62 )
  {
    v63 = (char *)MmPhysicalMemoryBlock + 24;
    do
    {
      v61 += *v63;
      v63 += 2;
      --v62;
    }
    while ( v62 );
  }
  if ( v60 < 0 )
  {
    v64 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            "%u System Processor [%u MB Memory] %Z\n",
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v61 + 255) >> 8,
            &v114);
  }
  else
  {
    v64 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v104->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v61 + 255) >> 8,
            &v114);
  }
  if ( v64 < 0 )
  {
    KeBugCheckEx(0x32u, v64, 7uLL, 4uLL, 0LL);
  }
  InbvDisplayString((__int64)Pool2);
  ExFreePoolWithTag(Pool2, 0);
  if ( !ObInitSystem(1) )
  {
    KeBugCheck(0x62u);
  }
  if ( !ExInitSystem(BugCheckParameter3) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 1uLL, 0LL);
  }
  HalReportResourceUsage(-1);
  if ( !IoCreateObjectTypes() )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 4uLL, 0LL);
  }
  if ( !KeInitSystem(1LL, v65) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  if ( !KdInitSystem(InitializationPhase, 0LL) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 3uLL, 0LL);
  }
  inited = TmInitSystem((__int64)&TmResourceManagerObjectType, (__int64)&TmEnlistmentObjectType);
  if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  DbgkInitialize();
  if ( v67 < 0 )
  {
    KeBugCheckEx(0x32u, v67, 0LL, 0LL, 0LL);
  }
  UcInitialize(0);
  BcdInitializeBcdSyncMutant();
  VerifierInitSystem(0LL);
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x63u);
  }
  LpcLegacyMaxMessageLength = 648;
  if ( (int)AlpcpInitSystem() < 0 )
  {
    KeBugCheck(0x6Au);
  }
  LpcPortObjectType = AlpcPortObjectType;
  PsInitSystem(1, (void *)BugCheckParameter3);
  ExInitLicenseCallback();
  SystemRootLink = CreateSystemRootLink((_QWORD *)BugCheckParameter3);
  if ( SystemRootLink < 0 )
  {
    KeBugCheckEx(0x64u, SystemRootLink, 0LL, 0LL, 0LL);
  }
  qword_1410097E8 = KeQueryPerformanceCounter(0LL).QuadPart;
  MmInitSystem(1LL, (_RTL_RB_TREE *)BugCheckParameter3, v69);
  qword_1410097F0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !CcInitializeCacheManager(1) )
  {
    KeBugCheck(0x66u);
  }
  if ( !CmInitSystem1(BugCheckParameter3) )
  {
    KeBugCheck(0x67u);
  }
  PsInitializeBootCpuPartitions();
  v70 = ExInitializeLeapSecondData();
  if ( v70 < 0 )
  {
    KeBugCheckEx(0x32u, v70, 0xCuLL, 0LL, 0LL);
  }
  v99 = 0;
  if ( (int)ExIsMultiSessionSku(&v99) >= 0 && v99 )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x100u;
  }
  if ( RtlpMultiUsersInSessionSupported )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x200u;
  }
  if ( CmStateSeparationEnabled )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x400u;
  }
  qword_1410097B8 = KeQueryPerformanceCounter(0LL).QuadPart;
  memset_0(v116, 0, 0x78uLL);
  v117 = MmMapLockedRestartPages;
  v118 = MmUnmapLockedRestartPages;
  v119 = KeRemoveEnclavePage;
  v120 = KdPullRemoteFileEx;
  v121 = CmSaveKeyToBuffer;
  v122 = KeIsBugCheckActive;
  v123 = CmOpenKeyForBugCheckRecovery;
  v124 = MiPageToNode;
  v125 = MmGetNextNode;
  v116[0] = 120;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v74 = &VslpIumKsrInitContext;
    qword_141009738 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v74 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v72, v71, v73, (__int64)v74);
  v76 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v116, (__int64)DisplayContext);
  qword_1410097C0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v76 + 0x80000000) >= 0 && (_DWORD)v76 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v76, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v126;
  qword_140EFF220 = v128;
  xmmword_140EFF210 = v127;
  v77 = EmInitSystem(0, BugCheckParameter3);
  if ( v77 < 0 )
  {
    KeBugCheckEx(0x32u, v77, 8uLL, 0LL, 0LL);
  }
  v78 = MfgInitSystem(BugCheckParameter3);
  if ( v78 < 0 )
  {
    KeBugCheckEx(0x32u, v78, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v79 = SmInitSystem(0);
  if ( v79 < 0 )
  {
    KeBugCheckEx(0x32u, v79, 0xBuLL, 0LL, 0LL);
  }
  v80 = VmInitSystem(1);
  if ( v80 < 0 )
  {
    KeBugCheckEx(0x32u, v80, 0xAuLL, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter3 + 240) + 2656LL) & 2) == 0 || strstr(v7, "FORCETIMESYNC") )
  {
    ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( (HvlpFlags & 0x2000000) != 0 )
  {
    ZwUpdateWnfStateData(&WNF_HVL_CPU_MGMT_PARTITION, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  FsRtlSendModernAppTermination(&Buffer, 1u, 1);
  ExInitializeTimeRefresh();
  ExAcquireTimeRefreshLockExclusive();
  ExInitializeUtcTimeZoneBias(&CurrentSystemTime);
  v81 = *(_DWORD *)(v2 + 436);
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLockExclusive();
  if ( v100 )
  {
    v101 = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + CurrentSystemTime.QuadPart;
    KeSetSystemTime((__int64)&v101, (__int64)&v112, 4);
  }
  else if ( v81 != *(_DWORD *)(v2 + 436) )
  {
    ZwSetSystemTime(0LL, 0LL);
  }
  if ( !FsRtlInitSystem() )
  {
    KeBugCheck(0x68u);
  }
  ExInitializeNPagedLookasideListInternal(
    (__int64)&RtlLznt1DecompressChunkLookaside,
    0LL,
    0LL,
    512,
    88,
    1667529324,
    0,
    0);
  _RAX = 1LL;
  __asm { cpuid }
  x86_cpu_enable_ssse3 = _RCX & 0x200;
  x86_cpu_enable_simd = (_RDX & 0x4000000) != 0 && (_RCX & 0x100002) == 1048578;
  ExInitializePagedLookasideList(&RtlpRangeListEntryLookasideList, 0LL, 0LL, 0, 0x38uLL, 'elRR', 0x10u);
  HvlDebuggerSupportInitialize(BugCheckParameter3);
  HalReportResourceUsage(0);
  KdInitialize(1LL, BugCheckParameter3, (__int64)&KdDebuggerNotPresent + 4);
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x90u);
  }
  if ( v7 )
  {
    v89 = strstr(v7, "SAFEBOOT:");
    if ( v89 )
    {
      v90 = v89 + 9;
      if ( !strncmp(v89 + 9, "MINIMAL", 7uLL) )
      {
        InitSafeBootMode = 1;
      }
      else
      {
        if ( strncmp(v90, "NETWORK", 7uLL) )
        {
          if ( !strncmp(v90, "DSREPAIR", 8uLL) )
          {
            v90 += 8;
            InitSafeBootMode = 3;
          }
          else
          {
            InitSafeBootMode = 0;
          }
          goto LABEL_193;
        }
        InitSafeBootMode = 2;
      }
      v90 += 7;
LABEL_193:
      if ( *v90 )
      {
        v91 = strncmp(v90, "(ALTERNATESHELL)", 0x10uLL);
        v88 = (unsigned __int8)v103;
        if ( !v91 )
        {
          v88 = 1LL;
        }
        v103 = v88;
      }
      if ( InitSafeBootMode )
      {
        v102 = 0LL;
        v92 = 0;
        switch ( InitSafeBootMode )
        {
          case 1:
            v92 = 168;
            break;
          case 2:
            v92 = 169;
            break;
          case 3:
            v92 = 170;
            break;
        }
        if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v92, &v102) >= 0 )
        {
          InbvDisplayString((__int64)v102->Text);
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v104) >= 0 )
    {
      InbvDisplayString((__int64)v104->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, (__int64)(Pool2 + 256));
  }
  ExpWatchProductTypeInitialization(v88, v87);
  *(_DWORD *)(MmWriteableSharedUserData + 736) = -1;
  BootApplicationPersistentDataProcess(0);
  ExpMicrocodeInitialization(2LL);
  if ( ExpFreeListCount > (unsigned int)KeMaximumProcessors )
  {
    ExpFreeListCount = KeMaximumProcessors;
  }
  LODWORD(v102) = 0;
  ExpOriginalImageVersion = 0;
  if ( (int)ExpGetOriginalImageVersionRegistryValue(&v102) >= 0 )
  {
    ExpOriginalImageVersion = (int)v102;
  }
  v93 = ExpComputeCyclesPerYield();
  v94 = InitIsWinPEMode == 0;
  *(_WORD *)(MmWriteableSharedUserData + 726) = v93;
  if ( !v94 )
  {
    CreateMiniNtBootKey();
  }
  SymCryptEntropyAccumulatorGlobalInitFromRegistry();
  v95 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v95 < 0 )
  {
    KeBugCheckEx(0x32u, v95, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  qword_140EFAE88 = (__int64)&ExBootDeviceList;
  ExBootDeviceList = (__int64)&ExBootDeviceList;
  ExNumMissingBootDevices = 0;
  ExBootDevicesRemovedEvent.Header.WaitListHead.Blink = &ExBootDevicesRemovedEvent.Header.WaitListHead;
  ExBootDevicesRemovedEvent.Header.WaitListHead.Flink = &ExBootDevicesRemovedEvent.Header.WaitListHead;
  ExExternalBootSupportInitializationEvent.Header.WaitListHead.Blink = &ExExternalBootSupportInitializationEvent.Header.WaitListHead;
  ExExternalBootSupportInitializationEvent.Header.WaitListHead.Flink = &ExExternalBootSupportInitializationEvent.Header.WaitListHead;
  ExBootDeviceRemovalHandler = 0LL;
  ExBootDeviceListSpinLock = 0LL;
  LOWORD(ExBootDevicesRemovedEvent.Header.Lock) = 1;
  ExBootDevicesRemovedEvent.Header.Size = 6;
  ExBootDevicesRemovedEvent.Header.SignalState = 0;
  LOWORD(ExExternalBootSupportInitializationEvent.Header.Lock) = 1;
  ExExternalBootSupportInitializationEvent.Header.Size = 6;
  ExExternalBootSupportInitializationEvent.Header.SignalState = 1;
  if ( !PoInitSystem(1, BugCheckParameter3) )
  {
    goto LABEL_220;
  }
  RtlInitFunctionalityCache();
  KeWaitForSingleObject(&stru_140E30028, Executive, 0, 0, 0LL);
  return v103;
}
