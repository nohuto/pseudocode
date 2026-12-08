/*
 * XREFs of TxfStartRm
 * Callers:
 *     TxfFsctlStartRm
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0sdpj_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjdd_EtwWriteTransfer
 *     McTemplateU0spjds_EtwWriteTransfer
 *     McTemplateU0spjj_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateKtmResourceManagerObject
 *     TxfCreateTmInstance
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfMakeRmLive
 *     TxfMarkRmForShutdown
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfQueueDelayedRmWorkItem
 *     TxfReadRmRootFlags
 *     TxfScanForHighestTxfFileId
 *     TxfShutdownRm
 *     TxfTransMgrCheckpoint
 *     TxfUpdateHighestFlushedLsn
 *     TxfUpdateTmInstanceSecurityDescriptor
 *     TxfUpdateTopsMetadataStream
 */

__int64 __fastcall TxfStartRm(__int64 a1, ULONGLONG a2, ULONGLONG a3, char *a4)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  ULONGLONG v8; // rax
  char *v9; // rbx
  _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  UNICODE_STRING *v12; // rbx
  UNICODE_STRING *v13; // rdi
  UNICODE_STRING *v14; // rcx
  __int64 v15; // rax
  PVOID v16; // rax
  __int64 v17; // rdx
  signed int TmInstance; // ebx
  char *v19; // rdi
  unsigned int v20; // r8d
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // r8d
  int v26; // ecx
  unsigned int v27; // ecx
  ULONGLONG Internal; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  signed __int64 v32; // rdx
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rax
  __int64 v37; // rdx
  signed __int64 v38; // rdx
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  signed __int64 v41; // r8
  signed __int64 v42; // rax
  USHORT v43; // cx
  UNICODE_STRING *v44; // r8
  int v45; // eax
  ULONG v46; // ebx
  __int64 v47; // rax
  bool v48; // zf
  void *pvContext; // rdx
  ULONG cbContext; // eax
  ULONG v51; // r9d
  NTSTATUS LogFile; // eax
  int v53; // ecx
  char v54; // di
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  ULONG v57; // r9d
  __int64 v58; // rdx
  unsigned int v59; // eax
  unsigned __int16 v60; // cx
  ULONGLONG v61; // rbx
  __int64 v62; // rcx
  unsigned int v63; // r8d
  ULONGLONG v64; // rdi
  char v65; // r9
  __int16 v66; // ax
  int v67; // r8d
  __int64 v68; // rax
  ULONG v69; // ebx
  __int64 v70; // rax
  bool v71; // zf
  void *v72; // rdx
  ULONG v73; // eax
  ULONG v74; // r9d
  unsigned int v75; // r8d
  unsigned __int64 v76; // rax
  __int64 v77; // r13
  int v78; // edi
  unsigned __int64 v79; // rax
  __int64 v80; // r12
  bool v81; // zf
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  __int64 v83; // r8
  PCLFS_MGMT_CLIENT_REGISTRATION v84; // rdi
  int updated; // eax
  const void **v86; // rdi
  _CLFS_MGMT_POLICY *v87; // rbx
  NTSTATUS v88; // eax
  unsigned int v89; // r8d
  unsigned __int64 v90; // rax
  __int64 v91; // r13
  int v92; // edi
  unsigned __int64 v93; // rax
  __int64 v94; // r12
  bool v95; // zf
  NTSTATUS v96; // eax
  unsigned __int64 v97; // rax
  __int64 v98; // r13
  int v99; // edi
  unsigned __int64 v100; // rax
  __int64 v101; // r12
  ULONGLONG v102; // rcx
  USHORT v103; // ax
  UNICODE_STRING *v104; // rbx
  unsigned __int32 v105; // eax
  unsigned __int64 v106; // rax
  __int64 v107; // r13
  int v108; // edi
  unsigned __int64 v109; // rax
  __int64 v110; // r12
  CLFS_INFORMATION *v111; // rdi
  void *v112; // rcx
  unsigned __int32 v113; // ebx
  UUID *v114; // rdi
  unsigned __int32 restarted; // eax
  __int64 v116; // rcx
  signed int v117; // eax
  __int64 v118; // r13
  int v119; // edi
  __int64 v120; // r12
  __int64 v121; // rdi
  volatile signed __int64 *v122; // rbx
  signed __int64 v123; // rdx
  int KtmResourceManagerObject; // eax
  unsigned int v125; // eax
  bool v126; // zf
  bool v127; // zf
  NTSTATUS v128; // eax
  __int64 v129; // rcx
  __int64 v130; // r8
  NTSTATUS LogFileInformation; // r9d
  __int64 v132; // rcx
  unsigned int v133; // r8d
  unsigned __int64 v134; // rax
  __int64 v135; // r13
  int v136; // edi
  unsigned __int64 v137; // rax
  __int64 v138; // r12
  const CLFS_LSN *v139; // rdi
  const CLFS_LSN *v140; // rbx
  __int64 v141; // rcx
  __int64 v142; // rcx
  BOOLEAN v143; // al
  volatile signed __int64 *v144; // rbx
  _FAST_MUTEX *v145; // rcx
  signed __int64 v146; // rcx
  signed __int64 v147; // rcx
  __int64 v148; // rcx
  char *v149; // r15
  PUNICODE_STRING v150; // rdi
  PWCH Buffer; // rcx
  PCUNICODE_STRING v152; // r8
  PSECURITY_DESCRIPTOR psdLogFile; // [rsp+20h] [rbp-2C8h]
  PSECURITY_DESCRIPTOR psdLogFilea; // [rsp+20h] [rbp-2C8h]
  ULONG fCreateDisposition[2]; // [rsp+28h] [rbp-2C0h]
  ULONG fCreateOptions[2]; // [rsp+30h] [rbp-2B8h]
  ULONG fLogOptionFlag[2]; // [rsp+40h] [rbp-2A8h]
  NTSTATUS MarshallingArea; // [rsp+90h] [rbp-258h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-258h]
  __int64 v160; // [rsp+98h] [rbp-250h]
  char v161; // [rsp+A1h] [rbp-247h]
  char v162; // [rsp+A2h] [rbp-246h]
  char v163[13]; // [rsp+A3h] [rbp-245h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp-238h] BYREF
  ULONG v165; // [rsp+B8h] [rbp-230h]
  ULONG v166; // [rsp+BCh] [rbp-22Ch] BYREF
  ULONG NestingLevel; // [rsp+C0h] [rbp-228h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+C8h] [rbp-220h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+D0h] [rbp-218h]
  int v170; // [rsp+D8h] [rbp-210h]
  int v171; // [rsp+DCh] [rbp-20Ch] BYREF
  int v172; // [rsp+E0h] [rbp-208h]
  ULONG pcbInfoBuffer; // [rsp+E4h] [rbp-204h] BYREF
  ULONG pcbRestartBuffer; // [rsp+E8h] [rbp-200h] BYREF
  char *v175; // [rsp+F0h] [rbp-1F8h]
  PVOID P; // [rsp+F8h] [rbp-1F0h]
  PVOID ppvRestartBuffer; // [rsp+100h] [rbp-1E8h] BYREF
  ULONG v178; // [rsp+108h] [rbp-1E0h] BYREF
  __int128 v179; // [rsp+110h] [rbp-1D8h]
  PCUNICODE_STRING Source; // [rsp+120h] [rbp-1C8h]
  UUID *Uuid; // [rsp+128h] [rbp-1C0h]
  _CLFS_MGMT_CLIENT_REGISTRATION *v182; // [rsp+130h] [rbp-1B8h]
  UNICODE_STRING *v183; // [rsp+138h] [rbp-1B0h]
  UUID *v184; // [rsp+140h] [rbp-1A8h]
  void *v185; // [rsp+148h] [rbp-1A0h]
  __int64 v186; // [rsp+150h] [rbp-198h]
  __int128 v187; // [rsp+160h] [rbp-188h]
  LARGE_INTEGER Interval; // [rsp+170h] [rbp-178h] BYREF
  CLFS_LSN plsn; // [rsp+178h] [rbp-170h] BYREF
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+180h] [rbp-168h]
  void *Source1; // [rsp+188h] [rbp-160h]
  __int64 v192; // [rsp+190h] [rbp-158h]
  __int64 v193; // [rsp+198h] [rbp-150h]
  __int64 v194; // [rsp+1A0h] [rbp-148h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+1A8h] [rbp-140h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+1B8h] [rbp-130h]
  UNICODE_STRING *v198; // [rsp+1C0h] [rbp-128h]
  ULONGLONG NewSizeInContainers; // [rsp+1C8h] [rbp-120h] BYREF
  UNICODE_STRING *v200; // [rsp+1D0h] [rbp-118h]
  ULONGLONG v201; // [rsp+1D8h] [rbp-110h]
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+1E0h] [rbp-108h] BYREF
  PVOID v203; // [rsp+1F0h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+1F8h] [rbp-F0h]
  struct _KTHREAD *v205; // [rsp+200h] [rbp-E8h]
  SIZE_T v206; // [rsp+208h] [rbp-E0h]
  __int128 v207; // [rsp+210h] [rbp-D8h]
  __int128 v208; // [rsp+220h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+230h] [rbp-B8h] BYREF
  _QWORD v210[12]; // [rsp+240h] [rbp-A8h] BYREF

  plsn1.Internal = a3;
  plsnUndoNext.Internal = a2;
  v186 = a1;
  v201 = a2;
  v6 = *(_QWORD *)(a2 + 320);
  v192 = v6;
  v7 = *(_QWORD *)(v6 + 16);
  v160 = v7;
  v193 = v7;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.Internal = 0LL;
  v161 = 0;
  v163[1] = 0;
  *(_QWORD *)&v163[5] = 0LL;
  v182 = 0LL;
  if ( (*(_DWORD *)a3 & 2) != 0 )
  {
    v8 = *(unsigned int *)(a3 + 16);
  }
  else
  {
    v8 = 2LL;
  }
  NewSizeInContainers = v8;
  ResultingSizeInContainers = 0LL;
  v185 = 0LL;
  v184 = 0LL;
  P = 0LL;
  v183 = 0LL;
  DestinationString = 0LL;
  TransactionManagerInformation = 0LL;
  pcbInfoBuffer = 0;
  v171 = 0;
  v9 = &v163[1];
  if ( a4 )
  {
    v9 = a4;
  }
  v175 = v9;
  if ( *v9 )
  {
    NtfsReleaseVcb(a1, v7);
    *v9 = 0;
  }
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286B0Au);
    }
    return 3221225634LL;
  }
  PoolWithTag = (_CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x38uLL, 'ufxT');
  RegistrationData = PoolWithTag;
  v182 = PoolWithTag;
  *(_OWORD *)&PoolWithTag->Version = 0LL;
  *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
  *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
  PoolWithTag->LogUnpinnedCallbackData = 0LL;
  Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  v185 = Source1;
  Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  v184 = Uuid;
  v12 = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, '0fxT');
  Source = v12;
  v183 = v12;
  memset(v12, 0, 0x50uLL);
  v13 = v12 + 1;
  DestinationString = v12 + 1;
  v200 = v12 + 2;
  v14 = v12 + 3;
  v198 = v12 + 3;
  v12 += 4;
  SourceString = v12;
  RtlInitUnicodeString(v14, L"%BLF%\\$TxfLogContainer");
  RtlInitUnicodeString(v12, L"\\??\\log:");
  v15 = (unsigned __int16)(v12->Length + 530);
  v13->MaximumLength = v15;
  v16 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v15, '0fxT');
  v203 = v16;
  v13->Buffer = (PWCH)v16;
  memset(v16, 0, v13->MaximumLength);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) == 3 )
  {
    TmInstance = TxfShutdownRm(a1, v6, 1, 0, 1, 0LL);
    MarshallingArea = TmInstance;
    if ( TmInstance < 0 )
    {
      goto LABEL_503;
    }
  }
  NtfsAcquireSharedVcb(a1, v7, 1);
  v19 = v175;
  *v175 = 1;
  if ( (*(_DWORD *)(v7 + 4) & 0x8000823) == 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    v21 = *(_DWORD *)(v7 + 6436);
    if ( (v21 & 1) != 0 )
    {
      v22 = 0LL;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v7 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v170 = 0;
        }
        else
        {
          v22 = *(unsigned __int16 *)(v23 + 6);
          v170 = *(unsigned __int16 *)(v23 + 6);
        }
        *(_QWORD *)&v187 = (unsigned __int16)v22;
        *((_QWORD *)&v187 + 1) = v23 + 32;
        v207 = v187;
        CurrentThread = KeGetCurrentThread();
        LODWORD(psdLogFile) = *(unsigned __int16 *)(v7 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v22,
          &txfcallbacks_c27482,
          CurrentThread,
          v7,
          psdLogFile,
          *(_QWORD *)(v7 + 7880),
          (unsigned __int16)v170 >> 1,
          v23 + 32,
          v21);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
      TmInstance = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2648934;
      goto LABEL_31;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 1, 0) )
    {
      TmInstance = 1075380277;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2648954;
      goto LABEL_31;
    }
    v26 = *(_DWORD *)(v6 + 128);
    if ( (*(_DWORD *)a3 & 0x200) != 0 )
    {
      v27 = v26 | 0x2000;
    }
    else
    {
      v27 = v26 & 0xFFFFDFFF;
    }
    *(_DWORD *)(v6 + 128) = v27;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFBFFFFFF);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    ++*(_DWORD *)(v7 + 6432);
    KeResetEvent((PRKEVENT)(v7 + 6440));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    v161 = 1;
    Internal = plsnUndoNext.Internal;
    NtfsAcquireSharedFcb(a1, plsnUndoNext.Internal, 0LL, 0);
    TxfReadRmRootFlags((_LIST_ENTRY *)a1, Internal, &v171);
    NtfsReleaseFcbEx(a1, Internal, 0);
    NtfsReleaseVcb(a1, v7);
    *v19 = 0;
    if ( (v171 & 0x200000) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v29, &txfcallbacks_c27585, "TxfStartRm", v6, v6 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x286BC9u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, 0LL, 2649033LL);
    }
    if ( (*(_DWORD *)(v6 + 128) & 0x400) == 0 )
    {
      v30 = *(_QWORD *)(v7 + 304) - (*(_QWORD *)(v7 + 328) + *(_QWORD *)(v7 + 6368) + (*(__int64 *)(v7 + 328) >> 8));
      if ( v30 <= 0 )
      {
        v30 = 0LL;
      }
      if ( v30 <= (*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488) )
      {
        NtfsAllocateDiskFullContext(a1, 0x400000LL, 0x27F00286BE6LL);
        TmInstance = -1073741697;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_19;
        }
        v25 = 2649063;
        goto LABEL_31;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6376));
      v31 = *(_QWORD *)(v7 + 6368) + ((*(unsigned int *)(v7 + 480) + 0x400000LL) >> *(_BYTE *)(v7 + 488));
      *(_QWORD *)(v7 + 6368) = v31;
      if ( v31 > *(_QWORD *)(v7 + 8336) )
      {
        *(_QWORD *)(v7 + 8336) = v31;
      }
      v32 = *(_QWORD *)(v7 + 304) - (*(_QWORD *)(v7 + 328) + v31 + (*(__int64 *)(v7 + 328) >> 8));
      if ( v32 <= 0 )
      {
        v32 = 0LL;
      }
      do
      {
        v33 = *(_QWORD *)(v7 + 8344);
        v34 = v33;
        if ( v32 < v33 )
        {
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8344), v32, v33);
        }
      }
      while ( v34 != v33 );
      do
      {
        v35 = *(_QWORD *)(v7 + 8352);
        v36 = v35;
        if ( v32 > v35 )
        {
          v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8352), v32, v35);
        }
      }
      while ( v36 != v35 );
      v37 = *(_QWORD *)(v7 + 6368);
      *(_QWORD *)(v7 + 6368) = v37;
      if ( v37 < *(_QWORD *)(v7 + 8328) )
      {
        *(_QWORD *)(v7 + 8328) = v37;
      }
      v38 = *(_QWORD *)(v7 + 304) - (*(_QWORD *)(v7 + 328) + v37 + (*(__int64 *)(v7 + 328) >> 8));
      if ( v38 <= 0 )
      {
        v38 = 0LL;
      }
      do
      {
        v39 = *(_QWORD *)(v7 + 8344);
        v40 = v39;
        if ( v38 < v39 )
        {
          v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8344), v38, v39);
        }
      }
      while ( v40 != v39 );
      do
      {
        v41 = *(_QWORD *)(v7 + 8352);
        v42 = v41;
        if ( v38 > v41 )
        {
          v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8352), v38, v41);
        }
      }
      while ( v42 != v41 );
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6376));
      *(_DWORD *)(v6 + 128) |= 0x400u;
    }
    v43 = *(_WORD *)(a3 + 40);
    v44 = (UNICODE_STRING *)Source;
    Source->MaximumLength = v43;
    v44->Length = v43;
    v44->Buffer = (PWCH)(a3 + 44);
    if ( v43 > 0x1FEu )
    {
      TmInstance = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2649081;
      goto LABEL_31;
    }
    RtlCopyUnicodeString(DestinationString, SourceString);
    RtlAppendUnicodeStringToString(DestinationString, Source);
    v45 = *(_DWORD *)(v6 + 128);
    if ( (v45 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v6 + 128) = v45 & 0xF7FFFFFF;
      TmInstance = -1072037879;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2649113;
      goto LABEL_31;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v46 = 24;
    if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
    {
      v46 = 8;
    }
    v165 = v46;
    if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
      && v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
    {
      v46 |= 0x1000000u;
      v165 = v46;
    }
    v47 = *(_QWORD *)(v6 + 16);
    v48 = v6 == *(_QWORD *)(v47 + 6248);
    if ( v6 == *(_QWORD *)(v47 + 6248) )
    {
      pvContext = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
    }
    else
    {
      pvContext = 0LL;
    }
    cbContext = 336;
    if ( !v48 )
    {
      cbContext = 0;
    }
    v51 = 3;
    if ( v48 )
    {
      v51 = 1;
    }
    LogFile = ClfsCreateLogFile(
                (PPLOG_FILE_OBJECT)(v6 + 496),
                DestinationString,
                0xC0000000,
                v51,
                0LL,
                1u,
                0,
                0,
                v46,
                pvContext,
                cbContext);
    v53 = LogFile;
    MarshallingArea = LogFile;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFile == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v54 = 1;
      v162 = 1;
    }
    else
    {
      v55 = (unsigned int)(LogFile + 1072037879);
      if ( (unsigned int)v55 <= 0x26 && (v17 = 0x4400600001LL, _bittest64(&v17, v55))
        || (unsigned int)(v53 + 1073741811) <= 0x15 && (v17 = 2098243LL, _bittest((const int *)&v17, v53 + 1073741811))
        || (v56 = (unsigned int)(v53 + 1073741697), (unsigned int)v56 <= 0x24)
        && (v17 = 0x1448000001LL, _bittest64(&v17, v56))
        || v53 == -1073741496
        || v53 == -1073741632
        || v53 == -1073741202
        || v53 == -2147483626
        || v53 == -1073741435
        || v53 == -1073741077 )
      {
        TmInstance = MarshallingArea;
        if ( NtfsStatusDebugFlags
          && MarshallingArea
          && MarshallingArea != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(MarshallingArea - 298) > 1
          && (unsigned int)MarshallingArea < 0xFFFFFFED
          && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(MarshallingArea + 2147483643) > 1
          && MarshallingArea != STATUS_END_OF_FILE
          && MarshallingArea != STATUS_PENDING
          && MarshallingArea != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286C5Eu);
        }
        goto LABEL_503;
      }
      if ( v53 < 0 )
      {
        TmInstance = MarshallingArea;
        if ( NtfsStatusDebugFlags
          && (unsigned int)MarshallingArea < 0xFFFFFFED
          && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(MarshallingArea + 2147483643) > 1
          && MarshallingArea != STATUS_END_OF_FILE
          && MarshallingArea != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286C67u);
        }
        goto LABEL_503;
      }
      v54 = 0;
      v162 = 0;
    }
    NtfsAcquireExclusiveVcb(a1, v7, 1);
    *v175 = 1;
    if ( (*(_DWORD *)(v7 + 4) & 0x8000823) != 1 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_18;
      }
      v20 = 2649214;
      goto LABEL_17;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    v57 = *(_DWORD *)(v7 + 6436);
    if ( (v57 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v58 = *(_QWORD *)(v7 + 248);
        v59 = *(unsigned __int16 *)(v58 + 6);
        if ( v59 > 0x40 || (v59 & 1) != 0 )
        {
          v60 = 0;
          v172 = 0;
        }
        else
        {
          v60 = *(_WORD *)(v58 + 6);
          v172 = v60;
        }
        *(_QWORD *)&v179 = v60;
        *((_QWORD *)&v179 + 1) = v58 + 32;
        v208 = v179;
        v205 = KeGetCurrentThread();
        fLogOptionFlag[0] = v57;
        fCreateOptions[0] = (unsigned __int16)v172 >> 1;
        LODWORD(psdLogFilea) = *(unsigned __int16 *)(v7 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          fCreateOptions[0],
          &txfcallbacks_c27787,
          v205,
          v7,
          psdLogFilea,
          *(_QWORD *)(v7 + 7880),
          *(_QWORD *)fCreateOptions,
          v58 + 32,
          *(_QWORD *)fLogOptionFlag);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
      TmInstance = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2649239;
      goto LABEL_31;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6256));
    v61 = plsnUndoNext.Internal;
    TxfInitializeRootDirScb(a1, v6, plsnUndoNext.Internal);
    TxfInitializeTxfDir(a1, (_QWORD *)v6, v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL), 1, v54);
    TxfInitializeTopsStream(a1, v6, v54);
    if ( (*(_DWORD *)(v61 + 4) & 0x40000) == 0 && v54 && v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
    {
      NtfsAcquireExclusiveFcb(a1, v61, 0LL, 0);
      TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v6, v61, 0LL, 1, 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NtfsReleaseVcb(a1, v7);
    *v175 = 0;
    if ( (*(_DWORD *)(v61 + 4) & 0x40000) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v62, &txfcallbacks_c27856, "TxfStartRm", v6, v6 + 672);
      }
      TmInstance = -1072103418;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_132;
      }
      v63 = 2649305;
