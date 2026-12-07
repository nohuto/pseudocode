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
        __int64 a1,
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
  _QWORD *v15; // rax
  _QWORD *v16; // rbp

  InitializeSListHead((PSLIST_HEADER)a1);
  *(_WORD *)(a1 + 16) = ExMinimumLookasideDepth;
  *(_DWORD *)(a1 + 40) = a6;
  *(_DWORD *)(a1 + 44) = a5;
  v12 = ExAllocatePoolZero;
  if ( a2 )
  {
    v12 = a2;
  }
  *(_WORD *)(a1 + 18) = 256;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_DWORD *)(a1 + 36) = a4;
  *(_QWORD *)(a1 + 48) = v12;
  v13 = ExFreePool;
  if ( a3 )
  {
    v13 = a3;
  }
  *(_QWORD *)(a1 + 56) = v13;
  *(_QWORD *)(a1 + 80) = 0LL;
  v14 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
  if ( a8 )
  {
    *(_WORD *)(a1 + 16) = a7;
  }
  else
  {
    if ( ExMinimumLookasideDepth )
    {
      goto LABEL_7;
    }
    *(_WORD *)(a1 + 16) = 0;
  }
  *(_WORD *)(a1 + 18) = -1;
LABEL_7:
  v15 = (_QWORD *)qword_140EFAEC8;
  v16 = (_QWORD *)(a1 + 64);
  if ( *(__int64 **)qword_140EFAEC8 != &ExNPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  *v16 = &ExNPagedLookasideListHead;
  v16[1] = v15;
  *v15 = v16;
  qword_140EFAEC8 = (__int64)v16;
  KeReleaseSpinLock(&ExNPagedLookasideLock, v14);
}
