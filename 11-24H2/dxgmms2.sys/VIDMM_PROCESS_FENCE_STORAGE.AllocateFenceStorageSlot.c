/*
 * XREFs of ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callers:
 *     VidMmAllocateFenceStorageSlot
 * Callees:
 *     ??0VIDMM_FENCE_STORAGE_PAGE@@QEAA@AEAVVIDMM_PROCESS_FENCE_STORAGE@@_NW4VIDMM_NATIVE_FENCE_STORAGE_TYPE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_FENCE_STORAGE_PAGE@@QEAAPEAXI@Z
 *     ?AssignFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableCurrentValueStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FindAvailableMonitoredValueStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@AEAA_NPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 */

__int64 __fastcall VIDMM_PROCESS_FENCE_STORAGE::AllocateFenceStorageSlot(
        KSPIN_LOCK *this,
        struct VIDMM_MONITORED_FENCE_STORAGE *a2)
{
  KSPIN_LOCK v3; // rax
  PVOID v6; // rax
  VIDMM_FENCE_STORAGE_PAGE *v7; // rax
  VIDMM_FENCE_STORAGE_PAGE *v8; // rdi
  int v9; // r15d
  VIDMM_FENCE_STORAGE_PAGE *v10; // rcx
  char *v11; // rsi
  __int64 v12; // rax
  PVOID v13; // rax
  VIDMM_FENCE_STORAGE_PAGE *v14; // rax
  PVOID v15; // rax
  VIDMM_FENCE_STORAGE_PAGE *v16; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  v3 = *this;
  if ( !*((_BYTE *)a2 + 40) )
  {
    if ( v3 )
    {
      ++*(_DWORD *)(v3 + 216);
    }
    if ( VIDMM_PROCESS_FENCE_STORAGE::FindAvailableFenceStorageSlot((VIDMM_PROCESS_FENCE_STORAGE *)this, a2) )
    {
      return 0LL;
    }
    v6 = operator new(0xB0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
    if ( v6 )
    {
      v7 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                         (__int64)v6,
                                         (__int64)this,
                                         0,
                                         0);
      v8 = v7;
      if ( v7 )
      {
        v9 = VIDMM_FENCE_STORAGE_PAGE::Init(v7, 0LL);
        v10 = v8;
        if ( v9 >= 0 )
        {
          VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v8, a2);
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
          v11 = (char *)(this + 3);
LABEL_10:
          v12 = *(_QWORD *)v11;
          if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = v12;
          *((_QWORD *)v8 + 1) = v11;
          *(_QWORD *)(v12 + 8) = v8;
          *(_QWORD *)v11 = v8;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 0LL;
        }
        goto LABEL_12;
      }
    }
    return 3221225495LL;
  }
  if ( v3 )
  {
    ++*(_DWORD *)(v3 + 220);
  }
  if ( *((_DWORD *)a2 + 11) == 1 )
  {
    if ( !VIDMM_PROCESS_FENCE_STORAGE::FindAvailableCurrentValueStorageSlot((VIDMM_PROCESS_FENCE_STORAGE *)this, a2) )
    {
      v13 = operator new(0xB0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
      if ( v13 )
      {
        v14 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                            (__int64)v13,
                                            (__int64)this,
                                            1,
                                            1);
        v8 = v14;
        if ( v14 )
        {
          v9 = VIDMM_FENCE_STORAGE_PAGE::Init(v14, 0LL);
          v10 = v8;
          if ( v9 >= 0 )
          {
            VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v8, a2);
            memset(&LockHandle, 0, sizeof(LockHandle));
            KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
            v11 = (char *)(this + 9);
            goto LABEL_10;
          }
          goto LABEL_12;
        }
      }
      return 3221225495LL;
    }
    return 0LL;
  }
  if ( VIDMM_PROCESS_FENCE_STORAGE::FindAvailableMonitoredValueStorageSlot((VIDMM_PROCESS_FENCE_STORAGE *)this, a2) )
  {
    return 0LL;
  }
  v15 = operator new(0xB0uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( v15 )
  {
    v16 = (VIDMM_FENCE_STORAGE_PAGE *)VIDMM_FENCE_STORAGE_PAGE::VIDMM_FENCE_STORAGE_PAGE(
                                        (__int64)v15,
                                        (__int64)this,
                                        1,
                                        2);
    v8 = v16;
    if ( v16 )
    {
      v9 = VIDMM_FENCE_STORAGE_PAGE::Init(v16, 0LL);
      v10 = v8;
      if ( v9 >= 0 )
      {
        VIDMM_FENCE_STORAGE_PAGE::AssignFenceStorageSlot(v8, a2);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(this + 15, &LockHandle);
        v11 = (char *)(this + 11);
        goto LABEL_10;
      }
LABEL_12:
      VIDMM_FENCE_STORAGE_PAGE::`scalar deleting destructor'(v10, 1u);
      return (unsigned int)v9;
    }
  }
  return 3221225495LL;
}
