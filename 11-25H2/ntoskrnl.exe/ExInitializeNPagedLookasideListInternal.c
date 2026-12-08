/*
 * XREFs of ExInitializeNPagedLookasideListInternal
 * Callers:
 *     CcInitializeCacheManager
 *     ExInitializeNPagedLookasideList
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     FsRtlInitializeOplockPerf
 *     IoInitSystemPreDrivers
 *     MiInitNucleus
 *     ObInitSystem
 *     Phase1InitializationDiscard
 *     PoInitSystem
 *     PopInitializeIrpWorkers
 *     VfDeadlockInitialize
 *     VfInitBootDriversLoaded
 *     VfObjectContextInit
 *     VfWdInit
 *     ViDmaInit
 *     ViIovInitialization
 *     WmipInitializeRegistration
 * Callees:
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall ExInitializeNPagedLookasideListInternal(
        _NPAGED_LOOKASIDE_LIST *a1,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PVOID P),
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8)
{
  PVOID (*v12)(POOL_TYPE, SIZE_T, ULONG); // rax
  void (__stdcall *v13)(PVOID); // rax
  KIRQL v14; // dl
  struct _LIST_ENTRY *v15; // rax
  _LIST_ENTRY *p_ListEntry; // rbp

  InitializeSListHead(&a1->L.ListHead);
  a1->L.Depth = ExMinimumLookasideDepth;
  a1->L.Tag = a6;
  a1->L.Size = a5;
  v12 = ExAllocatePoolZero;
  if ( a2 )
  {
    v12 = a2;
  }
  a1->L.MaximumDepth = 256;
  *(_QWORD *)&a1->L.TotalAllocates = 0LL;
  *(_QWORD *)&a1->L.TotalFrees = 0LL;
  a1->L.Type = a4;
  a1->L.AllocateEx = (void *(__fastcall *)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *))v12;
  v13 = ExFreePool;
  if ( a3 )
  {
    v13 = a3;
  }
  a1->L.FreeEx = (void (__fastcall *)(void *, _LOOKASIDE_LIST_EX *))v13;
  *(_QWORD *)&a1->L.LastTotalAllocates = 0LL;
  v14 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
  if ( a8 )
  {
    a1->L.Depth = a7;
  }
  else
  {
    if ( ExMinimumLookasideDepth )
    {
      goto LABEL_7;
    }
    a1->L.Depth = 0;
  }
  a1->L.MaximumDepth = -1;
LABEL_7:
  v15 = (struct _LIST_ENTRY *)qword_140EFAEC8;
  p_ListEntry = &a1->L.ListEntry;
  if ( *(__int64 **)qword_140EFAEC8 != &ExNPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  p_ListEntry->Flink = (struct _LIST_ENTRY *)&ExNPagedLookasideListHead;
  p_ListEntry->Blink = v15;
  v15->Flink = p_ListEntry;
  qword_140EFAEC8 = (__int64)p_ListEntry;
  KeReleaseSpinLock(&ExNPagedLookasideLock, v14);
}