LABEL_131:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v63);
LABEL_132:
      MarshallingArea = TmInstance;
      goto LABEL_503;
    }
    NtfsPurgeFileRecordCache(a1);
    v64 = plsn1.Internal;
    TmInstance = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(v61 + 320), plsn1.Internal, v65);
    MarshallingArea = TmInstance;
    if ( TmInstance )
    {
      goto LABEL_503;
    }
    v66 = *(_WORD *)(v64 + 38) & 3;
    if ( v66 == 1 )
    {
      *(_DWORD *)(v6 + 128) &= ~0x10u;
    }
    else
    {
      if ( v66 != 2 )
      {
        TmInstance = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_19;
        }
        v25 = 2649369;
        goto LABEL_31;
      }
      *(_DWORD *)(v6 + 128) |= 0x10u;
    }
    v17 = *(unsigned int *)(v6 + 128);
    v67 = *(_DWORD *)v64;
    if ( (*(_DWORD *)v64 & 0x3000) == 0x3000 )
    {
      TmInstance = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v25 = 2649391;
      goto LABEL_31;
    }
    v68 = *(_QWORD *)(v6 + 16);
    if ( v6 == *(_QWORD *)(v68 + 6248)
      && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v68 + 248) + 16LL) + 48LL) & 0x100) != 0
       || (dword_140099978 & 0x100000) == 0) )
    {
      if ( (v67 & 0x2000) == 0 )
      {
        TmInstance = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_19;
        }
        v25 = 2649407;
        goto LABEL_31;
      }
    }
    else
    {
      if ( (v67 & 0x1000) != 0 )
      {
        LODWORD(v17) = v17 & 0xFFFBFFFF;
        *(_DWORD *)(v6 + 128) = v17;
      }
      if ( (*(_DWORD *)v64 & 0x2000) == 0 )
      {
LABEL_151:
        if ( v162 )
        {
          *(_QWORD *)(v6 + 416) = CLFS_LSN_NULL_EXT;
          *(_QWORD *)(v6 + 424) = CLFS_LSN_NULL_EXT;
          *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v69 = 24;
          if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
          {
            v69 = 8;
          }
          v165 = v69;
          if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
            && v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
          {
            v69 |= 0x1000000u;
            v165 = v69;
          }
          v70 = *(_QWORD *)(v6 + 16);
          v71 = v6 == *(_QWORD *)(v70 + 6248);
          if ( v6 == *(_QWORD *)(v70 + 6248) )
          {
            v72 = *(void **)(*(_QWORD *)(v7 + 248) + 8LL);
          }
          else
          {
            v72 = 0LL;
          }
          v73 = 336;
          if ( !v71 )
          {
            v73 = 0;
          }
          v74 = 3;
          if ( v71 )
          {
            v74 = 1;
          }
          MarshallingArea = ClfsCreateLogFile(
                              (PPLOG_FILE_OBJECT)(v6 + 496),
                              DestinationString,
                              0xC0000000,
                              v74,
                              0LL,
                              2u,
                              0,
                              0,
                              v69,
                              v72,
                              v73);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( MarshallingArea < 0 )
          {
            TmInstance = MarshallingArea;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)MarshallingArea >= 0xFFFFFFED
              || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
              || (unsigned int)(MarshallingArea + 2147483643) <= 1
              || MarshallingArea == STATUS_END_OF_FILE
              || MarshallingArea == STATUS_CANT_WAIT )
            {
              goto LABEL_173;
            }
            v75 = 2649483;
LABEL_172:
            NtfsStatusTraceAndDebugInternal(0LL, TmInstance, v75);
LABEL_173:
            if ( TmInstance == -1073741801 )
            {
              goto LABEL_358;
            }
            v76 = (unsigned int)(TmInstance + 1073741697);
            goto LABEL_175;
          }
        }
        if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
        {
          v194 = 0LL;
          NestingLevel = 0;
          v166 = 0;
          ClfsPrivGetBaseLogFileFromFileObjectPointer(*(_QWORD *)(v6 + 496), (__int64)&v194);
          if ( v194 )
          {
            AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v194 + 8));
            VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
            ObfDereferenceObject(AttachedDeviceReference);
            if ( VirtualDiskNestingLevel >= 0
              && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v7 + 248) + 16LL), &v166, 0LL) >= 0
              && NestingLevel > v166 )
            {
              TmInstance = -1073740761;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x286DB4u);
              }
              MarshallingArea = STATUS_FILE_SYSTEM_LIMITATION;
              if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
              {
                fCreateOptions[0] = v166;
                fCreateDisposition[0] = NestingLevel;
                McTemplateU0spjdd_EtwWriteTransfer(
                  v6 + 672,
                  v17,
                  v83,
                  v6,
                  v6 + 672,
                  *(_QWORD *)fCreateDisposition,
                  *(_QWORD *)fCreateOptions);
              }
              goto LABEL_503;
            }
          }
        }
        v84 = RegistrationData;
        RegistrationData->Version = 1;
        v84->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
        v84->AdvanceTailCallbackData = (PVOID)v6;
        v84->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
        v84->LogGrowthCompleteCallbackData = (PVOID)v6;
        v84->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
        v84->LogUnpinnedCallbackData = (PVOID)v6;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        MarshallingArea = ClfsMgmtRegisterManagedClient(
                            *(PLOG_FILE_OBJECT *)(v6 + 496),
                            v84,
                            (PCLFS_MGMT_CLIENT)(v6 + 560));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( MarshallingArea < 0 )
        {
          TmInstance = MarshallingArea;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)MarshallingArea >= 0xFFFFFFED
            || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(MarshallingArea + 2147483643) <= 1
            || MarshallingArea == STATUS_END_OF_FILE
            || MarshallingArea == STATUS_CANT_WAIT )
          {
            goto LABEL_173;
          }
          v75 = 2649570;
          goto LABEL_172;
        }
        *(_BYTE *)(v6 + 572) = 1;
        updated = TxfConvertRmPoliciesToClfsPolicies(a1, v6, (int *)plsn1.Internal);
        TmInstance = updated;
        MarshallingArea = updated;
        if ( updated < 0 )
        {
LABEL_208:
          if ( TmInstance == -1073741801 )
          {
            goto LABEL_358;
          }
          v76 = (unsigned int)(updated + 1073741697);
LABEL_175:
          if ( (unsigned int)v76 > 0x22 || (v77 = 0x408000001LL, !_bittest64(&v77, v76)) )
          {
            switch ( TmInstance )
            {
              case -1072037841:
                goto LABEL_188;
              case -1072037845:
                goto LABEL_188;
              case -1073741496:
                goto LABEL_188;
            }
            if ( (unsigned int)(TmInstance + 1073741811) <= 0x15 )
            {
              v78 = 2097219;
              if ( _bittest(&v78, TmInstance + 1073741811) )
              {
                goto LABEL_188;
              }
            }
            v79 = (unsigned int)(TmInstance + 1073741667);
            if ( (unsigned int)v79 <= 0x23 )
            {
              v80 = 0x800000041LL;
              if ( _bittest64(&v80, v79) )
              {
                goto LABEL_188;
              }
            }
            if ( TmInstance == -1073741202 || TmInstance == -2147483626 )
            {
              goto LABEL_188;
            }
            v81 = TmInstance == -1073741435;
LABEL_187:
            if ( !v81 )
            {
              goto LABEL_503;
            }
LABEL_188:
            ++*((_DWORD *)TxfData + 4);
            goto LABEL_503;
          }
LABEL_358:
          ++*((_DWORD *)TxfData + 3);
          goto LABEL_503;
        }
        v86 = (const void **)v198;
        v87 = (_CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v198->Length + 24LL, '0fxT');
        P = v87;
        memset(v87, 0, *(unsigned __int16 *)v86 + 24LL);
        v87->Version = 1;
        v87->LengthInBytes = *(unsigned __int16 *)v86 + 24;
        v87->PolicyFlags |= 1u;
        v87->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
        v87->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = *(_WORD *)v86;
        memmove((char *)&v87->PolicyParameters + 2, v86[1], *(unsigned __int16 *)v86);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v88 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), v87, *(unsigned __int16 *)v86 + 24);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v88 == STATUS_LOG_POLICY_CONFLICT )
        {
          v88 = 0;
        }
        MarshallingArea = v88;
        if ( v88 < 0 )
        {
          TmInstance = v88;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v88 >= 0xFFFFFFED
            || v88 == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(v88 + 2147483643) <= 1
            || v88 == STATUS_END_OF_FILE
            || v88 == STATUS_CANT_WAIT )
          {
            goto LABEL_221;
          }
          v89 = 2649633;
