/*
 * XREFs of FsRtlInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExInitializePagedLookasideList
 *     ExInitializeResourceLite2
 *     FsFilterInit
 *     FsRtlGetCompatibilityModeValue
 *     FsRtlInitializeDedupChange
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     FsRtlInitializeOplockPerf
 *     FsRtlInitializeSmssEvent
 *     FsRtlInitializeTieringHeat
 *     FsRtlInitializeTunnels
 *     FsRtlInitializeWorkerThread
 */

bool FsRtlInitSystem()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  FsRtlPagingIoResources = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1552, 0x680uLL, 'trSF');
  v0 = 16LL;
  v1 = 0LL;
  do
  {
    ExInitializeResourceLite2((_ERESOURCE *)(v1 + FsRtlPagingIoResources), -1);
    v1 += 104LL;
    --v0;
  }
  while ( v0 );
  FsRtlInitializeTunnels();
  FsRtlInitializeFileLocks();
  FsRtlInitializeLargeMcbs();
  ExInitializePagedLookasideList(&FsRtlEcpListLookaside, 0LL, 0LL, 0, 0x18uLL, 'leSF', 0);
  FsRtlpUncSemaphore.Header.Type = 5;
  FsRtlpUncSemaphore.Header.WaitListHead.Blink = &FsRtlpUncSemaphore.Header.WaitListHead;
  FsRtlpUncSemaphore.Header.WaitListHead.Flink = &FsRtlpUncSemaphore.Header.WaitListHead;
  FsRtlpUncSemaphore.Header.Size = 8;
  ValueName.Buffer = L"Win95TruncatedExtensions";
  FsRtlpUncSemaphore.Header.SignalState = 1;
  FsRtlpUncSemaphore.Limit = 0x7FFFFFFF;
  *(_DWORD *)&ValueName.Length = 3276848;
  if ( FsRtlGetCompatibilityModeValue(&ValueName, &v4) >= 0 && v4 )
  {
    BYTE2(NlsMbCodePageTag) = 0;
  }
  if ( FsRtlInitializeWorkerThread() < 0 || (int)FsFilterInit() < 0 || FsRtlInitializeSmssEvent() < 0 )
  {
    return 0;
  }
  FsRtlInitializeTieringHeat();
  FsRtlInitializeDedupChange();
  return (int)FsRtlInitializeOplockPerf() >= 0;
}
