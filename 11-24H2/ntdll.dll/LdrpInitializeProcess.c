/*
 * XREFs of LdrpInitializeProcess
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfInitializeVerifier
 *     EtwEventRegister
 *     Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledNoReportingNoInline
 *     Feature_Servicing_LoaderSnapsBuffer__private_IsEnabledDeviceUsageNoInline
 *     InterlockedPushListSList
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrInitializePerThreadRng
 *     LdrpAcquireLoaderLock
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateModuleEntry
 *     LdrpAllocateSchedulerSharedData
 *     LdrpCallTlsInitializers
 *     LdrpCaptureCriticalThunks
 *     LdrpCheckAppDirType
 *     LdrpCorFixupImage
 *     LdrpCorInitialize
 *     LdrpCorProcessImports
 *     LdrpCorValidateImage
 *     LdrpDoDebuggerBreak
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpEnableParallelLoading
 *     LdrpEnableUMGLTracingStateSync
 *     LdrpFreeLoadContextOfNode
 *     LdrpHandleUserCopyAttributeList
 *     LdrpIncludeAlternateForwarders
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeDllPath
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeKernel32Functions
 *     LdrpInitializeNlsInfo
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePatchData
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializePolicy
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeSmtDelayedSleep
 *     LdrpInitializeSnapsBuffer
 *     LdrpInitializeTls
 *     LdrpInitParallelLoadingSupport
 *     LdrpInitShimEngine
 *     LdrpInsertDataTableEntry
 *     LdrpInsertModuleToIndex
 *     LdrpLoadWow64
 *     LdrpLogDllState
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     LdrpMapAndSnapDependency
 *     LdrpPrepareModuleForExecution
 *     LdrpProcessMappedModule
 *     LdrpProtectAndRelocateImage
 *     LdrpReleaseDllPath
 *     LdrpReleaseLoaderLock
 *     LdrProtectMrdata
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrQueryImageFileExecutionOptions
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemInformation
 *     RtlAcquireSRWLockExclusive
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlControlStackTraceDataBase
 *     RtlCreateTagHeap
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlEncodePointer
 *     RtlFreeAnsiString
 *     RtlFreeHeap
 *     RtlGetNtSystemRoot
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeExceptionLog
 *     RtlInitializeHeapManager
 *     RtlInitializeHistoryTable
 *     RtlInitializeProcessorFeaturesBitMap
 *     RtlInitUnicodeStringEx
 *     RtlInsertInvertedFunctionTable
 *     RtlIsProcessorFeaturePresent
 *     RtlNormalizeProcessParams
 *     RtlpInitCurrentDir
 *     RtlpInitEnvironmentBlock
 *     RtlpInitializeNonVolatileFlush
 *     RtlpInitializeThreadActivationContextStack
 *     RtlpInitParameterBlock
 *     RtlpxLookupFunctionTable
 *     RtlQueryApplicationKeyOption
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 *     RtlRemoveInvertedFunctionTable
 *     RtlSetBits
 *     RtlSetHeapInformation
 *     SbObtainTraceHandle
 *     SymCryptDetectCpuFeaturesByCpuid
 *     TpInitializePackage
 *     TpSetDefaultPoolCpuSets
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 */