LABEL_220:
          NtfsStatusTraceAndDebugInternal(0LL, TmInstance, v89);
LABEL_221:
          if ( TmInstance == -1073741801 )
          {
            goto LABEL_358;
          }
          v90 = (unsigned int)(TmInstance + 1073741697);
          if ( (unsigned int)v90 <= 0x22 )
          {
            v91 = 0x408000001LL;
            if ( _bittest64(&v91, v90) )
            {
              goto LABEL_358;
            }
          }
          switch ( TmInstance )
          {
            case -1072037841:
              goto LABEL_188;
            case -1072037845:
              goto LABEL_188;
            case -1073741496:
              goto LABEL_188;
          }
          if ( (unsigned int)(TmInstance + 1073741811) <= 0x15 )
          {
            v92 = 2097219;
            if ( _bittest(&v92, TmInstance + 1073741811) )
            {
              goto LABEL_188;
            }
          }
          v93 = (unsigned int)(TmInstance + 1073741667);
          if ( (unsigned int)v93 <= 0x23 )
          {
            v94 = 0x800000041LL;
            if ( _bittest64(&v94, v93) )
            {
              goto LABEL_188;
            }
          }
          if ( TmInstance == -1073741202 || TmInstance == -2147483626 )
          {
            goto LABEL_188;
          }
          v95 = TmInstance == -1073741435;
