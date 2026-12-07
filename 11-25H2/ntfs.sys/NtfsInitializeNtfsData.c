/*
 * XREFs of NtfsInitializeNtfsData
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsInitializeBlackbox
 *     NtfsInitializeIrpContextInternal
 *     NtfsStatusTraceAndDebugInternal
 */

LONG (*__fastcall NtfsInitializeNtfsData(_DRIVER_OBJECT *a1, __int64 a2, unsigned __int16 a3))()
{
  int v3; // r14d
  int v6; // ecx
  unsigned int i; // edi
  __int64 v8; // rbx
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rsi
  ULONG v10; // eax
  unsigned __int8 *v11; // r14
  ULONG v12; // eax
  unsigned __int8 *v13; // r15
  ULONG v14; // ebx
  _ACL *v15; // rdi
  NTSTATUS Acl; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  LONG (*result)(); // rax
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-50h] BYREF

  v3 = a3;
  qword_140099600 = (__int64)&qword_1400995F8;
  qword_1400995F8 = (__int64)&qword_1400995F8;
  KeInitializeSpinLock(&SpinLock);
  qword_140099AC8 = (__int64)&Entry;
  Entry = &Entry;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsDiskFlushContextWorkItemProcessing;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&stru_140099AF8);
  qword_140099B38 = (__int64)&qword_140099B30;
  qword_140099B30 = (__int64)&qword_140099B30;
  qword_140099B50 = 0LL;
  qword_140099B58 = 0LL;
  qword_140099B40 = 0LL;
  dword_140099B64 = 8;
  DriverObject = a1;
  qword_1400995F0 = a2;
  ExInitializeResourceLite(&Resource);
  KeInitializeGuardedMutex(&Mutex);
  dword_140099670 = KeQueryTimeIncrement();
  ExInitializeResourceLite(&stru_140099680);
  KeInitializeTimer(&stru_140099718);
  KeInitializeDpc(&stru_140099758, (PKDEFERRED_ROUTINE)NtfsSpotVerifyTimerDpcRoutine, 0LL);
  stru_1400997B0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpotVerifyExpiry;
  stru_1400997B0.Parameter = 0LL;
  stru_1400997B0.List.Flink = 0LL;
  dword_1400997E8 = 900000;
  if ( MmIsThisAnNtAsSystem() )
  {
    dword_1400997FC = 64;
    dword_140099978 |= 0x4000000u;
    v6 = 64;
  }
  else
  {
    dword_1400997FC = 16;
    v6 = 16;
  }
  dword_1400997FC = v6 * v3;
  dword_140099320 = 3015426;
  word_140099324 = 46;
  NtfsIoContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                          NonPagedPoolNxCacheAligned|0x10,
                                          96LL * (unsigned int)NtfsNumberProcessors,
                                          'IftN');
  NtfsIrpContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                           NonPagedPoolNxCacheAligned|0x10,
                                           96LL * (unsigned int)NtfsNumberProcessors,
                                           'iftN');
  NtfsCompressCtxLookasideList = (__int64)ExAllocatePoolWithTag(
                                            NonPagedPoolNxCacheAligned|0x10,
                                            96LL * (unsigned int)NtfsNumberProcessors,
                                            'pftN');
  for ( i = 0; i < NtfsNumberProcessors; ++i )
  {
    v8 = 96LL * i;
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsIoContextLookasideList),
      0LL,
      0LL,
      NonPagedPoolNx,
      1u,
      0x68uLL,
      'IftN',
      0);
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsIrpContextLookasideList),
      0LL,
      0LL,
      NonPagedPoolNx,
      0,
      0x290uLL,
      'iftN',
      0);
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsCompressCtxLookasideList),
      0LL,
      0LL,
      NonPagedPoolNx,
      1u,
      0xC0uLL,
      'pftN',
      0);
  }
  ExInitializeLookasideListEx(
    &NtfsFcbNonpagedDataLookasideList,
    (PALLOCATE_FUNCTION_EX)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION_EX)NtfsFreeNonpagedDataFcb,
    NonPagedPoolNx,
    0,
    0x188uLL,
    'FxtN',
    0);
  ExInitializeLookasideListEx(
    &NtfsFcbNonpagedIndexLookasideList,
    (PALLOCATE_FUNCTION_EX)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION_EX)NtfsFreeNonpagedIndexFcb,
    NonPagedPoolNx,
    0,
    0x118uLL,
    'IxtN',
    0);
  ExInitializeLookasideListEx(&NtfsFastMutexNonpagedLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x38uLL, 'MxtN', 0);
  ExInitializeLookasideListEx(&NtfsKeventLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x18uLL, 'KftN', 0);
  ExInitializeLookasideListEx(&NtfsScbNonpagedLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x48uLL, 'nftN', 0);
  ExInitializeLookasideListEx(&NtfsScbSnapshotLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x68uLL, 'TftN', 0);
  ExInitializeLookasideListEx(&NtfsMarkUnusedContextLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x48uLL, 'uftN', 0);
  ExInitializeLookasideListEx(&NtfsFileLevelTrimContextLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x40uLL, 'cTtN', 0);
  ExInitializeLookasideListEx(&NtfsOffloadIoContextLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x50uLL, 'iOtN', 0);
  ExInitializeLookasideListEx(&NtfsTPMapLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x30uLL, 'mTtN', 0);
  ExInitializeLookasideListEx(
    &NtfsDeviceManageDataSetAttributesLookasideList,
    0LL,
    0LL,
    NonPagedPoolNx,
    1u,
    0x400uLL,
    'pTtN',
    0);
  ExInitializeLookasideListEx(&NtfsFileOffloadLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x1000uLL, 'oTtN', 0);
  ExInitializeLookasideListEx(&NtfsDiskFlushContextLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x58uLL, 'fTtN', 0);
  ExInitializeLookasideListEx(&NtfsDelayedAllocationLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x60uLL, 'aftN', 0);
  ExInitializeLookasideListEx(&NtfsAlignedMdlContextLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x30uLL, 'AftN', 0);
  ExInitializeLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, 0LL, 0LL, NonPagedPoolNx, 1u, 0x48uLL, 'RAtN', 0);
  ExInitializeLookasideListEx(&NtfsCcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xD0uLL, 'CftN', 0);
  ExInitializeLookasideListEx(&NtfsCcbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x88uLL, 'cftN', 0);
  ExInitializeLookasideListEx(&NtfsDeallocatedRecordsLookasideList, 0LL, 0LL, PoolType, 1u, 0xB0uLL, 'DftN', 0);
  ExInitializeLookasideListEx(&NtfsFcbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x570uLL, 'fftN', 0);
  ExInitializeLookasideListEx(&NtfsFcbIndexLookasideList, 0LL, 0LL, PoolType, 1u, 0x640uLL, 'FftN', 0);
  ExInitializeLookasideListEx(&NtfsIndexContextLookasideList, 0LL, 0LL, PoolType, 1u, 0x170uLL, 'EftN', 0);
  ExInitializeLookasideListEx(&NtfsLcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xD8uLL, 'lftN', 0);
  ExInitializeLookasideListEx(&NtfsFileRecordsToDeleteLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 'NftN', 0);
  ExInitializeLookasideListEx(&NtfsScbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x280uLL, 'sftN', 0);
  ExInitializeLookasideListEx(&NtfsRollbackStructLookasideList, 0LL, 0LL, PoolType, 1u, 0x88uLL, 'srtN', 0);
  ExInitializeLookasideListEx(&NtfsDeallocatedClustersLookasideList, 0LL, 0LL, PoolType, 0, 0x40uLL, 'dftN', 0);
  ExInitializeLookasideListEx(&NtfsMftViewReferenceLookasideList, 0LL, 0LL, PoolType, 1u, 0x2000uLL, 'mFtN', 0);
  ExInitializeLookasideListEx(&NtfsRangeTrackLocalStructLookasideList, 0LL, 0LL, PoolType, 0, 0x98uLL, 'trtN', 0);
  ExInitializeLookasideListEx(&NtfsCloseEntryLookasideList, 0LL, 0LL, PoolType, 0, 0x58uLL, 'ectN', 0);
  ExInitializeLookasideListEx(&NtfsNonPagedMcbEntryLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x40uLL, 'MftN', 0);
  ExInitializeLookasideListEx(&NtfsPagedMcbEntryLookasideList, 0LL, 0LL, PagedPool, 0, 0x40uLL, 'MftN', 0);
  KeInitializeGuardedMutex(&stru_140099DA8);
  if ( qword_140099DE0 )
  {
    memset(qword_140099DE0, 0, 0x220uLL);
  }
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&qword_140099DE0);
  *(_DWORD *)&AsyncCallbacks.Version = 2621441;
  AsyncCallbacks.Functions.AcquireForLazyWriteEx = (PACQUIRE_FOR_LAZY_WRITE_EX)NtfsAcquireScbForAsyncLazyWrite;
  AsyncCallbacks.Functions.ReleaseFromLazyWrite = (PRELEASE_FROM_LAZY_WRITE)NtfsReleaseScbFromLazyWrite;
  AsyncCallbacks.Functions.AcquireForReadAhead = (PACQUIRE_FOR_READ_AHEAD)NtfsAcquireScbForReadAhead;
  AsyncCallbacks.Functions.ReleaseFromReadAhead = (PRELEASE_FROM_READ_AHEAD)NtfsReleaseScbFromReadAhead;
  dword_140099D70 = 10;
  dword_140099D80 = 1000;
  word_140099D90 = 256;
  NtfsMapLogfileInDaxMode = 0;
  qword_1400997F0 = (__int64)IoGetCurrentProcess();
  NtfsInitializeBlackbox();
  dword_140099EAC = 2;
  qword_140099F18 = 0x40000000LL;
  dword_140099F28 = KeGetRecommendedSharedDataAlignment();
  dword_140099F2C = 2;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v21 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'JftN');
  SeCaptureSubjectContext(PoolWithTag);
  v10 = RtlLengthRequiredSid(2u);
  v11 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 'JftN');
  RtlInitializeSid(v11, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(v11, 0) = 32;
  *RtlSubAuthoritySid(v11, 1u) = 544;
  v12 = RtlLengthRequiredSid(1u);
  v13 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 'JftN');
  RtlInitializeSid(v13, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v13, 0) = 18;
  v14 = 4 * (v11[1] + v13[1]) + 56;
  v15 = (_ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 'JftN');
  Acl = RtlCreateAcl(v15, v14, 2u);
  Status = Acl;
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v13);
    Status = Acl;
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v11);
      Status = Acl;
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        Status = Acl;
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0);
          Status = Acl;
          if ( Acl >= 0 )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            Acl = SeAssignSecurity(
                    0LL,
                    SecurityDescriptor,
                    &::SecurityDescriptor,
                    0,
                    PoolWithTag,
                    FileObjectGenericMapping,
                    PoolType);
            Status = Acl;
            if ( Acl >= 0 )
            {
              Length = RtlLengthSecurityDescriptor(::SecurityDescriptor);
            }
            else
            {
              ::SecurityDescriptor = 0LL;
            }
          }
        }
      }
    }
  }
  SeReleaseSubjectContext(PoolWithTag);
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v13, 0);
  if ( Acl < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x1A0C94u);
    }
    ExRaiseStatus(Status);
  }
  NtfsData[0] = 157812480;
  xmmword_140099A88 = 0LL;
  qword_140099AA0 = 0LL;
  qword_140099A98 = 0LL;
  byte_140099A80 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  result = NtfsLoadResourcesWorker;
  stru_140099EF0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsLoadResourcesWorker;
  stru_140099EF0.Parameter = 0LL;
  stru_140099EF0.List.Flink = 0LL;
  return result;
}
