/*
 * XREFs of CcWriteBehindPreProcess
 * Callers:
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncPreProcess
 *     CcWriteBehindInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcApplyLowIoPriorityToThread
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDecrementOpenCount
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

__int64 __fastcall CcWriteBehindPreProcess(__int64 a1)
{
  __int64 v1; // r14
  _DWORD *v2; // rax
  char v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r15
  bool v7; // bl
  char v8; // al
  char v9; // r12
  char v10; // bl
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v20; // [rsp+80h] [rbp+30h]

  v1 = *(_QWORD *)(a1 + 264);
  v2 = *(_DWORD **)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  memset(&v19, 0, sizeof(v19));
  v20 = v2;
  if ( *(_DWORD *)(v1 + 128) == 2 )
  {
    v5 = *(_QWORD *)(v1 + 16);
    v4 = *(_BYTE *)(v1 + 56);
    v6 = *(_QWORD *)(v5 + 536);
  }
  else
  {
    v5 = *(_QWORD *)(v1 + 24);
    v6 = *(_QWORD *)(v1 + 136);
  }
  *(_BYTE *)(a1 + 136) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
  ++*(_DWORD *)(v5 + 4);
  ++*(_DWORD *)(v5 + 544);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  CcApplyLowIoPriorityToThread(v6, 1, (_DWORD *)v5);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &v19);
  v7 = CcIsWriteBehindThreadpoolAtLowPriority(v6);
  KeReleaseInStackQueuedSpinLock(&v19);
  if ( !v7 )
  {
    CcApplyLowIoPriorityToThread(v6, 0, (_DWORD *)v5);
  }
  *(_DWORD *)(a1 + 140) = 0;
  v8 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224));
  v9 = v8;
  v10 = *(_BYTE *)(a1 + 140) & 1;
  if ( !*(_BYTE *)(a1 + 139) )
  {
    if ( !v8 || !v10 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
      CcDecrementOpenCount(v5);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *v20 = -1073741740;
      if ( v9 )
      {
        if ( !v10 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224));
        }
      }
      return 2LL;
    }
    goto LABEL_14;
  }
  if ( v8 )
  {
LABEL_14:
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v5 + 288));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
    {
      *(_BYTE *)(a1 + 136) = 1;
    }
    v12 = *(_QWORD *)(v5 + 168);
    if ( v12 )
    {
      if ( CcEnablePerVolumeLazyWriter )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(v5 + 600) + 912LL);
      }
      else
      {
        v13 = *(_DWORD *)(v6 + 976);
      }
      v14 = *(_DWORD *)(v12 + 8);
      *(_DWORD *)(v12 + 4) = v14;
      if ( v14 > v13 )
      {
        *(_DWORD *)(v12 + 4) = v13;
        v14 = v13;
      }
    }
    else
    {
      v14 = *(_DWORD *)(v5 + 200);
    }
    *(_DWORD *)(a1 + 252) = v14;
    *(_QWORD *)(a1 + 24) = *(_QWORD *)((*(_QWORD *)(v5 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 288));
    if ( _bittest((const signed __int32 *)(v5 + 152), 0x18u) )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(*(_QWORD *)(v5 + 248) + 112LL);
      *(_QWORD *)(a1 + 88) = a1 + 80;
    }
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 512) + 204LL), *(_DWORD *)(a1 + 252));
    if ( _bittest((const signed __int32 *)(v5 + 152), 0x18u) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 512) + 208LL), *(_DWORD *)(a1 + 252));
    }
    v15 = *(_QWORD *)(v5 + 512);
    *(_QWORD *)(v15 + 296) += *(unsigned int *)(v15 + 204);
    ++*(_QWORD *)(v15 + 312);
    *(_QWORD *)(v15 + 320) += *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
    ++*(_QWORD *)(v15 + 336);
    if ( *(_QWORD *)(v15 + 304) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL) )
    {
      v16 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL);
    }
    else
    {
      v16 = *(_QWORD *)(v15 + 304);
    }
    *(_QWORD *)(v15 + 304) = v16;
    if ( *(_QWORD *)(v15 + 328) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL) )
    {
      v17 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
    }
    else
    {
      v17 = *(_QWORD *)(v15 + 328);
    }
    *(_QWORD *)(v15 + 328) = v17;
    return 0LL;
  }
  CcApplyLowIoPriorityToThread(v6, 0, (_DWORD *)v5);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
  *(_DWORD *)(v5 + 152) &= ~0x20u;
  if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
  {
    CcCancelMmWaitForUninitializeCacheMap(v5);
  }
  CcDecrementOpenCount(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *v20 = -1073741740;
  if ( v4 )
  {
    KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
  }
  return 1LL;
}