LABEL_234:
          if ( !v95 )
          {
            goto LABEL_503;
          }
          goto LABEL_188;
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v96 = ClfsMgmtSetLogFileSize(
                *(PLOG_FILE_OBJECT *)(v6 + 496),
                &NewSizeInContainers,
                &ResultingSizeInContainers,
                0LL,
                0LL);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v96 == STATUS_LOG_POLICY_CONFLICT )
        {
          v96 = 0;
        }
        MarshallingArea = v96;
        if ( v96 < 0 && (v96 != STATUS_COULD_NOT_RESIZE_LOG || ResultingSizeInContainers < 2) )
        {
          TmInstance = v96;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v96 >= 0xFFFFFFED
            || v96 == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(v96 + 2147483643) <= 1
            || v96 == STATUS_END_OF_FILE
            || v96 == STATUS_CANT_WAIT )
          {
            goto LABEL_221;
          }
          v89 = 2649672;
          goto LABEL_220;
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        MarshallingArea = ClfsCreateMarshallingArea(
                            *(PLOG_FILE_OBJECT *)(v6 + 496),
                            PoolType,
                            0LL,
                            0LL,
                            0x40000u,
                            0xAu,
                            0x14u,
                            (PVOID *)(v6 + 512));
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( MarshallingArea < 0 )
        {
          TmInstance = MarshallingArea;
          if ( NtfsStatusDebugFlags
            && (unsigned int)MarshallingArea < 0xFFFFFFED
            && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(MarshallingArea + 2147483643) > 1
            && MarshallingArea != STATUS_END_OF_FILE
            && MarshallingArea != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286E68u);
          }
          if ( MarshallingArea != STATUS_NO_MEMORY )
          {
            v97 = (unsigned int)(MarshallingArea + 1073741697);
            if ( (unsigned int)v97 > 0x22 || (v98 = 0x408000001LL, !_bittest64(&v98, v97)) )
            {
              if ( MarshallingArea != STATUS_LOG_APPENDED_FLUSH_FAILED
                && MarshallingArea != STATUS_LOG_STATE_INVALID
                && MarshallingArea != STATUS_INVALID_LEVEL )
              {
                if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15
                  || (v99 = 2097219, !_bittest(&v99, MarshallingArea + 1073741811)) )
                {
                  v100 = (unsigned int)(MarshallingArea + 1073741667);
                  if ( (unsigned int)v100 > 0x23 || (v101 = 0x800000041LL, !_bittest64(&v101, v100)) )
                  {
                    if ( MarshallingArea != STATUS_VOLUME_DISMOUNTED
                      && MarshallingArea != STATUS_VERIFY_REQUIRED
                      && MarshallingArea != STATUS_IO_DEVICE_ERROR )
                    {
                      goto LABEL_503;
                    }
                  }
                }
              }
              goto LABEL_188;
            }
          }
          goto LABEL_358;
        }
        _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFBFFFF);
        v102 = plsn1.Internal;
        v103 = *(_WORD *)(plsn1.Internal + 36);
        v104 = v200;
        v200->MaximumLength = v103;
        v104->Length = v103;
        v104->Buffer = (PWCH)(v102 + *(unsigned int *)(v102 + 32));
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        TmInstance = TxfCreateTmInstance(v6, v104, (HANDLE *)(v6 + 664));
        MarshallingArea = TmInstance;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( TmInstance )
        {
          goto LABEL_173;
        }
        updated = TxfUpdateTmInstanceSecurityDescriptor(v6);
        TmInstance = updated;
        MarshallingArea = updated;
        if ( updated )
        {
          goto LABEL_208;
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v105 = ZwRecoverTransactionManager(*(HANDLE *)(v6 + 664));
        v17 = v105;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v105 )
        {
          if ( v105 == -1073741801
            || (v106 = v105 + 1073741697, (unsigned int)v106 <= 0x22) && (v107 = 0x408000001LL, _bittest64(&v107, v106)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( (_DWORD)v17 == -1072037841
                 || (_DWORD)v17 == -1072037845
                 || (_DWORD)v17 == -1073741496
                 || (unsigned int)(v17 + 1073741811) <= 0x15 && (v108 = 2097219, _bittest(&v108, v17 + 1073741811))
                 || (v109 = (unsigned int)(v17 + 1073741667), (unsigned int)v109 <= 0x23)
                 && (v110 = 0x800000041LL, _bittest64(&v110, v109))
                 || (_DWORD)v17 == -1073741202
                 || (_DWORD)v17 == -2147483626
                 || (_DWORD)v17 == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          TmInstance = -1072103420;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_19;
          }
          v25 = 2649779;
LABEL_31:
          NtfsStatusTraceAndDebugInternal(0LL, TmInstance, v25);
          goto LABEL_19;
        }
        v111 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'vfxT');
        *(_QWORD *)&v163[5] = v111;
        pcbInfoBuffer = 120;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v6 + 496), v111, &pcbInfoBuffer);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( MarshallingArea < 0 )
        {
          TmInstance = MarshallingArea;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)MarshallingArea >= 0xFFFFFFED
            || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(MarshallingArea + 2147483643) <= 1
            || MarshallingArea == STATUS_END_OF_FILE
            || MarshallingArea == STATUS_CANT_WAIT )
          {
            goto LABEL_221;
          }
          v89 = 2649810;
          goto LABEL_220;
        }
        MarshallingArea = ZwQueryInformationTransactionManager(
                            *(HANDLE *)(v6 + 664),
                            TransactionManagerLogInformation,
                            &TransactionManagerInformation,
                            0x10u,
                            0LL);
        if ( MarshallingArea < 0 )
        {
          TmInstance = MarshallingArea;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)MarshallingArea >= 0xFFFFFFED
            || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(MarshallingArea + 2147483643) <= 1
            || MarshallingArea == STATUS_END_OF_FILE
            || MarshallingArea == STATUS_CANT_WAIT )
          {
            goto LABEL_221;
          }
          v89 = 2649827;
          goto LABEL_220;
        }
        v206 = RtlCompareMemory(&TransactionManagerInformation, (const void *)(*(_QWORD *)&v163[5] + 104LL), 0x10uLL);
        if ( v206 == 16 )
        {
          *(_DWORD *)(v6 + 128) |= 0x80000000;
        }
        v112 = Source1;
        *(_OWORD *)Source1 = 0LL;
        if ( RtlCompareMemory(v112, (const void *)(v6 + 672), 0x10uLL) == 16 )
        {
          while ( 1 )
          {
            v113 = ExUuidCreate(Uuid);
            if ( v113 != -1073741267 )
            {
              break;
            }
            Interval.QuadPart = -10000000LL;
            KeDelayExecutionThread(0, 0, &Interval);
          }
          if ( v113 && v113 != 1073872982 )
          {
            if ( NtfsStatusDebugFlags
              && (((v113 - 294) & 0xFFFFFFFA) != 0 || v113 == 295)
              && v113 < 0xFFFFFFED
              && v113 != -1073741802
              && v113 + 2147483643 > 1
              && v113 != -1073741807
              && v113 != 259
              && v113 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v113, 0x286F1Eu);
            }
            NtfsRaiseStatusInternal(a1, v113, 0LL, 0LL, 2649886LL);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v6 + 288), 0);
          v114 = Uuid;
          TxfUpdateTopsMetadataStream(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v6 + 288),
            0LL,
            Uuid,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          *(UUID *)(v6 + 672) = *v114;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 288) + 184LL), 0);
        }
        if ( ClfsLsnInvalid((const CLFS_LSN *)(v6 + 408)) )
        {
          rgWriteEntries = 0LL;
          plsnUndoNext.Internal = 0LL;
          plsn1.Internal = 0LL;
          v163[0] = 0;
          *(_DWORD *)(v6 + 128) &= ~2u;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          restarted = ClfsReadRestartArea(
                        *(PVOID *)(v6 + 512),
                        &ppvRestartBuffer,
                        &pcbRestartBuffer,
                        &plsn,
                        (PVOID *)(v6 + 520));
          v17 = restarted;
          MarshallingArea = restarted;
          v116 = *(_DWORD *)(a1 + 4) & 0xFFFFFDFF;
          *(_DWORD *)(a1 + 4) = v116;
          if ( restarted == -1073741801
            || (v117 = restarted + 1073741697, v118 = 0x408000001LL, (unsigned int)v117 <= 0x22)
            && (v116 = v117, _bittest64(&v118, v117)) )
          {
            TmInstance = MarshallingArea;
            if ( NtfsStatusDebugFlags
              && MarshallingArea
              && MarshallingArea != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
              && (unsigned int)(MarshallingArea - 298) > 1
              && (unsigned int)MarshallingArea < 0xFFFFFFED
              && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
              && (unsigned int)(MarshallingArea + 2147483643) > 1
              && MarshallingArea != STATUS_END_OF_FILE
              && MarshallingArea != STATUS_PENDING
              && MarshallingArea != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F6Bu);
            }
            goto LABEL_358;
          }
          if ( (_DWORD)v17 == -1072037841
            || (_DWORD)v17 == -1072037845
            || (_DWORD)v17 == -1073741496
            || (v119 = 2097219, (unsigned int)(v17 + 1073741811) <= 0x15) && _bittest(&v119, v17 + 1073741811)
            || (v120 = 0x800000041LL, (unsigned int)(v17 + 1073741667) <= 0x23)
            && _bittest64(&v120, (int)v17 + 1073741667)
            || (_DWORD)v17 == -1073741202
            || (_DWORD)v17 == -2147483626
            || (_DWORD)v17 == -1073741435 )
          {
            TmInstance = MarshallingArea;
            if ( NtfsStatusDebugFlags
              && MarshallingArea
              && MarshallingArea != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
              && (unsigned int)(MarshallingArea - 298) > 1
              && (unsigned int)MarshallingArea < 0xFFFFFFED
              && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
              && (unsigned int)(MarshallingArea + 2147483643) > 1
              && MarshallingArea != STATUS_END_OF_FILE
              && MarshallingArea != STATUS_PENDING
              && MarshallingArea != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F71u);
            }
            goto LABEL_188;
          }
          if ( (_DWORD)v17 != 1075445772 )
          {
            v121 = v160;
            if ( (*(_DWORD *)(v160 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spj_EtwWriteTransfer(v116, &txfcallbacks_c28535, "TxfStartRm", v6, v6 + 672);
            }
            TmInstance = -1072103418;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286F80u);
            }
            MarshallingArea = STATUS_RM_METADATA_CORRUPT;
            goto LABEL_504;
          }
          plsnUndoNext.Internal = CLFS_LSN_NULL_EXT;
          memset(v210, 0, 0x54uLL);
          LOWORD(v210[0]) = 1;
          HIDWORD(v210[0]) = 24;
          LODWORD(v210[8]) = 84;
          rgWriteEntries.Buffer = v210;
          rgWriteEntries.ByteLength = 84;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          MarshallingArea = ClfsReserveAndAppendLog(
                              *(PVOID *)(v6 + 512),
                              &rgWriteEntries,
                              1u,
                              &plsnUndoNext,
                              &plsnUndoNext,
                              0,
                              0LL,
                              0,
                              &plsn1);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( MarshallingArea < 0 )
          {
            TmInstance = MarshallingArea;
            if ( NtfsStatusDebugFlags
              && (unsigned int)MarshallingArea < 0xFFFFFFED
              && MarshallingArea != STATUS_MORE_PROCESSING_REQUIRED
              && (unsigned int)(MarshallingArea + 2147483643) > 1
              && MarshallingArea != STATUS_END_OF_FILE
              && MarshallingArea != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286FA6u);
            }
            if ( MarshallingArea == STATUS_NO_MEMORY
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v118, MarshallingArea + 1073741697) )
            {
              if ( !TxfBreakOnHardError )
              {
                goto LABEL_503;
              }
              goto LABEL_358;
            }
            if ( MarshallingArea != STATUS_LOG_APPENDED_FLUSH_FAILED
              && MarshallingArea != STATUS_LOG_STATE_INVALID
              && MarshallingArea != STATUS_INVALID_LEVEL
              && ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v119, MarshallingArea + 1073741811))
              && ((unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(
                                                                            &v120,
                                                                            MarshallingArea + 1073741667))
              && MarshallingArea != STATUS_VOLUME_DISMOUNTED
              && MarshallingArea != STATUS_VERIFY_REQUIRED
              && MarshallingArea != STATUS_IO_DEVICE_ERROR )
            {
              goto LABEL_503;
            }
            v95 = TxfBreakOnHardError != 0;
            goto LABEL_234;
          }
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v6 + 472));
          v122 = (volatile signed __int64 *)(v6 + 464);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v6 + 464)) )
          {
            do
            {
              v123 = _InterlockedCompareExchange64(v122, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
            }
            while ( v123 != _InterlockedCompareExchange64(v122, plsn1.Internal, v123) );
          }
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
          KeWaitForSingleObject(*(PVOID *)(v6 + 184), Executive, 0, 0, 0LL);
          v163[0] = 1;
          KtmResourceManagerObject = TxfTransMgrCheckpoint(a1, v6, &plsn1, &plsn1, 0LL, 0, v163, 1, 0, 0);
          TmInstance = KtmResourceManagerObject;
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            goto LABEL_362;
          }
          TxfUpdateHighestFlushedLsn(v6, &plsn1);