int __fastcall LdrpInitializeProcess(__int64 a1, void *a2)
{
  int v2; // r12d
  struct _TEB *v4; // r13
  __int64 ProcessEnvironmentBlock; // rdi
  bool v6; // cc
  __int64 v7; // rcx
  wchar_t *v8; // rdx
  unsigned __int16 Length; // bx
  PIMAGE_NT_HEADERS v10; // r15
  char v11; // dl
  __int64 v12; // rcx
  int result; // eax
  _QWORD *v14; // rax
  unsigned int SizeOfImage; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  bool v20; // zf
  char v21; // al
  int v22; // ebx
  int v23; // eax
  char *v24; // rax
  __int64 v25; // rdx
  int WowTebOffset; // ecx
  _BYTE *v27; // rax
  PRTL_USER_PROCESS_PARAMETERS v28; // r13
  _DWORD *Config; // r15
  _QWORD *v30; // rbx
  char v31; // al
  unsigned __int64 v32; // rbx
  char *v33; // rax
  __int64 v34; // rdx
  void *v35; // r12
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // ebx
  __int64 v38; // r13
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v40; // bx
  wchar_t *Heap; // rax
  __int64 v42; // rdx
  SIZE_T v43; // rbx
  __int64 v44; // rdx
  NTSTATUS v45; // eax
  NTSTATUS v46; // eax
  wchar_t *v47; // r15
  _UNICODE_STRING v48; // xmm1
  _WORD *v49; // xmm0_8
  wchar_t *v50; // rbx
  PWSTR v51; // rax
  bool v52; // r12
  unsigned __int64 v53; // rbx
  __int64 v54; // rdx
  SIZE_T v55; // r15
  unsigned __int16 v56; // dx
  __int64 v57; // rdx
  __int64 v58; // rbx
  _WORD *v59; // rcx
  _WORD *v60; // rax
  void *v61; // rcx
  _QWORD *v62; // rax
  __int64 v63; // rcx
  _QWORD *v64; // rcx
  int inited; // eax
  char *ModuleEntry; // rax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  char v71; // r12
  int v72; // eax
  PIMAGE_NT_HEADERS v73; // r13
  int v74; // eax
  char *v75; // rax
  __int64 v76; // rbx
  int v77; // ecx
  __int64 v78; // rbx
  __int64 v79; // rbx
  int v80; // eax
  int v81; // eax
  int v82; // eax
  int v83; // eax
  __int64 v84; // r13
  __int64 v85; // rcx
  int v86; // eax
  int v87; // ecx
  __int64 v88; // rcx
  __int64 v89; // rdx
  void (*v90)(void); // rax
  int v96; // ebx
  int v97; // ecx
  int v98; // eax
  BOOLEAN IsProcessorFeaturePresent; // al
  const char *v105; // rcx
  char i; // al
  char ReturnedLength; // [rsp+28h] [rbp-410h]
  PULONG ReturnedLengtha; // [rsp+28h] [rbp-410h]
  char ReturnedLengthb; // [rsp+28h] [rbp-410h]
  __int64 v110; // [rsp+30h] [rbp-408h]
  __int64 v111; // [rsp+30h] [rbp-408h]
  int v112; // [rsp+50h] [rbp-3E8h] BYREF
  char v113; // [rsp+54h] [rbp-3E4h] BYREF
  char v114; // [rsp+55h] [rbp-3E3h] BYREF
  char v115[2]; // [rsp+56h] [rbp-3E2h] BYREF
  int v116; // [rsp+58h] [rbp-3E0h]
  int v117; // [rsp+5Ch] [rbp-3DCh]
  __int64 v118; // [rsp+60h] [rbp-3D8h] BYREF
  _UNICODE_STRING v119; // [rsp+68h] [rbp-3D0h] BYREF
  HANDLE v120; // [rsp+78h] [rbp-3C0h] BYREF
  unsigned int Buffer; // [rsp+80h] [rbp-3B8h] BYREF
  ULONG v122; // [rsp+84h] [rbp-3B4h] BYREF
  ULONG v123; // [rsp+88h] [rbp-3B0h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-3A8h] BYREF
  UNICODE_STRING SubKey; // [rsp+98h] [rbp-3A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-388h] BYREF
  _UNICODE_STRING Destination; // [rsp+C0h] [rbp-378h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+D0h] [rbp-368h] BYREF
  PVOID BaseOfImage; // [rsp+D8h] [rbp-360h]
  __int64 v130; // [rsp+E0h] [rbp-358h]
  __m128i ImagePathName; // [rsp+F0h] [rbp-348h] BYREF
  ULONG Size; // [rsp+100h] [rbp-338h] BYREF
  __int64 v133; // [rsp+108h] [rbp-330h]
  HANDLE LinkHandle; // [rsp+110h] [rbp-328h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-318h] BYREF
  __m128i v136; // [rsp+130h] [rbp-308h] BYREF
  int v137; // [rsp+140h] [rbp-2F8h]
  int v138; // [rsp+144h] [rbp-2F4h]
  int v139; // [rsp+148h] [rbp-2F0h]
  int v140; // [rsp+14Ch] [rbp-2ECh]
  PIMAGE_NT_HEADERS v141; // [rsp+150h] [rbp-2E8h] BYREF
  struct _TEB *v142; // [rsp+158h] [rbp-2E0h]
  __int64 v143; // [rsp+160h] [rbp-2D8h] BYREF
  __int64 SystemInformation; // [rsp+168h] [rbp-2D0h] BYREF
  PIMAGE_NT_HEADERS v145; // [rsp+170h] [rbp-2C8h] BYREF
  char *v146; // [rsp+178h] [rbp-2C0h] BYREF
  __int64 v147; // [rsp+180h] [rbp-2B8h]
  PVOID ProcedureAddress; // [rsp+188h] [rbp-2B0h] BYREF
  _QWORD v149[2]; // [rsp+190h] [rbp-2A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A0h] [rbp-298h] BYREF
  __int128 v151; // [rsp+1D0h] [rbp-268h] BYREF
  __int64 v152; // [rsp+1E0h] [rbp-258h]
  _QWORD v153[3]; // [rsp+1E8h] [rbp-250h] BYREF
  _QWORD v154[2]; // [rsp+200h] [rbp-238h] BYREF
  __int128 v155; // [rsp+210h] [rbp-228h]
  __int128 v156; // [rsp+220h] [rbp-218h]
  __int128 v157; // [rsp+230h] [rbp-208h]
  __int64 v158; // [rsp+240h] [rbp-1F8h]
  PS_MITIGATION_OPTIONS_MAP_V3 MitigationOptionsMap; // [rsp+250h] [rbp-1E8h]
  PS_MITIGATION_OPTIONS_MAP_V3 v160; // [rsp+270h] [rbp-1C8h]
  PS_MITIGATION_OPTIONS_MAP_V3 v161; // [rsp+290h] [rbp-1A8h]
  __m128i v162; // [rsp+2B0h] [rbp-188h] BYREF
  _BYTE *v163; // [rsp+2C0h] [rbp-178h]
  int v164; // [rsp+2D0h] [rbp-168h]
  int *v165; // [rsp+2D8h] [rbp-160h]
  _BYTE v166[128]; // [rsp+380h] [rbp-B8h] BYREF

  BaseOfImage = a2;
  v130 = a1;
  UnicodeString = 0LL;
  ImagePathName = 0LL;
  v136 = 0LL;
  Destination = 0LL;
  OutHeaders = 0LL;
  DestinationString = 0LL;
  SubKey = 0LL;
  ProcedureAddress = 0LL;
  Size = 0;
  v141 = 0LL;
  LinkHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v149[0] = 1441812LL;
  v149[1] = L"\\KnownDlls";
  Handle = 0LL;
  v120 = 0LL;
  v146 = 0LL;
  v118 = 0LL;
  v143 = 0LL;
  memset_thunk_772440563353939046(&v162, 0, 0xD0uLL);
  v119 = 0LL;
  memset_thunk_772440563353939046(v166, 0, 0x80uLL);
  SystemInformation = 0LL;
  RtlpUnhandledExceptionFilter = RtlEncodePointer(0LL);
  v4 = NtCurrentTeb();
  v142 = v4;
  ProcessEnvironmentBlock = (__int64)v4->ProcessEnvironmentBlock;
  LdrInitializePerThreadRng((__int64)v4);
  PebLdr = 88;
  byte_1801D78E4 = 1;
  qword_1801D78F8 = (__int64)&qword_1801D78F0;
  qword_1801D78F0 = (__int64)&qword_1801D78F0;
  qword_1801D7908 = (__int64)&qword_1801D7900;
  qword_1801D7900 = (__int64)&qword_1801D7900;
  qword_1801D7918 = (__int64)&qword_1801D7910;
  qword_1801D7910 = (__int64)&qword_1801D7910;
  byte_1801D7928 = 0;
  qword_1801D7930 = 0LL;
  *(_QWORD *)(ProcessEnvironmentBlock + 24) = &PebLdr;
  LdrpInitializeNlsInfo(ProcessEnvironmentBlock);
  SRWLockSpinCycleCount = 0;
  v6 = *(_DWORD *)(ProcessEnvironmentBlock + 184) <= 1u;
  if ( *(_DWORD *)(ProcessEnvironmentBlock + 184) > 1u )
  {
    SRWLockSpinCycleCount = 10240;
  }
  ConditionVariableSpinCycleCount = 0;
  if ( !v6 )
  {
    ConditionVariableSpinCycleCount = 10240;
  }
  RtlpWaitOnAddressSpinCycleCount = 0;
  if ( !v6 )
  {
    RtlpWaitOnAddressSpinCycleCount = 10240;
  }
  memset_thunk_772440563353939046(&RtlpFcProcessManager, 0, 0x118uLL);
  memset_thunk_772440563353939046(&unk_1801D8CC0, 0, 0xD0uLL);
  xmmword_1801D8CA8 = 0LL;
  qword_1801D8CB8 = 0LL;
  memset_thunk_772440563353939046(&unk_1801D8CC0, 0, 0x60uLL);
  memset_thunk_772440563353939046(&unk_1801D8D20, 0, 0x60uLL);
  stru_1801D8D90.Value = 0LL;
  stru_1801D8DA0.0 = 0LL;
  qword_1801D8DB0 = (__int64)&qword_1801D8DA8;
  qword_1801D8DA8 = (__int64)&qword_1801D8DA8;
  RtlpInitializeNonVolatileFlush();
  v7 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
  v8 = (wchar_t *)(*(_QWORD *)(v7 + 104) + v7);
  if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
  {
    v8 = *(wchar_t **)(v7 + 104);
  }
  SubKey.Buffer = v8;
  SubKey.Length = *(_WORD *)(v7 + 96);
  Length = SubKey.Length;
  SubKey.MaximumLength = SubKey.Length + 2;
  if ( SubKey.Length >= 8u && *v8 == 92 && v8[1] == 63 && v8[2] == 63 && v8[3] == 92 )
  {
    SubKey.Length -= 8;
    SubKey.MaximumLength = Length - 6;
    SubKey.Buffer = v8 + 4;
    *(_WORD *)(v7 + 96) -= 8;
    *(_WORD *)(v7 + 98) -= 8;
    *(_QWORD *)(v7 + 104) += 8LL;
  }
  v117 = 1;
  UseCOR = 0;
  LOBYTE(v2) = 0;
  v116 = v2;
  v122 = 0;
  RtlImageNtHeaderEx(3u, *(PVOID *)(ProcessEnvironmentBlock + 16), 0LL, &OutHeaders);
  v10 = OutHeaders;
  LdrpAppHeaders = (__int64)OutHeaders;
  v11 = LdrpIsSecureProcess;
  v12 = 32LL;
  if ( LdrpIsSecureProcess && (OutHeaders->FileHeader.Characteristics & 0x20) == 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      5707LL,
      "LdrpInitializeProcess",
      0,
      "Secure processes must be large address aware\n",
      ReturnedLength);
    return -1073741637;
  }
  v14 = &LdrpHashTable;
  do
  {
    v14[1] = v14;
    *v14 = v14;
    v14 += 2;
    --v12;
  }
  while ( v12 );
  if ( v11 || (result = LdrpHandleUserCopyAttributeList(), result >= 0) )
  {
    v145 = 0LL;
    RtlImageNtHeaderEx(3u, a2, 0LL, &v145);
    SizeOfImage = v145->OptionalHeader.SizeOfImage;
    RtlInsertInvertedFunctionTable(a2, SizeOfImage);
    v151 = 0LL;
    v152 = 0LL;
    RtlpxLookupFunctionTable(a2, (char **)&v151);
    LdrProtectMrdata(0, v16);
    xmmword_1801EC440 = v151;
    qword_1801EC450 = v152;
    LODWORD(qword_1801EC450) = SizeOfImage;
    RtlRemoveInvertedFunctionTable((__int64)a2);
    LdrProtectMrdata(1, v17);
    LdrpCaptureCriticalThunks();
    LdrProtectMrdata(1, v18);
    if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
    {
      LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
    }
    MitigationOptionsMap = LdrSystemDllInitBlock.MitigationOptionsMap;
    v19 = (_mm_srli_si128(*(__m128i *)LdrSystemDllInitBlock.MitigationOptionsMap.Map, 8).m128i_u64[0] >> 4) & 3;
    LdrpEnforceIntegrityContinuity = (_BYTE)v19 == 1;
    if ( (_BYTE)v19 == 1 || (v160 = LdrSystemDllInitBlock.MitigationOptionsMap, v20 = (_BYTE)v19 == 3, v21 = 0, v20) )
    {
      v21 = 1;
    }
    LdrpAuditIntegrityContinuity = v21;
    v22 = 0;
    v23 = LdrpInitializeExecutionOptions(&SubKey.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v120, &v118);
    v112 = v23;
    if ( v23 < 0 )
    {
      LODWORD(v110) = v23;
      LODWORD(ReturnedLengtha) = v4->ClientId.UniqueProcess;
      v24 = "Initializing the execution options for the process %lx failed with status 0x%08lx\n";
      v25 = 5872LL;
LABEL_29:
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        v25,
        "LdrpInitializeProcess",
        0,
        v24,
        (char)ReturnedLengtha,
        v110);
      return v112;
    }
    if ( LdrpImageExpansionMitigation == 2 )
    {
      LdrpIsHotPatchingEnabled = 0;
    }
    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
    {
      LdrpDebugFlags |= 1u;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      5930LL,
      "LdrpInitializeProcess",
      2,
      "Initializing process 0x%p\n",
      (char)v4->ClientId.UniqueProcess);
    v147 = 0LL;
    WowTebOffset = v4->WowTebOffset;
    UseWOW64 = WowTebOffset > 0;
    if ( !v10
      || v10->OptionalHeader.Magic != 267
      || WowTebOffset > 0
      || (UseCOR = 1,
          LOBYTE(v2) = 1,
          v116 = v2,
          v22 = 1,
          result = LdrpCorFixupImage(*(PVOID *)(ProcessEnvironmentBlock + 16)),
          result >= 0) )
    {
      if ( !UseWOW64 && !UseCOR )
      {
        v27 = RtlImageDirectoryEntryToData(*(PVOID *)(ProcessEnvironmentBlock + 16), 1u, 0xEu, &Size);
        if ( v27 )
        {
          UseCOR = 1;
          v2 = (unsigned __int8)v2;
          if ( (v27[16] & 1) != 0 )
          {
            v2 = 1;
          }
          v116 = v2;
        }
      }
      LdrpSystemDllBase = BaseOfImage;
      if ( !UseWOW64 )
      {
        v147 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
      }
      RtlpTimeout = *(LARGE_INTEGER *)(ProcessEnvironmentBlock + 192);
      v28 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
      ImagePathName = (__m128i)v28->ImagePathName;
      if ( UseWOW64 || UseCOR && v22 )
      {
        Config = 0LL;
      }
      else
      {
        Config = LdrImageDirectoryEntryToLoadConfigEx(*(PVOID *)(ProcessEnvironmentBlock + 16));
      }
      if ( Config )
      {
        if ( *Config >= 0x10u )
        {
          *(_DWORD *)(ProcessEnvironmentBlock + 188) &= ~Config[3];
        }
        if ( *Config >= 0x14u )
        {
          *(_DWORD *)(ProcessEnvironmentBlock + 188) |= Config[4];
        }
        if ( *Config >= 0x18u && Config[5] )
        {
          RtlpTimeout.QuadPart = -10000LL * (int)Config[5];
        }
      }
      if ( (*(_BYTE *)(ProcessEnvironmentBlock + 188) & 2) != 0 )
      {
        LdrpDebugFlags |= 1u;
      }
      if ( RtlpTimeout.QuadPart < -36000000000LL )
      {
        RtlpTimeoutDisable = 1;
      }
      RtlFailedCriticalDebugAllocations = 0;
      if ( ((unsigned __int8)&RtlCriticalSectionDebugSList & 0xF) != 0 )
      {
        goto LABEL_292;
      }
      RtlCriticalSectionDebugSList = 0LL;
      v30 = &RtlpStaticDebugInfo;
      do
      {
        *v30 = v30 + 6;
        v30 += 6;
      }
      while ( v30 <= qword_1801D91A0 );
      *v30 = 0LL;
      InterlockedPushListSList(&RtlCriticalSectionDebugSList, (signed __int64)&RtlpStaticDebugInfo, qword_1801D91D0, 8);
      v112 = 0;
      BitMapHeader.SizeOfBitMap = 64;
      BitMapHeader.Buffer = (unsigned int *)(ProcessEnvironmentBlock + 128);
      dword_1801D3290 = 1024;
      qword_1801D3298 = ProcessEnvironmentBlock + 576;
      *(_QWORD *)(ProcessEnvironmentBlock + 120) = &BitMapHeader;
      *(_QWORD *)(ProcessEnvironmentBlock + 568) = &dword_1801D3290;
      *(_BYTE *)BitMapHeader.Buffer |= 1u;
      memset_thunk_772440563353939046(&xmmword_1801D2EB8, 0, 0x58uLL);
      RtlpFlsContext.0 = 0LL;
      xmmword_1801D2EB8 = 0LL;
      xmmword_1801D2EC8 = 0LL;
      xmmword_1801D2ED8 = 0LL;
      xmmword_1801D2EE8 = 0LL;
      qword_1801D2F00 = (__int64)&qword_1801D2EF8;
      qword_1801D2EF8 = (__int64)&qword_1801D2EF8;
      if ( UseWOW64 )
      {
        RtlSetBits(&BitMapHeader, 0, 0x13u);
      }
      RtlSetBits(&BitMapHeader, 0x10u, 1u);
      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v31 = LdrpShouldCreateStackTraceDb) != 0 )
      {
        Buffer = 24;
        if ( LdrQueryImageFileExecutionOptions(&SubKey, L"StackTraceDatabaseSizeInMb", 4u, &Buffer, 4u, 0LL) >= 0
          && Buffer >= 0x18 )
        {
          if ( Buffer <= 0x80 )
          {
            v32 = Buffer << 20;
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              6179LL,
              "LdrpInitializeProcess",
              2,
              "Stack trace database size is %Id Mb\n",
              v32 >> 20);
          }
          else
          {
            v32 = 0x8000000LL;
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              6179LL,
              "LdrpInitializeProcess",
              2,
              "Stack trace database size is %Id Mb\n",
              128);
          }
        }
        else
        {
          v32 = 25165824LL;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            6179LL,
            "LdrpInitializeProcess",
            2,
            "Stack trace database size is %Id Mb\n",
            24);
        }
        v153[0] = 0LL;
        v153[1] = 0LL;
        v153[2] = v32;
        RtlControlStackTraceDataBase(0, 24, (__int64)v153);
        v31 = LdrpShouldCreateStackTraceDb;
      }
      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v31 )
      {
        RtlpForceCSDebugInfoCreation = 1;
      }
      if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
      {
        RtlpForceCSDebugInfoCreation = 1;
        RtlpForceCSToUseEvents = 1;
      }
      result = RtlInitializeCriticalSectionEx(&FastPebLock, 0, 0);
      if ( result < 0 )
      {
        return result;
      }
      *(_QWORD *)(ProcessEnvironmentBlock + 56) = &FastPebLock;
      result = RtlInitializeHeapManager(&SubKey);
      if ( result < 0 )
      {
        return result;
      }
      v161 = LdrSystemDllInitBlock.MitigationOptionsMap;
      if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[0] >> 12) & 3) == 1 )
      {
        RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
      }
      if ( (int)LdrpInitializeProcessHeap(
                  (__int64)Config,
                  (__int64)OutHeaders,
                  (__int64)v28,
                  (char **)(ProcessEnvironmentBlock + 48)) < 0 )
      {
        v33 = "Creating the process heap failed\n";
        v34 = 6252LL;
LABEL_89:
        LdrpLogInternal((__int64)"minkernel\\ldr\\ldrinit.c", v34, "LdrpInitializeProcess", 0, v33, ReturnedLengthb);
        return -1073741801;
      }
      v35 = *(void **)(ProcessEnvironmentBlock + 48);
      RtlpSrwLockAllowImplicitUpgrade = Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledNoReportingNoInline() == 0;
      if ( (unsigned int)Feature_Servicing_LoaderSnapsBuffer__private_IsEnabledDeviceUsageNoInline() )
      {
        LdrpInitializeSnapsBuffer();
      }
      RtlInitializeCriticalSectionEx(&LdrpEnclaveListLock, 0, 0);
      qword_1801D9278 = (__int64)&LdrpEnclaveList;
      LdrpEnclaveList = (__int64)&LdrpEnclaveList;
      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x800000) != 0 )
      {
        RtlInitializeExceptionLog();
      }
      RtlpInitializeThreadActivationContextStack((__int64)v142);
      LdrpHeap = v35;
      if ( ((unsigned __int8)&EtwpFreeRegistrationList & 0xF) != 0 )
      {
LABEL_292:
        RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
      }
      EtwpFreeRegistrationList = 0LL;
      PrivateLoggerNotificationEntry = 0LL;
      if ( NtQuerySystemInformation(SystemHypervisorSharedPageInformation, &SystemInformation, 8u, 0LL) >= 0 )
      {
        RtlpHypervisorSharedUserVa = SystemInformation;
      }
      NtdllBaseTag = RtlCreateTagHeap(v35, 0, L"NTDLL!", L"!Process");
      result = TpInitializePackage();
      if ( result >= 0 )
      {
        DefaultThreadpoolCpuSetMaskCount = v28->DefaultThreadpoolCpuSetMaskCount;
        if ( DefaultThreadpoolCpuSetMaskCount )
        {
          TpSetDefaultPoolCpuSets(v28->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
        }
        DefaultThreadpoolThreadMaximum = v28->DefaultThreadpoolThreadMaximum;
        if ( DefaultThreadpoolThreadMaximum )
        {
          RtlAcquireSRWLockExclusive(&TppPoolpGlobalPoolLock);
          TppPoolpGlobalPoolMaxThreadsOverride = DefaultThreadpoolThreadMaximum;
          RtlReleaseSRWLockExclusive(&TppPoolpGlobalPoolLock);
        }
        if ( !UseWOW64 && !LdrpIsSecureProcess )
        {
          LdrpEnableUMGLTracingStateSync();
        }
        TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D16F0);
        EtwEventRegister(&PrivateLoggerNotificationGuid, 0LL, 0LL, &g_hPrivLoggerNotificationProvider);
        EtwEventRegister(&UserDiagnosticGuid, UserDiagnosticProviderCallback, 0LL, &g_hUserDiagnosticProvider);
        EtwEventRegister(
          &WindowsHeapSnapshotProvider,
          RtlpHpStackTraceEtwCallback,
          0LL,
          &RtlpHpStackTraceProviderHandle);
        TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D1670);
        result = RtlpInitEnvironmentBlock();
        if ( result >= 0 )
        {
          result = RtlpInitParameterBlock();
          if ( result >= 0 )
          {
            v38 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
            v133 = v38;
            ImagePathName = *(__m128i *)(v38 + 96);
            SubKey.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
            if ( (Handle || v120)
              && RtlQueryApplicationKeyOption(v120, Handle, L"DebugProcessHeapOnly", 4, &v122, 4u, v110, 0LL) >= 0
              && dword_1801D1578
              && v122 )
            {
              dword_1801D1578 = 0;
              *(_DWORD *)RtlpDebugPageHeapTable &= ~0x400u;
            }
            NtSystemRoot = RtlGetNtSystemRoot();
            RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
            v40 = DestinationString.Length + 40;
            Heap = (wchar_t *)RtlAllocateHeap(v35, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
            if ( !Heap )
            {
              return -1073741801;
            }
            Destination.MaximumLength = v40;
            Destination.Buffer = Heap;
            RtlAppendUnicodeStringToString(&Destination, &DestinationString);
            RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
            if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
            {
              v123 = 0;
              v43 = 48LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              ObjectAttributes.ObjectName = (PCUNICODE_STRING)v149;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              LdrProtectMrdata(0, v42);
              v112 = ZwOpenDirectoryObject(&LdrpKnownDllDirectoryHandle, 3u, &ObjectAttributes);
              LdrProtectMrdata(1, v44);
              if ( v112 < 0 )
              {
                LODWORD(v110) = v112;
                ReturnedLengtha = (PULONG)v149;
                v25 = 6547LL;
LABEL_119:
                v24 = "Failed to open %wZ with status 0x%08lx\n";
                goto LABEL_29;
              }
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180179D50;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v45 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
              v112 = v45;
              if ( v45 < 0 )
              {
                LODWORD(v110) = v45;
                ReturnedLengtha = (PULONG)&unk_180179D50;
                v25 = 6570LL;
                goto LABEL_119;
              }
              while ( 1 )
              {
                v47 = (wchar_t *)RtlAllocateHeap(v35, 0, v43);
                if ( !v47 )
                {
                  return -1073741801;
                }
                LdrpKnownDllPath.Length = 0;
                LdrpKnownDllPath.MaximumLength = v43;
                LdrpKnownDllPath.Buffer = v47;
                v46 = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, &v123);
                v112 = v46;
                if ( v46 >= 0 )
                {
                  break;
                }
                if ( v46 != STATUS_BUFFER_TOO_SMALL )
                {
                  LdrpLogInternal(
                    (__int64)"minkernel\\ldr\\ldrinit.c",
                    6605LL,
                    "LdrpInitializeProcess",
                    0,
                    "Querying the known DLL directory link object failed with status 0x%08lx\n",
                    v46);
                  return v112;
                }
                RtlFreeHeap(v35, 0, v47);
                v43 = v123;
              }
              NtClose(LinkHandle);
            }
            if ( UseWOW64 || LdrpIsSecureProcess )
            {
              UnicodeString = DestinationString;
            }
            else
            {
              v48 = *(_UNICODE_STRING *)(v38 + 56);
              UnicodeString = v48;
              v49 = (_WORD *)_mm_srli_si128((__m128i)v48, 8).m128i_u64[0];
              if ( !v49 || !(unsigned __int16)_mm_cvtsi128_si32((__m128i)v48) || !*v49 )
              {
                v50 = (wchar_t *)RtlAllocateHeap(v35, 0, 8uLL);
                UnicodeString.Buffer = v50;
                if ( !v50 )
                {
                  v33 = "Allocating a buffer to hold the current working directory failed\n";
                  v34 = 6657LL;
                  goto LABEL_89;
                }
                v117 = 0;
                v51 = RtlGetNtSystemRoot();
                *(_DWORD *)v50 = *(_DWORD *)v51;
                v50[2] = v51[2];
                UnicodeString.Buffer[3] = 0;
                *(_DWORD *)&UnicodeString.Length = 524294;
              }
            }
            LdrpInitializePolicy();
            v52 = 0;
            v53 = Destination.Length;
            if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
            {
              v52 = LdrpIncludeAlternateForwarders();
              v53 = 2 * v54 + 22;
              if ( v52 )
              {
                v53 = v54 + 2 * v54 + 52;
              }
            }
            v55 = v53;
            if ( (LdrpPolicyBits & 1) == 0 )
            {
              v55 = v53 + 2 * (DestinationString.Length + 9LL);
              if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
              {
                *(_WORD *)(v38 + 80) = 0;
              }
            }
            v119.Buffer = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v55);
            if ( !v119.Buffer )
            {
              v33 = "Failed to allocate the system dirs string!\n";
              v34 = 6750LL;
              goto LABEL_89;
            }
            v119.Length = 0;
            v119.MaximumLength = v55;
            RtlAppendUnicodeStringToString(&v119, &Destination);
            v56 = v119.Length;
            v119.Buffer[((unsigned __int64)v119.Length >> 1) - 1] = 59;
            RtlpSystem32Dirs = (__int128)v119;
            LdrpSystem32 = (__int128)v119;
            LOWORD(LdrpSystem32) = v56 - 2;
            if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
            {
              if ( v52 )
              {
                RtlAppendUnicodeStringToString(&v119, &Destination);
                RtlAppendUnicodeToString(&v119, L"forwarders\\alt;");
              }
              RtlAppendUnicodeStringToString(&v119, &Destination);
              RtlAppendUnicodeToString(&v119, L"forwarders;");
            }
            if ( v55 > v53 )
            {
              RtlAppendUnicodeStringToString(&v119, &DestinationString);
              RtlAppendUnicodeToString(&v119, L"\\system;");
              RtlAppendUnicodeStringToString(&v119, &DestinationString);
              RtlAppendUnicodeToString(&v119, L";");
              RtlpSystemDirs = v119;
            }
            if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
            {
              LdrpCheckAppDirType((unsigned __int16 *)&ImagePathName);
            }
            result = LdrpInitializeNtdllDataTableEntry(BaseOfImage, &LdrpNtDllDataTableEntry, 0LL, &Destination);
            if ( result >= 0 )
            {
              v58 = 0LL;
              v59 = (_WORD *)(ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0]);
              if ( v59 )
              {
                while ( (unsigned __int64)v59 > ImagePathName.m128i_i64[1] )
                {
                  v60 = v59--;
                  if ( *v59 == 92 )
                  {
                    v58 = (__int64)v60;
                    break;
                  }
                }
              }
              if ( v58 )
              {
                v57 = ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0];
                LOWORD(v57) = ImagePathName.m128i_i16[4] + ImagePathName.m128i_i16[0] - v58;
                v136.m128i_i16[0] = v57;
                if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
                {
                  LOWORD(v57) = v57 + 2;
                }
                v136.m128i_i16[1] = v57;
                v136.m128i_i64[1] = v58;
              }
              else
              {
                v136 = ImagePathName;
              }
              if ( *(int *)(LdrpNtdllHotPatchContext + 8) < 0 && LdrpIsHotPatchingEnabled )
              {
                __fastfail(0x45u);
              }
              v61 = *(void **)LdrpNtdllHotPatchContext;
              if ( !*(_QWORD *)LdrpNtdllHotPatchContext
                || (result = LdrpInitializeNtdllDataTableEntry(v61, &v143, LdrpNtDllDataTableEntry, 0LL), result >= 0) )
              {
                RtlInitializeHistoryTable((__int64)v61, v57);
                v62 = (_QWORD *)(LdrpNtDllDataTableEntry + 32);
                v63 = qword_1801D7910;
                if ( *(__int64 **)(qword_1801D7910 + 8) == &qword_1801D7910 )
                {
                  *v62 = qword_1801D7910;
                  v62[1] = &qword_1801D7910;
                  *(_QWORD *)(v63 + 8) = v62;
                  qword_1801D7910 = (__int64)v62;
                  if ( !v143 )
                  {
                    goto LABEL_175;
                  }
                  v64 = (_QWORD *)(v143 + 32);
                  if ( (__int64 *)v62[1] == &qword_1801D7910 )
                  {
                    *v64 = v62;
                    v64[1] = &qword_1801D7910;
                    v62[1] = v64;
                    qword_1801D7910 = (__int64)v64;
LABEL_175:
                    inited = LdrpInitParallelLoadingSupport();
                    v112 = inited;
                    if ( inited < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        6981LL,
                        "LdrpInitializeProcess",
                        0,
                        "Failed to initialize Parallel loader, st = 0x%x\n",
                        inited);
                      return v112;
                    }
                    LdrpDrainWorkQueue(0);
                    LdrpInitializeDllPath(0LL, 0LL, (__int64)v166);
                    v163 = v166;
                    v164 = 512;
                    v162 = ImagePathName;
                    v165 = &v112;
                    ModuleEntry = LdrpAllocateModuleEntry((__int64)&v162);
                    if ( !ModuleEntry )
                    {
                      v33 = "Allocating a data table entry for the executable failed\n";
                      v34 = 7002LL;
                      goto LABEL_89;
                    }
                    LdrpImageEntry = (__int64)ModuleEntry;
                    v67 = 2LL;
                    do
                    {
                      v68 = LdrpImageEntry;
                      *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 24LL) = -1;
                      --v67;
                    }
                    while ( v67 );
                    *(_WORD *)(**(_QWORD **)(v68 + 152) - 52LL) = -1;
                    v69 = LdrpImageEntry;
                    *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
                    v70 = *(_DWORD *)(v69 + 104) | 4;
                    *(_DWORD *)(v69 + 104) = v70;
                    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
                    {
                      v70 |= 1u;
                      *(_DWORD *)(v69 + 104) = v70;
                    }
                    v71 = v116;
                    if ( UseCOR )
                    {
                      v72 = v70 | 0x400000;
                      *(_DWORD *)(v69 + 104) = v72;
                      if ( v71 )
                      {
                        *(_DWORD *)(v69 + 104) = v72 | 0x1000000;
                      }
                    }
                    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
                    {
                      *(_QWORD *)(v69 + 248) = 0LL;
                    }
                    *(__m128i *)(v69 + 88) = v136;
                    v73 = OutHeaders;
                    if ( OutHeaders->OptionalHeader.ImageBase != *(_QWORD *)(ProcessEnvironmentBlock + 16)
                      && !v71
                      && !UseWOW64 )
                    {
                      result = LdrpProtectAndRelocateImage(*(char **)(ProcessEnvironmentBlock + 16));
                      v112 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      v69 = LdrpImageEntry;
                    }
                    *(_QWORD *)(v69 + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
                    LdrpInsertDataTableEntry(v69);
                    LdrpLogInternal(
                      (__int64)"minkernel\\ldr\\ldrinit.c",
                      7094LL,
                      "LdrpInitializeProcess",
                      2,
                      "Beginning execution of %wZ (%wZ)\n\tCurrent directory: %wZ\n\tPackage directories: %wZ\n",
                      LdrpImageEntry + 88,
                      LdrpImageEntry + 72,
                      &UnicodeString,
                      &LdrpAppPackagesPath);
                    LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), LdrpImageEntry + 72, 0x14A5u);
                    LdrpInsertModuleToIndex(LdrpImageEntry, v73);
                    result = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
                    v112 = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
                    v74 = RtlpInitCurrentDir(&UnicodeString.Length);
                    v112 = v74;
                    if ( v74 < 0 )
                    {
                      LODWORD(v111) = v74;
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7131LL,
                        "LdrpInitializeProcess",
                        0,
                        "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
                        (char)&UnicodeString,
                        v111);
                    }
                    if ( !v117 )
                    {
                      RtlFreeAnsiString(&UnicodeString);
                    }
                    if ( AvrfAppVerifierMode )
                    {
                      v75 = LdrpAllocateModuleEntry(0LL);
                      v76 = (__int64)v75;
                      if ( !v75 )
                      {
                        v33 = "Allocating a data table entry for the application verifier DLL failed\n";
                        v34 = 7156LL;
                        goto LABEL_89;
                      }
                      *(_DWORD *)(*((_QWORD *)v75 + 19) + 24LL) = -1;
                      *(_WORD *)(**((_QWORD **)v75 + 19) - 52LL) = -1;
                      *((_DWORD *)v75 + 26) |= *(_DWORD *)(v118 + 104);
                      *((_QWORD *)v75 + 31) = *(_QWORD *)(v118 + 248);
                      *((_WORD *)v75 + 55) = 0;
                      *(_OWORD *)(v75 + 72) = *(_OWORD *)(v118 + 72);
                      *(_OWORD *)(v75 + 88) = *(_OWORD *)(v118 + 88);
                      *((_DWORD *)v75 + 32) = *(_DWORD *)(v118 + 128);
                      *((_DWORD *)v75 + 72) = *(_DWORD *)(v118 + 288);
                      *((_QWORD *)v75 + 6) = *(_QWORD *)(v118 + 48);
                      LdrpInsertDataTableEntry((__int64)v75);
                      LdrpLogDllState(*(_QWORD *)(v76 + 48), v76 + 72, 0x14A5u);
                      result = RtlImageNtHeaderEx(3u, *(PVOID *)(v76 + 48), 0LL, &v141);
                      v112 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      LdrpInsertModuleToIndex(v76, v141);
                      result = LdrpProcessMappedModule(v76, 0, 1);
                      v112 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      *(_QWORD *)(v76 + 56) = *(_QWORD *)(v118 + 56);
                      LdrpLogDllState(*(_QWORD *)(v76 + 48), v76 + 72, 0x14ADu);
                      *(_DWORD *)(*(_QWORD *)(v76 + 152) + 56LL) = 7;
                      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
                      {
                        v77 = AVrfInitializeVerifier(0, 0LL, 0LL, 1, BaseOfImage, 0LL);
                        v112 = v77;
                        if ( v77 >= 0 && (AvrfAppVerifierMode & 2) != 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)(v76 + 152) + 56LL) = 9;
                          v77 = v112;
                        }
                      }
                      else
                      {
                        v113 = 0;
                        v77 = LdrpInitializeGraphRecurse(*(_QWORD *)(v76 + 152), 0LL, &v113);
                        v112 = v77;
                      }
                      if ( v77 < 0 )
                      {
                        return v77;
                      }
                    }
                    LdrpDropLastInProgressCount();
                    if ( !LdrpIsSecureProcess )
                    {
                      RtlInitializeProcessorFeaturesBitMap();
                    }
                    if ( UseWOW64 )
                    {
                      if ( Handle )
                      {
                        NtClose(Handle);
                        Handle = 0LL;
                        if ( LdrpLargePageDllKeyHandle )
                        {
                          NtClose(LdrpLargePageDllKeyHandle);
                          LdrpLargePageDllKeyHandle = 0LL;
                        }
                      }
                      if ( v120 )
                      {
                        NtClose(v120);
                        v120 = 0LL;
                      }
                      result = LdrpLoadWow64(&Destination);
                      v112 = result;
                      if ( result >= 0 )
                      {
                        if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
                        {
                          LdrpDoDebuggerBreak();
                        }
                        LdrInitState = 3;
                        _interlockedbittestandreset((volatile signed __int32 *)(ProcessEnvironmentBlock + 80), 1u);
                        g_LdrpWow64LdrpInitialize(v130);
LABEL_273:
                        if ( Handle )
                        {
                          NtClose(Handle);
                        }
                        if ( v120 )
                        {
                          NtClose(v120);
                        }
                        _RAX = 1LL;
                        __asm { cpuid }
                        v137 = _RAX;
                        v138 = _RBX;
                        v139 = _RCX;
                        v140 = _RDX;
                        LODWORD(_RAX) = _RCX & 0x200;
                        v96 = _RCX & 0x100000;
                        v97 = _RCX & 2;
                        x86_cpu_enable_ssse3 = _RAX;
                        if ( (_RDX & 0x4000000) == 0 || !v96 || (v98 = 1, !v97) )
                        {
                          v98 = 0;
                        }
                        x86_cpu_enable_simd = v98;
                        IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x29u);
                        x86_cpu_enable_avx512 = IsProcessorFeaturePresent;
                        if ( IsProcessorFeaturePresent )
                        {
                          if ( x86_cpu_enable_simd )
                          {
                            _RAX = 7LL;
                            __asm { cpuid }
                            v137 = _RAX;
                            v138 = _RBX;
                            v139 = _RCX;
                            v140 = _RDX;
                            if ( (_RCX & 0x400) == 0 )
                            {
                              x86_cpu_enable_avx512 = 0;
                            }
                          }
                        }
                        if ( (g_SymCryptFlags & 1) == 0 )
                        {
                          SymCryptDetectCpuFeaturesByCpuid();
                          _InterlockedOr(&g_SymCryptFlags, 1u);
                          v117 = 6750220;
                          v105 = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-07T21:50:22";
                          for ( i = aV1031202026050[0]; i; i = *v105 )
                          {
                            LOBYTE(v117) = i;
                            ++v105;
                          }
                          g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
                        }
                        return 0;
                      }
                      return result;
                    }
                    LdrpInitializeCfgScpHelpers();
                    LdrpSchedulerSharedDataListHeadLock.0 = 0LL;
                    qword_1801D79C8 = (__int64)&LdrpSchedulerSharedDataListHead;
                    LdrpSchedulerSharedDataListHead = (__int64)&LdrpSchedulerSharedDataListHead;
                    LdrpAllocateSchedulerSharedData();
                    v78 = (__int64)v142;
                    LdrpAcquireSchedulerSharedDataSlot((__int64)v142);
                    if ( !UseCOR )
                    {
                      goto LABEL_229;
                    }
                    result = LdrpCorInitialize(&v146);
                    v112 = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    if ( v71 )
                    {
                      result = LdrpCorValidateImage(*(void **)(ProcessEnvironmentBlock + 16));
                      v112 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                    }
                    if ( (*(_WORD *)(v78 + 6126) & 0x400) != 0 )
                    {
                      v79 = v130;
                      *(_QWORD *)(v130 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
                    }
                    else
                    {
LABEL_229:
                      v79 = v130;
                    }
                    v80 = LdrpInitializeTls();
                    v112 = v80;
                    if ( v80 < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7436LL,
                        "LdrpInitializeProcess",
                        0,
                        "Initializing TLS slots failed with status 0x%08lx\n",
                        v80);
                      return v112;
                    }
                    if ( *(_BYTE *)(LdrpNtdllHotPatchContext + 12) )
                    {
                      LdrpLogEtwHotPatchStatus(
                        (unsigned __int16 *)&v136,
                        LdrpNtDllDataTableEntry,
                        0LL,
                        *(_DWORD *)(LdrpNtdllHotPatchContext + 8),
                        0);
                    }
                    if ( v146 )
                    {
                      v114 = 0;
                      v81 = LdrpInitializeGraphRecurse(*((_QWORD *)v146 + 19), 0LL, &v114);
                      v112 = v81;
                      if ( v81 < 0 )
                      {
                        LdrpLogInternal(
                          (__int64)"minkernel\\ldr\\ldrinit.c",
                          7473LL,
                          "LdrpInitializeProcess",
                          0,
                          "DllMain of MSCOREE (or its dependents) failed with status 0x%08lx\n",
                          v81);
                        return v112;
                      }
                    }
                    v82 = LdrpInitializeImportRedirection();
                    v112 = v82;
                    if ( v82 < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7489LL,
                        "LdrpInitializeProcess",
                        0,
                        "Loading of import redirection module failed with status 0x%08x\n",
                        v82);
                      return v112;
                    }
                    if ( (unsigned __int16)(v73->OptionalHeader.Subsystem - 2) <= 1u )
                    {
                      v83 = LdrpInitializeKernel32Functions(&ProcedureAddress);
                      v112 = v83;
                      if ( v83 < 0 )
                      {
                        LdrpLogInternal(
                          (__int64)"minkernel\\ldr\\ldrinit.c",
                          7511LL,
                          "LdrpInitializeProcess",
                          0,
                          "Calling LdrpInitializeKernel32Functions failed with status 0x%08lx\n",
                          v83);
                        return v112;
                      }
                    }
                    LdrpDrainWorkQueue(0);
                    SbObtainTraceHandle(0LL);
                    v84 = v147;
                    if ( v147 && *(_DWORD *)(v147 + 528) )
                    {
                      *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
                      LdrpInitShimEngine(v84);
                    }
                    if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
                    {
                      RtlpForceCSDebugInfoCreation = 1;
                    }
                    v85 = v133;
                    if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
                    {
                      *(_DWORD *)(v133 + 1036) = 1;
                    }
                    LdrpEnableParallelLoading(*(_DWORD *)(v85 + 1036));
                    LdrInitState = 1;
                    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
                    *v165 = 0;
                    if ( v71 )
                    {
                      v86 = LdrpCorProcessImports(LdrpImageEntry);
                    }
                    else
                    {
                      LdrpThreadTokenSetMainThreadToken();
                      v164 |= 1u;
                      LdrpMapAndSnapDependency((__int64)&v162);
                      LdrpDrainWorkQueue(1);
                      if ( LdrpMainThreadToken )
                      {
                        LdrpThreadTokenUnsetMainThreadToken();
                      }
                      v87 = v112;
                      if ( v112 < 0 )
                      {
LABEL_256:
                        if ( v87 < 0 )
                        {
                          LdrpLogInternal(
                            (__int64)"minkernel\\ldr\\ldrinit.c",
                            7750LL,
                            "LdrpInitializeProcess",
                            0,
                            "Walking the import tables of the executable and its static imports failed with status 0x%08lx\n",
                            v87);
                          return v112;
                        }
                        LdrInitState = 2;
                        result = LdrpInitializePatchData();
                        v112 = result;
                        if ( result >= 0 )
                        {
                          if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
                          {
                            LdrpDoDebuggerBreak();
                          }
                          LdrpDropLastInProgressCount();
                          if ( !Kernel32ThreadInitThunkFunction
                            || (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Kernel32ThreadInitThunkFunction)(
                                           1LL,
                                           0LL,
                                           0LL),
                                v112 = result,
                                result >= 0)
                            && (result = LdrpInitializePerUserWindowsDirectory((__int64 (__fastcall *)(_BYTE *, __int64))ProcedureAddress),
                                v112 = result,
                                result >= 0) )
                          {
                            LdrpProcessInitContextRecord = v79;
                            LdrpDrainWorkQueue(0);
                            LdrpAcquireLoaderLock();
                            v115[0] = 0;
                            v112 = LdrpInitializeGraphRecurse(*(_QWORD *)(LdrpImageEntry + 152), (__int64)v165, v115);
                            LdrpReleaseLoaderLock(v88, 9u, v112);
                            LdrpFreeLoadContextOfNode(*(_QWORD ***)(LdrpImageEntry + 152), (__int64)v165);
                            LdrpDropLastInProgressCount();
                            LdrpProcessInitContextRecord = 0LL;
                            LdrpReleaseDllPath((__int64)v166, v89);
                            if ( v112 < 0 )
                            {
                              LdrpLogInternal(
                                (__int64)"minkernel\\ldr\\ldrinit.c",
                                7898LL,
                                "LdrpInitializeProcess",
                                0,
                                "Running the init routines of the executable's static imports failed with status 0x%08lx\n",
                                v112);
                              return v112;
                            }
                            LdrpInitializeSmtDelayedSleep();
                            if ( *(_WORD *)(LdrpImageEntry + 110) )
                            {
                              v154[0] = 72LL;
                              v154[1] = 1LL;
                              v155 = 0LL;
                              v156 = 0LL;
                              v157 = 0LL;
                              v158 = 0LL;
                              RtlActivateActivationContextUnsafeFast((__int64)v154, *(_QWORD *)(LdrpImageEntry + 136));
                              LdrpCallTlsInitializers(1u, LdrpImageEntry);
                              RtlDeactivateActivationContextUnsafeFast((__int64)v154);
                            }
                            if ( g_ShimsEnabled
                              && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                                                 g_pfnSE_InstallAfterInit,
                                                                                                 64
                                                                                               - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
                                    &SubKey,
                                    v84) )
                            {
                              g_ShimsEnabled = 0;
                              LdrUnloadDll(g_pShimEngineModule);
                              g_pShimEngineModule = 0LL;
                            }
                            v90 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
                            if ( v90 )
                            {
                              v90();
                            }
                            goto LABEL_273;
                          }
                        }
                        return result;
                      }
                      v86 = LdrpPrepareModuleForExecution(LdrpImageEntry, (__int64)v165);
                    }
                    v112 = v86;
                    v87 = v86;
                    goto LABEL_256;
                  }
                }
                __fastfail(3u);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
