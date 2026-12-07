/*
 * XREFs of CcInitializePartitionVacbs
 * Callers:
 *     CcInitializePartition
 * Callees:
 *     CcAllocateInitializeVacbArray
 *     CcGetVacbFromFreeList
 *     CcInsertVacbArray
 *     CcSetVacbInFreeList
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmReserveViewInSystemCache
 */

char __fastcall CcInitializePartitionVacbs(__int64 a1)
{
  char v1; // di
  KIRQL v3; // bl
  __int64 *VacbFromFreeList; // r14
  char *InitializeVacbArray; // rbx
  KIRQL v6; // bp
  KIRQL v7; // dl
  unsigned __int64 v8; // rax
  KIRQL v9; // bl
  KIRQL v10; // bl

  v1 = 1;
  while ( *(_DWORD *)(a1 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
  {
    v3 = KeAcquireQueuedSpinLock(4uLL);
    VacbFromFreeList = CcGetVacbFromFreeList(a1, 0);
    KeReleaseQueuedSpinLock(4uLL, v3);
    if ( VacbFromFreeList )
    {
      v8 = MmReserveViewInSystemCache(*(__int64 **)(a1 + 8));
      *VacbFromFreeList = v8;
      if ( !v8 )
      {
        v1 = 0;
        v10 = KeAcquireQueuedSpinLock(4uLL);
        CcSetVacbInFreeList(a1, VacbFromFreeList, 0);
        KeReleaseQueuedSpinLock(4uLL, v10);
        return v1;
      }
      v9 = KeAcquireQueuedSpinLock(4uLL);
      CcSetVacbInFreeList(a1, VacbFromFreeList, 1);
      v7 = v9;
    }
    else
    {
      InitializeVacbArray = CcAllocateInitializeVacbArray();
      if ( !InitializeVacbArray )
      {
        return 0;
      }
      v6 = KeAcquireQueuedSpinLock(4uLL);
      CcInsertVacbArray(a1, InitializeVacbArray);
      if ( CcVacbArraysAllocated == 1 )
      {
        *((_DWORD *)InitializeVacbArray + 1) = 1;
      }
      v7 = v6;
    }
    KeReleaseQueuedSpinLock(4uLL, v7);
  }
  return v1;
}