LABEL_474:
          v148 = 2LL;
          if ( (*(_DWORD *)(v6 + 128) & 2) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
          }
          else
          {
            KtmResourceManagerObject = TxfCreateKtmResourceManagerObject(a1, v6);
            TmInstance = KtmResourceManagerObject;
            MarshallingArea = KtmResourceManagerObject;
            if ( KtmResourceManagerObject < 0
              || (KtmResourceManagerObject = TxfScanForHighestTxfFileId((_LIST_ENTRY *)a1, v6),
                  TmInstance = KtmResourceManagerObject,
                  MarshallingArea = KtmResourceManagerObject,
                  KtmResourceManagerObject < 0) )
            {
LABEL_362:
              if ( TmInstance != -1073741801 )
              {
                v125 = KtmResourceManagerObject + 1073741697;
                if ( v125 > 0x22 || !_bittest64(&v118, (int)v125) )
                {
                  if ( TmInstance != -1072037841
                    && TmInstance != -1072037845
                    && TmInstance != -1073741496
                    && ((unsigned int)(TmInstance + 1073741811) > 0x15 || !_bittest(&v119, TmInstance + 1073741811))
                    && ((unsigned int)(TmInstance + 1073741667) > 0x23 || !_bittest64(&v120, TmInstance + 1073741667))
                    && TmInstance != -1073741202
                    && TmInstance != -2147483626
                    && TmInstance != -1073741435 )
                  {
                    goto LABEL_503;
                  }
                  v126 = TxfBreakOnHardError == 0;
                  goto LABEL_376;
                }
              }
              v127 = TxfBreakOnHardError == 0;
              goto LABEL_378;
            }
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFFFDFFF);
            _InterlockedAnd((volatile signed __int32 *)(v6 + 136), 0xFFEFFFFF);
            TmInstance = TxfMakeRmLive((_LIST_ENTRY *)a1, v6);
            MarshallingArea = TmInstance;
            if ( TmInstance < 0 )
            {
              goto LABEL_503;
            }
          }
          *(_DWORD *)(v6 + 128) |= 0x20000u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(v148, &txfcallbacks_c28915, "TxfStartRm", v6, v6 + 672);
          }
          TmInstance = 0;
          goto LABEL_132;
        }
        v178 = 120;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v128 = ClfsReadRestartArea(
                 *(PVOID *)(v6 + 512),
                 &ppvRestartBuffer,
                 &pcbRestartBuffer,
                 &plsn,
                 (PVOID *)(v6 + 520));
        MarshallingArea = v128;
        v129 = *(_DWORD *)(a1 + 4) & 0xFFFFFDFF;
        *(_DWORD *)(a1 + 4) = v129;
        if ( v128 == STATUS_LOG_NO_RESTART )
        {
          if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(v129, &txfcallbacks_c28657, "TxfStartRm", v6, v6 + 672);
          }
          TmInstance = -1072103418;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_132;
          }
          v63 = 2650106;
          goto LABEL_131;
        }
        if ( v128 < 0 )
        {
          TmInstance = v128;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v128 >= 0xFFFFFFED
            || v128 == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(v128 + 2147483643) <= 1
            || v128 == STATUS_END_OF_FILE
            || v128 == STATUS_CANT_WAIT )
          {
            goto LABEL_436;
          }
          v133 = 2650148;
        }
        else
        {
          if ( *((_DWORD *)ppvRestartBuffer + 26) != 44 )
          {
            TmInstance = -1072037879;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_19;
            }
            v25 = 2650121;
            goto LABEL_31;
          }
          if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v6 + 672), 0x10uLL) != 16 )
          {
            if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
            {
              McTemplateU0spjj_EtwWriteTransfer(
                v6 + 672,
                &txfcallbacks_c28692,
                "TxfStartRm",
                v6,
                v6 + 672,
                (char *)ppvRestartBuffer + 88);
            }
            TmInstance = -1072103418;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_132;
            }
            v63 = 2650142;
            goto LABEL_131;
          }
          if ( !*(_QWORD *)&v163[5] )
          {
            *(_QWORD *)&v163[5] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'wfxT');
          }
          memset(*(void **)&v163[5], 0, 0x78uLL);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LogFileInformation = ClfsGetLogFileInformation(
                                 *(PLOG_FILE_OBJECT *)(v6 + 496),
                                 *(PCLFS_INFORMATION *)&v163[5],
                                 &v178);
          MarshallingArea = LogFileInformation;
          v132 = *(_DWORD *)(a1 + 4) & 0xFFFFFDFF;
          *(_DWORD *)(a1 + 4) = v132;
          if ( !LogFileInformation )
          {
            v139 = *(const CLFS_LSN **)&v163[5];
            v140 = (const CLFS_LSN *)(*(_QWORD *)&v163[5] + 72LL);
            if ( ClfsLsnGreater((const CLFS_LSN *)(*(_QWORD *)&v163[5] + 72LL), (const CLFS_LSN *)(v6 + 408))
              && ClfsLsnGreater(v139 + 8, (const CLFS_LSN *)(v6 + 408)) )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v141, &txfcallbacks_c28758, "TxfStartRm", v6, v6 + 672);
              }
              TmInstance = -1072103418;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_132;
              }
              v63 = 2650207;
              goto LABEL_131;
            }
            if ( !ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432))
              && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)&v163[5] + 88LL), (const CLFS_LSN *)(v6 + 432)) )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spj_EtwWriteTransfer(v142, &txfcallbacks_c28780, "TxfStartRm", v6, v6 + 672);
              }
              TmInstance = -1072103418;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_132;
              }
              v63 = 2650229;
              goto LABEL_131;
            }
            *(CLFS_LSN *)(v6 + 416) = (CLFS_LSN)v140->Internal;
            if ( ClfsLsnGreater(v140, (const CLFS_LSN *)(v6 + 408)) )
            {
              _InterlockedOr((volatile signed __int32 *)(v6 + 136), 0x20000u);
            }
            *(_QWORD *)(v6 + 424) = *(_QWORD *)(*(_QWORD *)&v163[5] + 64LL);
            *(_QWORD *)(v6 + 448) = CLFS_LSN_NULL_EXT;
            v143 = ClfsLsnInvalid((const CLFS_LSN *)(v6 + 432));
            v144 = (volatile signed __int64 *)(v6 + 464);
            v145 = *(_FAST_MUTEX **)(v6 + 472);
            if ( v143 )
            {
              ExAcquireFastMutex(v145);
              if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 408), (const CLFS_LSN *)(v6 + 464)) )
              {
                do
                {
                  v147 = _InterlockedCompareExchange64(v144, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                }
                while ( v147 != _InterlockedCompareExchange64(v144, *(_QWORD *)(v6 + 408), v147) );
              }
            }
            else
            {
              ExAcquireFastMutex(v145);
              if ( ClfsLsnGreater((const CLFS_LSN *)(v6 + 432), (const CLFS_LSN *)(v6 + 464)) )
              {
                do
                {
                  v146 = _InterlockedCompareExchange64(v144, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
                }
                while ( v146 != _InterlockedCompareExchange64(v144, *(_QWORD *)(v6 + 432), v146) );
              }
            }
            ExReleaseFastMutex(*(PFAST_MUTEX *)(v6 + 472));
            ExFreePoolWithTag(*(PVOID *)&v163[5], 0);
            *(_QWORD *)&v163[5] = 0LL;
            v119 = 2097219;
            v118 = 0x408000001LL;
            v120 = 0x800000041LL;
            goto LABEL_474;
          }
          if ( (*(_DWORD *)(v7 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdpj_EtwWriteTransfer(v132, v17, v130, LogFileInformation, v6, v6 + 672);
          }
          TmInstance = MarshallingArea;
          if ( !NtfsStatusDebugFlags
            || ((MarshallingArea - 294) & 0xFFFFFFFA) == 0
            && MarshallingArea != STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED
            || (unsigned int)MarshallingArea >= 0xFFFFFFED
            || MarshallingArea == STATUS_MORE_PROCESSING_REQUIRED
            || (unsigned int)(MarshallingArea + 2147483643) <= 1
            || MarshallingArea == STATUS_END_OF_FILE
            || MarshallingArea == STATUS_PENDING
            || MarshallingArea == STATUS_CANT_WAIT )
          {
LABEL_436:
            if ( TmInstance != -1073741801 )
            {
              v134 = (unsigned int)(TmInstance + 1073741697);
              if ( (unsigned int)v134 > 0x22 || (v135 = 0x408000001LL, !_bittest64(&v135, v134)) )
              {
                if ( TmInstance != -1072037841 && TmInstance != -1072037845 && TmInstance != -1073741496 )
                {
                  if ( (unsigned int)(TmInstance + 1073741811) > 0x15
                    || (v136 = 2097219, !_bittest(&v136, TmInstance + 1073741811)) )
                  {
                    v137 = (unsigned int)(TmInstance + 1073741667);
                    if ( (unsigned int)v137 > 0x23 || (v138 = 0x800000041LL, !_bittest64(&v138, v137)) )
                    {
                      if ( TmInstance != -1073741202 && TmInstance != -2147483626 && TmInstance != -1073741435 )
                      {
                        goto LABEL_503;
                      }
                    }
                  }
                }
                v126 = TxfBreakOnHardError == 0;
LABEL_376:
                v81 = !v126;
                goto LABEL_187;
              }
            }
            v127 = TxfBreakOnHardError == 0;
LABEL_378:
            if ( v127 )
            {
              goto LABEL_503;
            }
            goto LABEL_358;
          }
          v133 = 2650182;
        }
        NtfsStatusTraceAndDebugInternal(0LL, TmInstance, v133);
        goto LABEL_436;
      }
    }
    *(_DWORD *)(v6 + 128) = v17 | 0x40000;
    goto LABEL_151;
  }
  if ( NtfsStatusDebugFlags )
  {
    v20 = 2648915;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v20);
  }
