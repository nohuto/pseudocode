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
  unsigned int v12; // et0
  __int16 v13; // ax
  unsigned int v14; // edx
  char v15; // al
  char *v16; // rax
  char *v17; // rbx
  unsigned int v18; // eax
  char *v19; // rcx
  __int64 v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // r15d
  __int64 v23; // r14
  PVOID v24; // rax
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // rbx
  ULONG_PTR v28; // rcx
  NTSTATUS Message; // eax
  NTSTRSAFE_PSTR v30; // rbx
  int v31; // r15d
  NTSTATUS v32; // eax
  size_t v33; // r14
  char *v34; // rbx
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  NTSTATUS v37; // eax
  ULONG_PTR v38; // r10
  _OWORD *v39; // rax
  char *v40; // rcx
  __int64 v41; // rdx
  __int128 v42; // xmm1
  int v43; // eax
  char *v44; // rax
  char *v45; // rax
  __int16 v46; // bx
  LARGE_INTEGER v47; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  char *v49; // rax
  char *v50; // rax
  char *v51; // rax
  char *v52; // rax
  char *v53; // rax
  char *v54; // rax
  char *v55; // rax
  char *v56; // rax
  char *v57; // rax
  char *v58; // rax
  const char *v59; // rbx
  ULONG v60; // r9d
  NTSTATUS v61; // eax
  unsigned int *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rbx
  _QWORD *v65; // rcx
  NTSTATUS v66; // eax
  __int64 v67; // rdx
  int inited; // eax
  int v69; // eax
  int SystemRootLink; // eax
  __int64 v71; // r8
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 *v76; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v78; // rbx
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // ebx
  __int64 v89; // rdx
  __int64 v90; // rcx
  char *v91; // rax
  const char *v92; // rbx
  int v93; // eax
  ULONG v94; // r9d
  __int16 v95; // ax
  bool v96; // zf
  int v97; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int pszFormat; // [rsp+28h] [rbp-D8h]
  char v101; // [rsp+40h] [rbp-C0h] BYREF
  char v102; // [rsp+41h] [rbp-BFh]
  LONGLONG v103; // [rsp+48h] [rbp-B8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v104; // [rsp+50h] [rbp-B0h] BYREF
  int v105; // [rsp+58h] [rbp-A8h]
  PMESSAGE_RESOURCE_ENTRY v106; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp-98h] BYREF
  ULONG Type; // [rsp+6Ch] [rbp-94h] BYREF
  char *EndPtr; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER CurrentSystemTime; // [rsp+78h] [rbp-88h] BYREF
  int Buffer; // [rsp+80h] [rbp-80h] BYREF
  size_t pcbRemaining; // [rsp+88h] [rbp-78h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+90h] [rbp-70h] BYREF
  __int64 v114; // [rsp+98h] [rbp-68h] BYREF
  __int128 v115; // [rsp+A0h] [rbp-60h] BYREF
  STRING v116; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v118[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall *v119)(); // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v120)(); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v121)(__int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v122)(int, int, int, int, __int64); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v123)(); // [rsp+F8h] [rbp-8h]
  char (__fastcall *v124)(unsigned int *); // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v125)(); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v126)(ULONG_PTR); // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v127)(int, int *); // [rsp+118h] [rbp+18h]
  __int128 v128; // [rsp+120h] [rbp+20h]
  __int128 v129; // [rsp+130h] [rbp+30h]
  __int64 v130; // [rsp+140h] [rbp+40h]
  char pszDest[24]; // [rsp+150h] [rbp+50h] BYREF

  v103 = 0LL;
  CurrentSystemTime.QuadPart = 0LL;
  v114 = 0LL;
  v106 = 0LL;
  v104 = 0LL;
  v116 = 0LL;
  LOBYTE(v105) = 0;
  v115 = 0LL;
  Buffer = 0;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  v118[1] = 0;
  memset_0(v118, 0, 0x74uLL);
  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'tinI');
  if ( !Pool2 )
  {
    KeBugCheck(0x31u);
  }
  CurrentThread = KeGetCurrentThread();
  v102 = 0;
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
      while ( v11 )
      {
        v12 = *(_DWORD *)&KeNumberProcessorsGroup0[9];
        if ( v12 >= 0x40 )
        {
          break;
        }
        v13 = atol(++v11);
        v14 = *(_DWORD *)&KeNumberProcessorsGroup0[9];
        *((_WORD *)&KeRootProcNumaNodes + v14) = v13;
        v15 = *v11;
        *(_DWORD *)&KeNumberProcessorsGroup0[9] = v14 + 1;
        if ( v15 != 44 )
        {
          while ( v15 != 32 && v15 )
          {
            v15 = *++v11;
            if ( *v11 == 44 )
            {
              goto LABEL_10;
            }
          }
          break;
        }
      }
      v16 = strstr(v7, " HYPERVISORROOTPROCNUMANODELPS=");
      v17 = v16;
      if ( v16 )
      {
        v17 = strstr(v16, "=");
        KeRootProcNumaNodeLpsSpecified = 1;
        *(_DWORD *)&KeNumberProcessorsGroup0[9] = 0;
        KeRootProcSpecified = 0;
      }
