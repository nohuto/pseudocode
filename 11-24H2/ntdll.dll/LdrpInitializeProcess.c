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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  bool v23; // zf
  char v24; // al
  int v25; // ebx
  int v26; // eax
  char *v27; // rax
  __int64 v28; // rdx
  int WowTebOffset; // ecx
  _BYTE *v30; // rax
  PRTL_USER_PROCESS_PARAMETERS v31; // r13
  _DWORD *Config; // r15
  _QWORD *v33; // rbx
  char v34; // al
  unsigned __int64 v35; // rbx
  char *v36; // rax
  __int64 v37; // rdx
  void *v38; // r12
  unsigned int DefaultThreadpoolCpuSetMaskCount; // edx
  int DefaultThreadpoolThreadMaximum; // ebx
  __int64 v41; // r13
  const WCHAR *NtSystemRoot; // rax
  unsigned __int16 v43; // bx
  wchar_t *Heap; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  SIZE_T v47; // rbx
  __int64 v48; // rdx
  NTSTATUS v49; // eax
  NTSTATUS v50; // eax
  wchar_t *v51; // r15
  _UNICODE_STRING v52; // xmm1
  _WORD *v53; // xmm0_8
  wchar_t *v54; // rbx
  PWSTR v55; // rax
  bool v56; // r12
  unsigned __int64 v57; // rbx
  __int64 v58; // rdx
  SIZE_T v59; // r15
  unsigned __int16 v60; // dx
  __int64 v61; // rdx
  __int64 v62; // rbx
  _WORD *v63; // rcx
  _WORD *v64; // rax
  void *v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rcx
  _QWORD *v68; // rcx
  int inited; // eax
  char *ModuleEntry; // rax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // eax
  char v75; // r12
  int v76; // eax
  PIMAGE_NT_HEADERS v77; // r13
  __int64 v78; // rdx
  __int64 v79; // r8
  int v80; // eax
  char *v81; // rax
  __int64 v82; // rbx
  int v83; // ecx
  __int64 v84; // rbx
  __int64 v85; // rbx
  int v86; // eax
  int v87; // eax
  int v88; // eax
  int v89; // eax
  __int64 v90; // r13
  __int64 v91; // rcx
  int v92; // eax
  int v93; // ecx
  __int64 v94; // rcx
  __int64 v95; // rdx
  void (*v96)(void); // rax
  int v102; // ebx
  int v103; // ecx
  int v104; // eax
  BOOLEAN IsProcessorFeaturePresent; // al
  const char *v111; // rcx
  char i; // al
  char ReturnedLength; // [rsp+28h] [rbp-410h]
  PULONG ReturnedLengtha; // [rsp+28h] [rbp-410h]
  char ReturnedLengthb; // [rsp+28h] [rbp-410h]
  __int64 v116; // [rsp+30h] [rbp-408h]
  __int64 v117; // [rsp+30h] [rbp-408h]
  int v118; // [rsp+50h] [rbp-3E8h] BYREF
  char v119; // [rsp+54h] [rbp-3E4h] BYREF
  char v120; // [rsp+55h] [rbp-3E3h] BYREF
  char v121[2]; // [rsp+56h] [rbp-3E2h] BYREF
  int v122; // [rsp+58h] [rbp-3E0h]
  int v123; // [rsp+5Ch] [rbp-3DCh]
  __int64 v124; // [rsp+60h] [rbp-3D8h] BYREF
  _UNICODE_STRING v125; // [rsp+68h] [rbp-3D0h] BYREF
  HANDLE v126; // [rsp+78h] [rbp-3C0h] BYREF
  unsigned int Buffer; // [rsp+80h] [rbp-3B8h] BYREF
  ULONG v128; // [rsp+84h] [rbp-3B4h] BYREF
  ULONG v129; // [rsp+88h] [rbp-3B0h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-3A8h] BYREF
  UNICODE_STRING SubKey; // [rsp+98h] [rbp-3A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-388h] BYREF
  _UNICODE_STRING Destination; // [rsp+C0h] [rbp-378h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+D0h] [rbp-368h] BYREF
  PVOID BaseOfImage; // [rsp+D8h] [rbp-360h]
  __int64 v136; // [rsp+E0h] [rbp-358h]
  __m128i ImagePathName; // [rsp+F0h] [rbp-348h] BYREF
  ULONG Size; // [rsp+100h] [rbp-338h] BYREF
  __int64 v139; // [rsp+108h] [rbp-330h]
  HANDLE LinkHandle; // [rsp+110h] [rbp-328h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-318h] BYREF
  __m128i v142; // [rsp+130h] [rbp-308h] BYREF
  int v143; // [rsp+140h] [rbp-2F8h]
  int v144; // [rsp+144h] [rbp-2F4h]
  int v145; // [rsp+148h] [rbp-2F0h]
  int v146; // [rsp+14Ch] [rbp-2ECh]
  PIMAGE_NT_HEADERS v147; // [rsp+150h] [rbp-2E8h] BYREF
  struct _TEB *v148; // [rsp+158h] [rbp-2E0h]
  __int64 v149; // [rsp+160h] [rbp-2D8h] BYREF
  __int64 SystemInformation; // [rsp+168h] [rbp-2D0h] BYREF
  PIMAGE_NT_HEADERS v151; // [rsp+170h] [rbp-2C8h] BYREF
  char *v152; // [rsp+178h] [rbp-2C0h] BYREF
  __int64 v153; // [rsp+180h] [rbp-2B8h]
  PVOID ProcedureAddress; // [rsp+188h] [rbp-2B0h] BYREF
  _QWORD v155[2]; // [rsp+190h] [rbp-2A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A0h] [rbp-298h] BYREF
  __int128 v157; // [rsp+1D0h] [rbp-268h] BYREF
  __int64 v158; // [rsp+1E0h] [rbp-258h]
  _QWORD v159[3]; // [rsp+1E8h] [rbp-250h] BYREF
  _QWORD v160[2]; // [rsp+200h] [rbp-238h] BYREF
  __int128 v161; // [rsp+210h] [rbp-228h]
  __int128 v162; // [rsp+220h] [rbp-218h]
  __int128 v163; // [rsp+230h] [rbp-208h]
  __int64 v164; // [rsp+240h] [rbp-1F8h]
  __int128 v165; // [rsp+250h] [rbp-1E8h]
  __int64 v166; // [rsp+260h] [rbp-1D8h]
  __int128 v167; // [rsp+270h] [rbp-1C8h]
  __int64 v168; // [rsp+280h] [rbp-1B8h]
  __int128 v169; // [rsp+290h] [rbp-1A8h]
  __int64 v170; // [rsp+2A0h] [rbp-198h]
  __m128i v171; // [rsp+2B0h] [rbp-188h] BYREF
  _BYTE *v172; // [rsp+2C0h] [rbp-178h]
  int v173; // [rsp+2D0h] [rbp-168h]
  int *v174; // [rsp+2D8h] [rbp-160h]
  _BYTE v175[128]; // [rsp+380h] [rbp-B8h] BYREF

  BaseOfImage = a2;
  v136 = a1;
  UnicodeString = 0LL;
  ImagePathName = 0LL;
  v142 = 0LL;
  Destination = 0LL;
  OutHeaders = 0LL;
  DestinationString = 0LL;
  SubKey = 0LL;
  ProcedureAddress = 0LL;
  Size = 0;
  v147 = 0LL;
  LinkHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v155[0] = 1441812LL;
  v155[1] = L"\\KnownDlls";
  Handle = 0LL;
  v126 = 0LL;
  v152 = 0LL;
  v124 = 0LL;
  v149 = 0LL;
  memset_thunk_772440563353939046(&v171, 0, 0xD0uLL);
  v125 = 0LL;
  memset_thunk_772440563353939046(v175, 0, 0x80uLL);
  SystemInformation = 0LL;
  RtlpUnhandledExceptionFilter = RtlEncodePointer(0LL);
  v4 = NtCurrentTeb();
  v148 = v4;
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
  v123 = 1;
  UseCOR = 0;
  LOBYTE(v2) = 0;
  v122 = v2;
  v128 = 0;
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
  if ( v11 || (result = LdrpHandleUserCopyAttributeList(0LL), result >= 0) )
  {
    v151 = 0LL;
    RtlImageNtHeaderEx(3u, a2, 0LL, &v151);
    SizeOfImage = v151->OptionalHeader.SizeOfImage;
    RtlInsertInvertedFunctionTable(a2, SizeOfImage);
    v157 = 0LL;
    v158 = 0LL;
    RtlpxLookupFunctionTable(a2, (char **)&v157);
    LdrProtectMrdata(0, v16);
    xmmword_1801EC440 = v157;
    qword_1801EC450 = v158;
    LODWORD(qword_1801EC450) = SizeOfImage;
    RtlRemoveInvertedFunctionTable((__int64)a2);
    LdrProtectMrdata(1, v17);
    LdrpCaptureCriticalThunks();
    LdrProtectMrdata(1, v18);
    if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v20, v19, v21) == 1 )
    {
      LdrpSuppressedExportOverrideListPtr = (__int64)&LdrpSuppressedExportOverrideList;
    }
    v165 = xmmword_1801EF4F0;
    v166 = qword_1801EF500;
    v22 = (_mm_srli_si128((__m128i)xmmword_1801EF4F0, 8).m128i_u64[0] >> 4) & 3;
    LdrpEnforceIntegrityContinuity = (_BYTE)v22 == 1;
    if ( (_BYTE)v22 == 1 || (v167 = xmmword_1801EF4F0, v168 = qword_1801EF500, v23 = (_BYTE)v22 == 3, v24 = 0, v23) )
    {
      v24 = 1;
    }
    LdrpAuditIntegrityContinuity = v24;
    v25 = 0;
    v26 = LdrpInitializeExecutionOptions(&SubKey.Length, ProcessEnvironmentBlock, (__int64)a2, &Handle, &v126, &v124);
    v118 = v26;
    if ( v26 < 0 )
    {
      LODWORD(v116) = v26;
      LODWORD(ReturnedLengtha) = v4->ClientId.UniqueProcess;
      v27 = "Initializing the execution options for the process %lx failed with status 0x%08lx\n";
      v28 = 5872LL;
LABEL_29:
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        v28,
        "LdrpInitializeProcess",
        0,
        v27,
        (char)ReturnedLengtha,
        v116);
      return v118;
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
    v153 = 0LL;
    WowTebOffset = v4->WowTebOffset;
    UseWOW64 = WowTebOffset > 0;
    if ( !v10
      || v10->OptionalHeader.Magic != 267
      || WowTebOffset > 0
      || (UseCOR = 1,
          LOBYTE(v2) = 1,
          v122 = v2,
          v25 = 1,
          result = LdrpCorFixupImage(*(PVOID *)(ProcessEnvironmentBlock + 16)),
          result >= 0) )
    {
      if ( !UseWOW64 && !UseCOR )
      {
        v30 = RtlImageDirectoryEntryToData(*(PVOID *)(ProcessEnvironmentBlock + 16), 1u, 0xEu, &Size);
        if ( v30 )
        {
          UseCOR = 1;
          v2 = (unsigned __int8)v2;
          if ( (v30[16] & 1) != 0 )
          {
            v2 = 1;
          }
          v122 = v2;
        }
      }
      LdrpSystemDllBase = BaseOfImage;
      if ( !UseWOW64 )
      {
        v153 = *(_QWORD *)(ProcessEnvironmentBlock + 728);
      }
      RtlpTimeout = *(LARGE_INTEGER *)(ProcessEnvironmentBlock + 192);
      v31 = RtlNormalizeProcessParams(*(PRTL_USER_PROCESS_PARAMETERS *)(ProcessEnvironmentBlock + 32));
      ImagePathName = (__m128i)v31->ImagePathName;
      if ( UseWOW64 || UseCOR && v25 )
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
      v33 = &RtlpStaticDebugInfo;
      do
      {
        *v33 = v33 + 6;
        v33 += 6;
      }
      while ( v33 <= qword_1801D91A0 );
      *v33 = 0LL;
      InterlockedPushListSList(&RtlCriticalSectionDebugSList, (signed __int64)&RtlpStaticDebugInfo, qword_1801D91D0, 8);
      v118 = 0;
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
      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || (v34 = LdrpShouldCreateStackTraceDb) != 0 )
      {
        Buffer = 24;
        if ( LdrQueryImageFileExecutionOptions(&SubKey, L"StackTraceDatabaseSizeInMb", 4u, &Buffer, 4u, 0LL) >= 0
          && Buffer >= 0x18 )
        {
          if ( Buffer <= 0x80 )
          {
            v35 = Buffer << 20;
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              6179LL,
              "LdrpInitializeProcess",
              2,
              "Stack trace database size is %Id Mb\n",
              v35 >> 20);
          }
          else
          {
            v35 = 0x8000000LL;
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
          v35 = 25165824LL;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            6179LL,
            "LdrpInitializeProcess",
            2,
            "Stack trace database size is %Id Mb\n",
            24);
        }
        v159[0] = 0LL;
        v159[1] = 0LL;
        v159[2] = v35;
        RtlControlStackTraceDataBase(0, 24, (__int64)v159);
        v34 = LdrpShouldCreateStackTraceDb;
      }
      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x1000) != 0 || v34 )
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
      v169 = xmmword_1801EF4F0;
      v170 = qword_1801EF500;
      if ( (((unsigned __int64)xmmword_1801EF4F0 >> 12) & 3) == 1 )
      {
        RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
      }
      if ( (int)LdrpInitializeProcessHeap(
                  (__int64)Config,
                  (__int64)OutHeaders,
                  (__int64)v31,
                  (char **)(ProcessEnvironmentBlock + 48)) < 0 )
      {
        v36 = "Creating the process heap failed\n";
        v37 = 6252LL;
LABEL_89:
        LdrpLogInternal((__int64)"minkernel\\ldr\\ldrinit.c", v37, "LdrpInitializeProcess", 0, v36, ReturnedLengthb);
        return -1073741801;
      }
      v38 = *(void **)(ProcessEnvironmentBlock + 48);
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
      RtlpInitializeThreadActivationContextStack((__int64)v148);
      LdrpHeap = v38;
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
      NtdllBaseTag = RtlCreateTagHeap(v38, 0, L"NTDLL!", L"!Process");
      result = TpInitializePackage();
      if ( result >= 0 )
      {
        DefaultThreadpoolCpuSetMaskCount = v31->DefaultThreadpoolCpuSetMaskCount;
        if ( DefaultThreadpoolCpuSetMaskCount )
        {
          TpSetDefaultPoolCpuSets(v31->DefaultThreadpoolCpuSetMasks, DefaultThreadpoolCpuSetMaskCount);
        }
        DefaultThreadpoolThreadMaximum = v31->DefaultThreadpoolThreadMaximum;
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
            v41 = *(_QWORD *)(ProcessEnvironmentBlock + 32);
            v139 = v41;
            ImagePathName = *(__m128i *)(v41 + 96);
            SubKey.Buffer = (wchar_t *)_mm_srli_si128(ImagePathName, 8).m128i_u64[0];
            if ( (Handle || v126)
              && RtlQueryApplicationKeyOption(v126, Handle, L"DebugProcessHeapOnly", 4, &v128, 4u, v116, 0LL) >= 0
              && dword_1801D1578
              && v128 )
            {
              dword_1801D1578 = 0;
              *(_DWORD *)RtlpDebugPageHeapTable &= ~0x400u;
            }
            NtSystemRoot = RtlGetNtSystemRoot();
            RtlInitUnicodeStringEx(&DestinationString, NtSystemRoot);
            v43 = DestinationString.Length + 40;
            Heap = (wchar_t *)RtlAllocateHeap(v38, 0, (unsigned int)DestinationString.Length + 38 + 2LL);
            if ( !Heap )
            {
              return -1073741801;
            }
            Destination.MaximumLength = v43;
            Destination.Buffer = Heap;
            RtlAppendUnicodeStringToString(&Destination, &DestinationString);
            RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
            if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) == 0 )
            {
              v129 = 0;
              v47 = 48LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              ObjectAttributes.ObjectName = (PCUNICODE_STRING)v155;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              LdrProtectMrdata(0, v45);
              v118 = ZwOpenDirectoryObject(&LdrpKnownDllDirectoryHandle, 3u, &ObjectAttributes);
              LdrProtectMrdata(1, v48);
              if ( v118 < 0 )
              {
                LODWORD(v116) = v118;
                ReturnedLengtha = (PULONG)v155;
                v28 = 6547LL;
LABEL_119:
                v27 = "Failed to open %wZ with status 0x%08lx\n";
                goto LABEL_29;
              }
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = LdrpKnownDllDirectoryHandle;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
              ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180179D50;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v49 = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
              v118 = v49;
              if ( v49 < 0 )
              {
                LODWORD(v116) = v49;
                ReturnedLengtha = (PULONG)&unk_180179D50;
                v28 = 6570LL;
                goto LABEL_119;
              }
              while ( 1 )
              {
                v51 = (wchar_t *)RtlAllocateHeap(v38, 0, v47);
                if ( !v51 )
                {
                  return -1073741801;
                }
                LdrpKnownDllPath.Length = 0;
                LdrpKnownDllPath.MaximumLength = v47;
                LdrpKnownDllPath.Buffer = v51;
                v50 = NtQuerySymbolicLinkObject(LinkHandle, &LdrpKnownDllPath, &v129);
                v118 = v50;
                if ( v50 >= 0 )
                {
                  break;
                }
                if ( v50 != STATUS_BUFFER_TOO_SMALL )
                {
                  LdrpLogInternal(
                    (__int64)"minkernel\\ldr\\ldrinit.c",
                    6605LL,
                    "LdrpInitializeProcess",
                    0,
                    "Querying the known DLL directory link object failed with status 0x%08lx\n",
                    v50);
                  return v118;
                }
                RtlFreeHeap(v38, 0, v51);
                v47 = v129;
              }
              NtClose(LinkHandle);
            }
            if ( UseWOW64 || LdrpIsSecureProcess )
            {
              UnicodeString = DestinationString;
            }
            else
            {
              v52 = *(_UNICODE_STRING *)(v41 + 56);
              UnicodeString = v52;
              v53 = (_WORD *)_mm_srli_si128((__m128i)v52, 8).m128i_u64[0];
              v46 = (__int64)v53;
              if ( !v53 || !(unsigned __int16)_mm_cvtsi128_si32((__m128i)v52) || !*v53 )
              {
                v54 = (wchar_t *)RtlAllocateHeap(v38, 0, 8uLL);
                UnicodeString.Buffer = v54;
                if ( !v54 )
                {
                  v36 = "Allocating a buffer to hold the current working directory failed\n";
                  v37 = 6657LL;
                  goto LABEL_89;
                }
                v123 = 0;
                v55 = RtlGetNtSystemRoot();
                v46 = *(unsigned int *)v55;
                *(_DWORD *)v54 = v46;
                v54[2] = v55[2];
                UnicodeString.Buffer[3] = 0;
                *(_DWORD *)&UnicodeString.Length = 524294;
              }
            }
            LdrpInitializePolicy(v46);
            v56 = 0;
            v57 = Destination.Length;
            if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
            {
              v56 = LdrpIncludeAlternateForwarders();
              v57 = 2 * v58 + 22;
              if ( v56 )
              {
                v57 = v58 + 2 * v58 + 52;
              }
            }
            v59 = v57;
            if ( (LdrpPolicyBits & 1) == 0 )
            {
              v59 = v57 + 2 * (DestinationString.Length + 9LL);
              if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 2) != 0 )
              {
                *(_WORD *)(v41 + 80) = 0;
              }
            }
            v125.Buffer = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
            if ( !v125.Buffer )
            {
              v36 = "Failed to allocate the system dirs string!\n";
              v37 = 6750LL;
              goto LABEL_89;
            }
            v125.Length = 0;
            v125.MaximumLength = v59;
            RtlAppendUnicodeStringToString(&v125, &Destination);
            v60 = v125.Length;
            v125.Buffer[((unsigned __int64)v125.Length >> 1) - 1] = 59;
            RtlpSystem32Dirs = (__int128)v125;
            LdrpSystem32 = (__int128)v125;
            LOWORD(LdrpSystem32) = v60 - 2;
            if ( (*(_DWORD *)(*(_QWORD *)(ProcessEnvironmentBlock + 32) + 8LL) & 0x20000000) != 0 )
            {
              if ( v56 )
              {
                RtlAppendUnicodeStringToString(&v125, &Destination);
                RtlAppendUnicodeToString(&v125, L"forwarders\\alt;");
              }
              RtlAppendUnicodeStringToString(&v125, &Destination);
              RtlAppendUnicodeToString(&v125, L"forwarders;");
            }
            if ( v59 > v57 )
            {
              RtlAppendUnicodeStringToString(&v125, &DestinationString);
              RtlAppendUnicodeToString(&v125, L"\\system;");
              RtlAppendUnicodeStringToString(&v125, &DestinationString);
              RtlAppendUnicodeToString(&v125, L";");
              RtlpSystemDirs = v125;
            }
            if ( (unsigned int)(LdrpIllegalCWDDevices - 1) <= 0xFFFFFFFD )
            {
              LdrpCheckAppDirType((unsigned __int16 *)&ImagePathName);
            }
            result = LdrpInitializeNtdllDataTableEntry(BaseOfImage, &LdrpNtDllDataTableEntry, 0LL, &Destination);
            if ( result >= 0 )
            {
              v62 = 0LL;
              v63 = (_WORD *)(ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0]);
              if ( v63 )
              {
                while ( (unsigned __int64)v63 > ImagePathName.m128i_i64[1] )
                {
                  v64 = v63--;
                  if ( *v63 == 92 )
                  {
                    v62 = (__int64)v64;
                    break;
                  }
                }
              }
              if ( v62 )
              {
                v61 = ImagePathName.m128i_i64[1] + ImagePathName.m128i_u16[0];
                LOWORD(v61) = ImagePathName.m128i_i16[4] + ImagePathName.m128i_i16[0] - v62;
                v142.m128i_i16[0] = v61;
                if ( ImagePathName.m128i_u16[1] - (unsigned __int64)ImagePathName.m128i_u16[0] >= 2 )
                {
                  LOWORD(v61) = v61 + 2;
                }
                v142.m128i_i16[1] = v61;
                v142.m128i_i64[1] = v62;
              }
              else
              {
                v142 = ImagePathName;
              }
              if ( *(int *)(LdrpNtdllHotPatchContext + 8) < 0 && LdrpIsHotPatchingEnabled )
              {
                __fastfail(0x45u);
              }
              v65 = *(void **)LdrpNtdllHotPatchContext;
              if ( !*(_QWORD *)LdrpNtdllHotPatchContext
                || (result = LdrpInitializeNtdllDataTableEntry(v65, &v149, LdrpNtDllDataTableEntry, 0LL), result >= 0) )
              {
                RtlInitializeHistoryTable((__int64)v65, v61);
                v66 = (_QWORD *)(LdrpNtDllDataTableEntry + 32);
                v67 = qword_1801D7910;
                if ( *(__int64 **)(qword_1801D7910 + 8) == &qword_1801D7910 )
                {
                  *v66 = qword_1801D7910;
                  v66[1] = &qword_1801D7910;
                  *(_QWORD *)(v67 + 8) = v66;
                  qword_1801D7910 = (__int64)v66;
                  if ( !v149 )
                  {
                    goto LABEL_175;
                  }
                  v68 = (_QWORD *)(v149 + 32);
                  if ( (__int64 *)v66[1] == &qword_1801D7910 )
                  {
                    *v68 = v66;
                    v68[1] = &qword_1801D7910;
                    v66[1] = v68;
                    qword_1801D7910 = (__int64)v68;
LABEL_175:
                    inited = LdrpInitParallelLoadingSupport();
                    v118 = inited;
                    if ( inited < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        6981LL,
                        "LdrpInitializeProcess",
                        0,
                        "Failed to initialize Parallel loader, st = 0x%x\n",
                        inited);
                      return v118;
                    }
                    LdrpDrainWorkQueue(0);
                    LdrpInitializeDllPath(0LL, 0LL, (__int64)v175);
                    v172 = v175;
                    v173 = 512;
                    v171 = ImagePathName;
                    v174 = &v118;
                    ModuleEntry = LdrpAllocateModuleEntry((__int64)&v171);
                    if ( !ModuleEntry )
                    {
                      v36 = "Allocating a data table entry for the executable failed\n";
                      v37 = 7002LL;
                      goto LABEL_89;
                    }
                    LdrpImageEntry = (__int64)ModuleEntry;
                    v71 = 2LL;
                    do
                    {
                      v72 = LdrpImageEntry;
                      *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 24LL) = -1;
                      --v71;
                    }
                    while ( v71 );
                    *(_WORD *)(**(_QWORD **)(v72 + 152) - 52LL) = -1;
                    v73 = LdrpImageEntry;
                    *(__m128i *)(LdrpImageEntry + 72) = ImagePathName;
                    v74 = *(_DWORD *)(v73 + 104) | 4;
                    *(_DWORD *)(v73 + 104) = v74;
                    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 0x10) != 0 )
                    {
                      v74 |= 1u;
                      *(_DWORD *)(v73 + 104) = v74;
                    }
                    v75 = v122;
                    if ( UseCOR )
                    {
                      v76 = v74 | 0x400000;
                      *(_DWORD *)(v73 + 104) = v76;
                      if ( v75 )
                      {
                        *(_DWORD *)(v73 + 104) = v76 | 0x1000000;
                      }
                    }
                    if ( (*(_BYTE *)(ProcessEnvironmentBlock + 3) & 4) != 0 )
                    {
                      *(_QWORD *)(v73 + 248) = 0LL;
                    }
                    *(__m128i *)(v73 + 88) = v142;
                    v77 = OutHeaders;
                    if ( OutHeaders->OptionalHeader.ImageBase != *(_QWORD *)(ProcessEnvironmentBlock + 16)
                      && !v75
                      && !UseWOW64 )
                    {
                      result = LdrpProtectAndRelocateImage(*(char **)(ProcessEnvironmentBlock + 16));
                      v118 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      v73 = LdrpImageEntry;
                    }
                    *(_QWORD *)(v73 + 48) = *(_QWORD *)(ProcessEnvironmentBlock + 16);
                    LdrpInsertDataTableEntry(v73);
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
                    LdrpInsertModuleToIndex(LdrpImageEntry, v77);
                    result = LdrpProcessMappedModule(LdrpImageEntry, 0, UseWOW64 == 0);
                    v118 = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 9;
                    v80 = RtlpInitCurrentDir(&UnicodeString.Length, v78, v79);
                    v118 = v80;
                    if ( v80 < 0 )
                    {
                      LODWORD(v117) = v80;
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7131LL,
                        "LdrpInitializeProcess",
                        0,
                        "Initializing the current directory to \"%wZ\" failed with status 0x%08lx\n",
                        (char)&UnicodeString,
                        v117);
                    }
                    if ( !v123 )
                    {
                      RtlFreeAnsiString(&UnicodeString);
                    }
                    if ( AvrfAppVerifierMode )
                    {
                      v81 = LdrpAllocateModuleEntry(0LL);
                      v82 = (__int64)v81;
                      if ( !v81 )
                      {
                        v36 = "Allocating a data table entry for the application verifier DLL failed\n";
                        v37 = 7156LL;
                        goto LABEL_89;
                      }
                      *(_DWORD *)(*((_QWORD *)v81 + 19) + 24LL) = -1;
                      *(_WORD *)(**((_QWORD **)v81 + 19) - 52LL) = -1;
                      *((_DWORD *)v81 + 26) |= *(_DWORD *)(v124 + 104);
                      *((_QWORD *)v81 + 31) = *(_QWORD *)(v124 + 248);
                      *((_WORD *)v81 + 55) = 0;
                      *(_OWORD *)(v81 + 72) = *(_OWORD *)(v124 + 72);
                      *(_OWORD *)(v81 + 88) = *(_OWORD *)(v124 + 88);
                      *((_DWORD *)v81 + 32) = *(_DWORD *)(v124 + 128);
                      *((_DWORD *)v81 + 72) = *(_DWORD *)(v124 + 288);
                      *((_QWORD *)v81 + 6) = *(_QWORD *)(v124 + 48);
                      LdrpInsertDataTableEntry((__int64)v81);
                      LdrpLogDllState(*(_QWORD *)(v82 + 48), v82 + 72, 0x14A5u);
                      result = RtlImageNtHeaderEx(3u, *(PVOID *)(v82 + 48), 0LL, &v147);
                      v118 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      LdrpInsertModuleToIndex(v82, v147);
                      result = LdrpProcessMappedModule(v82, 0, 1);
                      v118 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                      *(_QWORD *)(v82 + 56) = *(_QWORD *)(v124 + 56);
                      LdrpLogDllState(*(_QWORD *)(v82 + 48), v82 + 72, 0x14ADu);
                      *(_DWORD *)(*(_QWORD *)(v82 + 152) + 56LL) = 7;
                      if ( (*(_DWORD *)(ProcessEnvironmentBlock + 188) & 0x100) != 0 || (AvrfAppVerifierMode & 2) != 0 )
                      {
                        v83 = AVrfInitializeVerifier(0, 0LL, 0LL, 1, BaseOfImage, 0LL);
                        v118 = v83;
                        if ( v83 >= 0 && (AvrfAppVerifierMode & 2) != 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)(v82 + 152) + 56LL) = 9;
                          v83 = v118;
                        }
                      }
                      else
                      {
                        v119 = 0;
                        v83 = LdrpInitializeGraphRecurse(*(_QWORD *)(v82 + 152), 0LL, &v119);
                        v118 = v83;
                      }
                      if ( v83 < 0 )
                      {
                        return v83;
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
                      if ( v126 )
                      {
                        NtClose(v126);
                        v126 = 0LL;
                      }
                      result = LdrpLoadWow64(&Destination);
                      v118 = result;
                      if ( result >= 0 )
                      {
                        if ( *(_BYTE *)(ProcessEnvironmentBlock + 2) )
                        {
                          LdrpDoDebuggerBreak();
                        }
                        LdrInitState = 3;
                        _interlockedbittestandreset((volatile signed __int32 *)(ProcessEnvironmentBlock + 80), 1u);
                        g_LdrpWow64LdrpInitialize(v136);
LABEL_273:
                        if ( Handle )
                        {
                          NtClose(Handle);
                        }
                        if ( v126 )
                        {
                          NtClose(v126);
                        }
                        _RAX = 1LL;
                        __asm { cpuid }
                        v143 = _RAX;
                        v144 = _RBX;
                        v145 = _RCX;
                        v146 = _RDX;
                        LODWORD(_RAX) = _RCX & 0x200;
                        v102 = _RCX & 0x100000;
                        v103 = _RCX & 2;
                        x86_cpu_enable_ssse3 = _RAX;
                        if ( (_RDX & 0x4000000) == 0 || !v102 || (v104 = 1, !v103) )
                        {
                          v104 = 0;
                        }
                        x86_cpu_enable_simd = v104;
                        IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x29u);
                        x86_cpu_enable_avx512 = IsProcessorFeaturePresent;
                        if ( IsProcessorFeaturePresent )
                        {
                          if ( x86_cpu_enable_simd )
                          {
                            _RAX = 7LL;
                            __asm { cpuid }
                            v143 = _RAX;
                            v144 = _RBX;
                            v145 = _RCX;
                            v146 = _RDX;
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
                          v123 = 6750220;
                          v111 = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-07T21:50:22";
                          for ( i = aV1031202026050[0]; i; i = *v111 )
                          {
                            LOBYTE(v123) = i;
                            ++v111;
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
                    v84 = (__int64)v148;
                    LdrpAcquireSchedulerSharedDataSlot((__int64)v148);
                    if ( !UseCOR )
                    {
                      goto LABEL_229;
                    }
                    result = LdrpCorInitialize(&v152);
                    v118 = result;
                    if ( result < 0 )
                    {
                      return result;
                    }
                    if ( v75 )
                    {
                      result = LdrpCorValidateImage(*(void **)(ProcessEnvironmentBlock + 16));
                      v118 = result;
                      if ( result < 0 )
                      {
                        return result;
                      }
                    }
                    if ( (*(_WORD *)(v84 + 6126) & 0x400) != 0 )
                    {
                      v85 = v136;
                      *(_QWORD *)(v136 + 128) = __ROR8__(LdrpCorExeMainRoutine, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie;
                    }
                    else
                    {
LABEL_229:
                      v85 = v136;
                    }
                    v86 = LdrpInitializeTls();
                    v118 = v86;
                    if ( v86 < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7436LL,
                        "LdrpInitializeProcess",
                        0,
                        "Initializing TLS slots failed with status 0x%08lx\n",
                        v86);
                      return v118;
                    }
                    if ( *(_BYTE *)(LdrpNtdllHotPatchContext + 12) )
                    {
                      LdrpLogEtwHotPatchStatus(
                        (unsigned __int16 *)&v142,
                        LdrpNtDllDataTableEntry,
                        0LL,
                        *(_DWORD *)(LdrpNtdllHotPatchContext + 8),
                        0);
                    }
                    if ( v152 )
                    {
                      v120 = 0;
                      v87 = LdrpInitializeGraphRecurse(*((_QWORD *)v152 + 19), 0LL, &v120);
                      v118 = v87;
                      if ( v87 < 0 )
                      {
                        LdrpLogInternal(
                          (__int64)"minkernel\\ldr\\ldrinit.c",
                          7473LL,
                          "LdrpInitializeProcess",
                          0,
                          "DllMain of MSCOREE (or its dependents) failed with status 0x%08lx\n",
                          v87);
                        return v118;
                      }
                    }
                    v88 = LdrpInitializeImportRedirection();
                    v118 = v88;
                    if ( v88 < 0 )
                    {
                      LdrpLogInternal(
                        (__int64)"minkernel\\ldr\\ldrinit.c",
                        7489LL,
                        "LdrpInitializeProcess",
                        0,
                        "Loading of import redirection module failed with status 0x%08x\n",
                        v88);
                      return v118;
                    }
                    if ( (unsigned __int16)(v77->OptionalHeader.Subsystem - 2) <= 1u )
                    {
                      v89 = LdrpInitializeKernel32Functions(&ProcedureAddress);
                      v118 = v89;
                      if ( v89 < 0 )
                      {
                        LdrpLogInternal(
                          (__int64)"minkernel\\ldr\\ldrinit.c",
                          7511LL,
                          "LdrpInitializeProcess",
                          0,
                          "Calling LdrpInitializeKernel32Functions failed with status 0x%08lx\n",
                          v89);
                        return v118;
                      }
                    }
                    LdrpDrainWorkQueue(0);
                    SbObtainTraceHandle(0LL);
                    v90 = v153;
                    if ( v153 && *(_DWORD *)(v153 + 528) )
                    {
                      *(_QWORD *)(ProcessEnvironmentBlock + 736) = 0LL;
                      LdrpInitShimEngine(v90);
                    }
                    if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x400000) != 0 )
                    {
                      RtlpForceCSDebugInfoCreation = 1;
                    }
                    v91 = v139;
                    if ( (NtCurrentPeb()->AppCompatFlags.LowPart & 0x10000000) != 0 )
                    {
                      *(_DWORD *)(v139 + 1036) = 1;
                    }
                    LdrpEnableParallelLoading(*(_DWORD *)(v91 + 1036));
                    LdrInitState = 1;
                    *(_DWORD *)(*(_QWORD *)(LdrpImageEntry + 152) + 56LL) = 2;
                    *v174 = 0;
                    if ( v75 )
                    {
                      v92 = LdrpCorProcessImports(LdrpImageEntry);
                    }
                    else
                    {
                      LdrpThreadTokenSetMainThreadToken();
                      v173 |= 1u;
                      LdrpMapAndSnapDependency((__int64)&v171);
                      LdrpDrainWorkQueue(1);
                      if ( LdrpMainThreadToken )
                      {
                        LdrpThreadTokenUnsetMainThreadToken();
                      }
                      v93 = v118;
                      if ( v118 < 0 )
                      {
LABEL_256:
                        if ( v93 < 0 )
                        {
                          LdrpLogInternal(
                            (__int64)"minkernel\\ldr\\ldrinit.c",
                            7750LL,
                            "LdrpInitializeProcess",
                            0,
                            "Walking the import tables of the executable and its static imports failed with status 0x%08lx\n",
                            v93);
                          return v118;
                        }
                        LdrInitState = 2;
                        result = LdrpInitializePatchData();
                        v118 = result;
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
                                v118 = result,
                                result >= 0)
                            && (result = LdrpInitializePerUserWindowsDirectory((__int64 (__fastcall *)(_BYTE *, __int64))ProcedureAddress),
                                v118 = result,
                                result >= 0) )
                          {
                            LdrpProcessInitContextRecord = v85;
                            LdrpDrainWorkQueue(0);
                            LdrpAcquireLoaderLock();
                            v121[0] = 0;
                            v118 = LdrpInitializeGraphRecurse(*(_QWORD *)(LdrpImageEntry + 152), (__int64)v174, v121);
                            LdrpReleaseLoaderLock(v94, 9u, v118);
                            LdrpFreeLoadContextOfNode(*(_QWORD ***)(LdrpImageEntry + 152), (__int64)v174);
                            LdrpDropLastInProgressCount();
                            LdrpProcessInitContextRecord = 0LL;
                            LdrpReleaseDllPath((__int64)v175, v95);
                            if ( v118 < 0 )
                            {
                              LdrpLogInternal(
                                (__int64)"minkernel\\ldr\\ldrinit.c",
                                7898LL,
                                "LdrpInitializeProcess",
                                0,
                                "Running the init routines of the executable's static imports failed with status 0x%08lx\n",
                                v118);
                              return v118;
                            }
                            LdrpInitializeSmtDelayedSleep();
                            if ( *(_WORD *)(LdrpImageEntry + 110) )
                            {
                              v160[0] = 72LL;
                              v160[1] = 1LL;
                              v161 = 0LL;
                              v162 = 0LL;
                              v163 = 0LL;
                              v164 = 0LL;
                              RtlActivateActivationContextUnsafeFast((__int64)v160, *(_QWORD *)(LdrpImageEntry + 136));
                              LdrpCallTlsInitializers(1u, LdrpImageEntry);
                              RtlDeactivateActivationContextUnsafeFast((__int64)v160);
                            }
                            if ( g_ShimsEnabled
                              && !((unsigned __int8 (__fastcall *)(UNICODE_STRING *, __int64))(__ROR8__(
                                                                                                 g_pfnSE_InstallAfterInit,
                                                                                                 64
                                                                                               - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
                                    &SubKey,
                                    v90) )
                            {
                              g_ShimsEnabled = 0;
                              LdrUnloadDll(g_pShimEngineModule);
                              g_pShimEngineModule = 0LL;
                            }
                            v96 = *(void (**)(void))(ProcessEnvironmentBlock + 560);
                            if ( v96 )
                            {
                              v96();
                            }
                            goto LABEL_273;
                          }
                        }
                        return result;
                      }
                      v92 = LdrpPrepareModuleForExecution(LdrpImageEntry, (__int64)v174);
                    }
                    v118 = v92;
                    v93 = v92;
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