LABEL_18:
  TmInstance = -1073741202;
LABEL_19:
  MarshallingArea = TmInstance;
LABEL_503:
  v121 = v160;
LABEL_504:
  v149 = v175;
  if ( *v175 )
  {
    NtfsReleaseVcb(a1, v121);
    *v149 = 0;
  }
  v150 = DestinationString;
  Buffer = DestinationString->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    v150->Buffer = 0LL;
  }
  if ( *(_QWORD *)&v163[5] )
  {
    ExFreePoolWithTag(*(PVOID *)&v163[5], 0);
  }
  if ( RegistrationData )
  {
    ExFreePoolWithTag(RegistrationData, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v152 = Source;
  if ( Source )
  {
    ExFreePoolWithTag((PVOID)Source, 0);
  }
  if ( Uuid )
  {
    ExFreePoolWithTag(Uuid, 0);
  }
  if ( Source1 )
  {
    ExFreePoolWithTag(Source1, 0);
  }
  if ( TmInstance < 0 && v161 )
  {
    if ( TmInstance != -1073741608
      && TmInstance != -1073741432
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      fCreateDisposition[0] = TmInstance;
      McTemplateU0spjds_EtwWriteTransfer(
        (__int64)byte_140066888,
        v17,
        (__int64)v152,
        v6,
        v6 + 672,
        *(_QWORD *)fCreateDisposition,
        byte_140066888);
    }
    _InterlockedOr((volatile signed __int32 *)(v6 + 136), 0x8000u);
    if ( TxfMarkRmForShutdown(v6) )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 136), 4u);
      TxfQueueDelayedRmWorkItem(v6);
    }
    TmInstance = MarshallingArea;
  }
  if ( *(_QWORD *)(v6 + 520) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(v6 + 520));
    *(_QWORD *)(v6 + 520) = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  return (unsigned int)TmInstance;
}