LABEL_20:
      while ( v17 )
      {
        ++v17;
        EndPtr = 0LL;
        v18 = strtoul(v17, &EndPtr, 10);
        v19 = EndPtr;
        v20 = v18;
        if ( v17 == EndPtr || *EndPtr != 95 )
        {
          v22 = 0;
        }
        else
        {
          v17 = EndPtr + 1;
          v21 = strtoul(EndPtr + 1, &EndPtr, 10);
          v19 = EndPtr;
          v22 = v21;
        }
        if ( v17 != v19 && *v19 == 61 && (unsigned int)v20 < 0x40 )
        {
          v23 = 2 * v20;
          v17 = v19 + 1;
          if ( !qword_140FCDC48[v23] )
          {
            v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 0x800u);
            if ( !v24 )
            {
              KeBugCheck(0x31u);
            }
            KeRootProcNumaNodeLps[v23] = 2048LL;
            qword_140FCDC48[v23] = (__int64)v24;
          }
          if ( v22 < 0x20 )
          {
            *(_QWORD *)(qword_140FCDC48[v23] + 8LL * v22) = strtoui64(v17, &EndPtr, 16);
          }
        }
        v25 = *v17;
        if ( *v17 != 44 )
        {
          while ( v25 != 32 && v25 )
          {
            v25 = *++v17;
            if ( *v17 == 44 )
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
  v26 = KiSubNodeConfigBlock;
  word_140E66A48 = 0;
  *(_BYTE *)(KiSubNodeConfigBlock + 5) &= 0xFCu;
  *(_BYTE *)(v26 + 4) = 0;
  KiPerformGroupConfiguration(BugCheckParameter3);
  v27 = KiSubNodeConfigBlock;
  KiCommitGroupSubNodeAssignments(*(_WORD *)(KiSubNodeConfigBlock + 6));
  v28 = (unsigned int)InitializationPhase;
  *(_QWORD *)(v27 + 16) |= 1uLL;
  if ( !HalInitSystem(v28, BugCheckParameter3) )
  {
    goto LABEL_221;
  }
  KeInitializeClock((unsigned int)InitializationPhase, BugCheckParameter3);
  if ( v7 && strstr(v7, "NOGUIBOOT") )
  {
    goto LABEL_224;
  }
  byte_140E66020 = 0;
  if ( byte_140E66078 )
  {
    if ( byte_140E66081 && (int)BgDisplayProgressIndicator(1) >= 0 )
    {
      byte_140E66079 = 1;
    }
    if ( byte_140E66078 && byte_140E66081 && (int)BgDisplayBackgroundUpdate(1) >= 0 )
    {
      byte_140E66048 = 1;
    }
  }
  qword_140E66018 = (__int64)DisplayFilter;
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
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v106);
  v30 = Pool2;
  ppszDestEnd = Pool2;
  v31 = Message;
  pcbRemaining = 256LL;
  if ( CmCSDVersionString.Length )
  {
    v32 = RtlStringCbPrintfExA(Pool2, 0xFFuLL, &ppszDestEnd, &pcbRemaining, 0, ": %wZ");
    if ( v32 < 0 )
    {
      KeBugCheckEx(0x32u, v32, 7uLL, 0LL, 0LL);
    }
    v30 = ppszDestEnd;
    v33 = pcbRemaining;
  }
  else
  {
    v33 = 255LL;
    pcbRemaining = 255LL;
  }
  *v30 = 0;
  v34 = v30 + 1;
  ppszDestEnd = v34;
  v35 = RtlStringCbPrintfA(pszDest, 0x18uLL, "%u.%u", 10, 0);
  if ( v35 < 0 )
  {
    KeBugCheckEx(0x32u, v35, 7uLL, 1uLL, 0LL);
  }
  if ( v31 < 0 )
  {
    v37 = RtlStringCbCopyA(v34, v33, "MICROSOFT (R) WINDOWS (TM)\n");
    if ( v37 < 0 )
    {
      KeBugCheckEx(0x32u, v37, 7uLL, 3uLL, v38);
    }
  }
  else
  {
    pszFormat = (int)Pool2;
    LODWORD(MessageEntry) = (unsigned __int16)NtBuildNumber;
    v36 = RtlStringCbPrintfA(v34, v33, (NTSTRSAFE_PCSTR)v106->Text, pszDest, MessageEntry);
    if ( v36 < 0 )
    {
      KeBugCheckEx(0x32u, v36, 7uLL, 2uLL, 0LL);
    }
  }
  InbvDisplayString((__int64)v34);
  v39 = Pool2 + 256;
  v40 = Pool2;
  v41 = 2LL;
  do
  {
    *v39 = *(_OWORD *)v40;
    v39[1] = *((_OWORD *)v40 + 1);
    v39[2] = *((_OWORD *)v40 + 2);
    v39[3] = *((_OWORD *)v40 + 3);
    v39[4] = *((_OWORD *)v40 + 4);
    v39[5] = *((_OWORD *)v40 + 5);
    v39[6] = *((_OWORD *)v40 + 6);
    v39 += 8;
    v42 = *((_OWORD *)v40 + 7);
    v40 += 128;
    *(v39 - 1) = v42;
    --v41;
  }
  while ( v41 );
  if ( !PoInitSystem(0, BugCheckParameter3) )
  {
LABEL_220:
    KeBugCheck(0xA0u);
  }
  if ( !ExpRealTimeIsUniversal )
  {
    v43 = *(_DWORD *)(v2 + 436);
    if ( v43 == -1 )
    {
      *(_DWORD *)(v2 + 436) = ExpAltTimeZoneBias;
      v43 = ExpAltTimeZoneBias;
      v102 = 1;
    }
    *(_QWORD *)(v2 + 440) = 600000000LL * v43;
    *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
    ExpWriteTimeZoneBias((_DWORD *)(v2 + 440));
  }
  GetBootSystemTime(*(__int64 **)(BugCheckParameter3 + 240), (ULONGLONG *)&v103);
  if ( v7 )
  {
    v44 = strstr(v7, "YEAR");
    if ( v44 )
    {
      v45 = strstr(v44, "=");
      if ( v45 )
      {
        v46 = atol(v45 + 1);
        RtlpTimeToTimeFields(&v103, &v115);
        LOWORD(v115) = v46;
        RtlpTimeFieldsToTime((__int16 *)&v115, &v103);
      }
    }
  }
  if ( ExpRealTimeIsUniversal )
  {
    v47.QuadPart = v103;
  }
  else
  {
    v47.QuadPart = v103 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  CurrentSystemTime = v47;
  KeSetSystemTime((__int64)&v103, (__int64)&v114, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    &v103,
    &v114,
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
    v49 = strstr(v7, " BOOTPROC=");
    if ( v49 )
    {
      v50 = strstr(v49, "=");
      if ( v50 )
      {
        KeBootprocSpecified = atol(v50 + 1);
      }
    }
    v51 = strstr(v7, " NUMPROC=");
    if ( v51 )
    {
      v52 = strstr(v51, "=");
      if ( v52 )
      {
        KeNumprocSpecified = atol(v52 + 1);
      }
    }
    v53 = strstr(v7, " HYPERVISORNUMPROC=");
    if ( v53 )
    {
      v54 = strstr(v53, "=");
      if ( v54 )
      {
        KeHypervisorNumprocSpecified = atol(v54 + 1);
      }
    }
    if ( !KeRootProcNumaNodeLpsSpecified )
    {
      v55 = strstr(v7, " HYPERVISORROOTPROCPERNODE=");
      if ( v55 )
      {
        v56 = strstr(v55, "=");
        if ( v56 )
        {
          KeRootProcPerNodeSpecified = atol(v56 + 1);
        }
      }
      v57 = strstr(v7, " HYPERVISORROOTPROCPERCORE=");
      if ( v57 )
      {
        v58 = strstr(v57, "=");
        if ( v58 )
        {
          KeRootProcPerCoreSpecified = atol(v58 + 1);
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
  KeSetAffinityProcess(KeGetCurrentThread()->ApcState.Process, 0, (struct _KAFFINITY_EX *)&KeActiveProcessors);
  MakeGdtReadOnly();
  v59 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v104) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v104->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_221:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v116, v59);
  if ( v116.Length >= 2u )
  {
    v116.Length -= 2;
  }
  v60 = 1073741981;
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    v60 = 1073741960;
  }
  v61 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v60, &v106);
  v62 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  v63 = 0LL;
  v64 = *v62;
  if ( (_DWORD)v64 )
  {
    v65 = v62 + 6;
    do
    {
      v63 += *v65;
      v65 += 2;
      --v64;
    }
    while ( v64 );
  }
  if ( v61 < 0 )
  {
    v66 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            "%u System Processor [%u MB Memory] %Z\n",
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v63 + 255) >> 8,
            &v116);
  }
  else
  {
    v66 = RtlStringCbPrintfA(
            Pool2,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v106->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v63 + 255) >> 8,
            &v116);
  }
  if ( v66 < 0 )
  {
    KeBugCheckEx(0x32u, v66, 7uLL, 4uLL, 0LL);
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
  if ( !KeInitSystem(1LL, v67) )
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
  if ( v69 < 0 )
  {
    KeBugCheckEx(0x32u, v69, 0LL, 0LL, 0LL);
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
  MmInitSystem(1LL, (_RTL_RB_TREE *)BugCheckParameter3, v71);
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
  v72 = ExInitializeLeapSecondData();
  if ( v72 < 0 )
  {
    KeBugCheckEx(0x32u, v72, 0xCuLL, 0LL, 0LL);
  }
  v101 = 0;
  if ( (int)ExIsMultiSessionSku(&v101) >= 0 && v101 )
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
  memset_0(v118, 0, 0x78uLL);
  v119 = MmMapLockedRestartPages;
  v120 = MmUnmapLockedRestartPages;
  v121 = KeRemoveEnclavePage;
  v122 = KdPullRemoteFileEx;
  v123 = CmSaveKeyToBuffer;
  v124 = KeIsBugCheckActive;
  v125 = CmOpenKeyForBugCheckRecovery;
  v126 = MiPageToNode;
  v127 = MmGetNextNode;
  v118[0] = 120;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v76 = &VslpIumKsrInitContext;
    qword_141009738 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v76 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v74, v73, v75, (__int64)v76);
  v78 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v118, (__int64)DisplayContext);
  qword_1410097C0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v78 + 0x80000000) >= 0 && (_DWORD)v78 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v78, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v128;
  qword_140EFF2C0 = v130;
  xmmword_140EFF2B0 = v129;
  v79 = EmInitSystem(0, BugCheckParameter3);
  if ( v79 < 0 )
  {
    KeBugCheckEx(0x32u, v79, 8uLL, 0LL, 0LL);
  }
  v80 = MfgInitSystem(BugCheckParameter3);
  if ( v80 < 0 )
  {
    KeBugCheckEx(0x32u, v80, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v81 = SmInitSystem(0);
  if ( v81 < 0 )
  {
    KeBugCheckEx(0x32u, v81, 0xBuLL, 0LL, 0LL);
  }
  v82 = VmInitSystem(1);
  if ( v82 < 0 )
  {
    KeBugCheckEx(0x32u, v82, 0xAuLL, 0LL, 0LL);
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
  v83 = *(_DWORD *)(v2 + 436);
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLockExclusive();
  if ( v102 )
  {
    v103 = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + CurrentSystemTime.QuadPart;
    KeSetSystemTime((__int64)&v103, (__int64)&v114, 4);
  }
  else if ( v83 != *(_DWORD *)(v2 + 436) )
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
  KdInitialize(1LL, BugCheckParameter3, (__int64)&KdpContext);
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x90u);
  }
  if ( v7 )
  {
    v91 = strstr(v7, "SAFEBOOT:");
    if ( v91 )
    {
      v92 = v91 + 9;
      if ( !strncmp(v91 + 9, "MINIMAL", 7uLL) )
      {
        InitSafeBootMode = 1;
      }
      else
      {
        if ( strncmp(v92, "NETWORK", 7uLL) )
        {
          if ( !strncmp(v92, "DSREPAIR", 8uLL) )
          {
            v92 += 8;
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
      v92 += 7;
LABEL_193:
      if ( *v92 )
      {
        v93 = strncmp(v92, "(ALTERNATESHELL)", 0x10uLL);
        v90 = (unsigned __int8)v105;
        if ( !v93 )
        {
          v90 = 1LL;
        }
        v105 = v90;
      }
      if ( InitSafeBootMode )
      {
        v104 = 0LL;
        v94 = 0;
        switch ( InitSafeBootMode )
        {
          case 1:
            v94 = 168;
            break;
          case 2:
            v94 = 169;
            break;
          case 3:
            v94 = 170;
            break;
        }
        if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v94, &v104) >= 0 )
        {
          InbvDisplayString((__int64)v104->Text);
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v106) >= 0 )
    {
      InbvDisplayString((__int64)v106->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, (__int64)(Pool2 + 256));
  }
  ExpWatchProductTypeInitialization(v90, v89);
  *(_DWORD *)(MmWriteableSharedUserData + 736) = -1;
  BootApplicationPersistentDataProcess(0);
  ExpMicrocodeInitialization(2LL);
  if ( ExpFreeListCount > (unsigned int)KeMaximumProcessors )
  {
    ExpFreeListCount = KeMaximumProcessors;
  }
  LODWORD(v104) = 0;
  ExpOriginalImageVersion = 0;
  if ( (int)ExpGetOriginalImageVersionRegistryValue(&v104) >= 0 )
  {
    ExpOriginalImageVersion = (int)v104;
  }
  v95 = ExpComputeCyclesPerYield();
  v96 = InitIsWinPEMode == 0;
  *(_WORD *)(MmWriteableSharedUserData + 726) = v95;
  if ( !v96 )
  {
    CreateMiniNtBootKey();
  }
  SymCryptEntropyAccumulatorGlobalInitFromRegistry();
  v97 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v97 < 0 )
  {
    KeBugCheckEx(0x32u, v97, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  qword_140EFAF08 = (__int64)&ExBootDeviceList;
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
  KeWaitForSingleObject(&stru_140E30128, Executive, 0, 0, 0LL);
  return v105;
}
