/*
 * XREFs of ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     VidMmAllocateFenceStorageSlot
 * Callees:
 *     ??0VIDMM_FENCE_STORAGE_PAGE@@QEAA@AEAVVIDMM_PROCESS_FENCE_STORAGE@@_NW4VIDMM_NATIVE_FENCE_STORAGE_TYPE@@@Z
 *     ??_GVIDMM_FENCE_STORAGE_PAGE@@QEAAPEAXI@Z
 *     ?AssignFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 */

__int64 __fastcall VIDMM_PROCESS_FENCE_STORAGE::AllocateSharedFenceStorageSlot(
        KSPIN_LOCK *this,
        struct VIDMM_MONITORED_FENCE_STORAGE *a2,
        struct VIDMM_PROCESS *a3)
{
  PVOID Pool2; // rax
  VIDMM_FENCE_STORAGE_PAGE *v7; // rax
  VIDMM_FENCE_STORAGE_PAGE *v8; // rbx
  int v9; // edi
  VIDMM_FENCE_STORAGE_PAGE **v10; // rax
  KSPIN_LOCK v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, '44iV');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v7 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                     (__int64)Pool2,
                                     (__int64)this,
                                     *((_BYTE *)a2 + 40),
                                     *((_DWORD *)a2 + 11));
  v8 = v7;
  if ( !v7 )
  {
    return 3221225495LL;
  }
  v9 = VIDMM_FENCE_STORAGE_PAGE::Init(v7, a3);
  if ( v9 < 0 )
  {
    VIDMM_FENCE_STORAGE_PAGE::`scalar deleting destructor'(v8, 1u);
    return (unsigned int)v9;
  }
  else
  {
    VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v8, a2);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
    v10 = (VIDMM_FENCE_STORAGE_PAGE **)(this + 13);
    v11 = this[13];
    if ( *(KSPIN_LOCK **)(v11 + 8) != this + 13 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = v11;
    *((_QWORD *)v8 + 1) = v10;
    *(_QWORD *)(v11 + 8) = v8;
    *v10 = v8;
    if ( *((_BYTE *)a2 + 40) )
    {
      ++VIDMM_PROCESS_FENCE_STORAGE::_GlobalTotalSharedNativeFence;
    }
    else
    {
      ++VIDMM_PROCESS_FENCE_STORAGE::_GlobalTotalSharedMonitoredFence;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}
