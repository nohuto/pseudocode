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
  __int64 v8; // rdx
  char v9; // al
  char v10; // r12
  char v11; // bl
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v21; // [rsp+80h] [rbp+30h]

  v1 = *(_QWORD *)(a1 + 264);
  v2 = *(_DWORD **)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  memset(&v20, 0, sizeof(v20));
  v21 = v2;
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
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &v20);
  v7 = CcIsWriteBehindThreadpoolAtLowPriority(v6);
  KeReleaseInStackQueuedSpinLock(&v20);
  if ( !v7 )
  {
    CcApplyLowIoPriorityToThread(v6, 0, (_DWORD *)v5);
  }
  *(_DWORD *)(a1 + 140) = 0;
  if ( (*(_DWORD *)(v5 + 156) & 1) != 0 )
  {
    v9 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224), *(_BYTE *)(a1 + 139) == 0, a1 + 140);
  }
  else
  {
    LOBYTE(v8) = 1;
    v9 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224), v8);
  }
  v10 = v9;
  v11 = *(_BYTE *)(a1 + 140) & 1;
  if ( !*(_BYTE *)(a1 + 139) )
  {
    if ( !v9 || !v11 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
      CcDecrementOpenCount(v5);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *v21 = -1073741740;
      if ( v10 )
      {
        if ( !v11 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224));
        }
      }
      return 2LL;
    }
    goto LABEL_16;
  }
  if ( v9 )
  {
LABEL_16:
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v5 + 288));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
    {
      *(_BYTE *)(a1 + 136) = 1;
    }
    v13 = *(_QWORD *)(v5 + 168);
    if ( v13 )
    {
      if ( CcEnablePerVolumeLazyWriter )
      {
        v14 = *(_DWORD *)(*(_QWORD *)(v5 + 600) + 912LL);
      }
      else
      {
        v14 = *(_DWORD *)(v6 + 976);
      }
      v15 = *(_DWORD *)(v13 + 8);
      *(_DWORD *)(v13 + 4) = v15;
      if ( v15 > v14 )
      {
        *(_DWORD *)(v13 + 4) = v14;
        v15 = v14;
      }
    }
    else
    {
      v15 = *(_DWORD *)(v5 + 200);
    }
    *(_DWORD *)(a1 + 252) = v15;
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
    v16 = *(_QWORD *)(v5 + 512);
    *(_QWORD *)(v16 + 296) += *(unsigned int *)(v16 + 204);
    ++*(_QWORD *)(v16 + 312);
    *(_QWORD *)(v16 + 320) += *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
    ++*(_QWORD *)(v16 + 336);
    if ( *(_QWORD *)(v16 + 304) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL) )
    {
      v17 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL);
    }
    else
    {
      v17 = *(_QWORD *)(v16 + 304);
    }
    *(_QWORD *)(v16 + 304) = v17;
    if ( *(_QWORD *)(v16 + 328) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL) )
    {
      v18 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
    }
    else
    {
      v18 = *(_QWORD *)(v16 + 328);
    }
    *(_QWORD *)(v16 + 328) = v18;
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
  *v21 = -1073741740;
  if ( v4 )
  {
    KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
  }
  return 1LL;
}
