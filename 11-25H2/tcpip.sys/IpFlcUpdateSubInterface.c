/*
 * XREFs of IpFlcUpdateSubInterface
 * Callers:
 *     FlStatus
 * Callees:
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppResetAutoConfiguredSettings
 *     IppSetSubInterfaceLinkStatusUnderLock
 *     IppSetSubInterfaceMtuUnderLock
 *     IppUpdateInterfaceMtuUnderLock
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 a1)
{
  __int64 v1; // r13
  bool v2; // r15
  __int64 v4; // rbx
  __int64 v5; // r14
  char v7; // r8
  unsigned int v8; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v10; // [rsp+48h] [rbp-18h] BYREF
  KIRQL v11; // [rsp+90h] [rbp+30h] BYREF

  v1 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  v11 = 0;
  memset(&v10, 0, sizeof(v10));
  v4 = *(_QWORD *)(v1 + 8);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 376), &LockHandle);
    while ( *(_DWORD *)(v4 + 384) )
    {
      ;
    }
    v5 = v4 + 296;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &v10);
    while ( *(_DWORD *)(v4 + 304) )
    {
      ;
    }
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 19716LL) )
    {
      v2 = IppSetSubInterfaceLinkStatusUnderLock(
             v1,
             **(unsigned int **)(a1 + 16),
             *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL)) != 0;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
    if ( v2 )
    {
      if ( **(_DWORD **)(a1 + 16) == 1 )
      {
        v7 = 8;
        v8 = 8;
      }
      else
      {
        v8 = 0;
        v7 = 9;
      }
      IppResetAutoConfiguredSettings(v4, v8, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v5 = v4 + 296;
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    RtlAcquireWriteLock(v5, &LockHandle);
    IppSetSubInterfaceMtuUnderLock(v1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 376), &LockHandle);
    while ( *(_DWORD *)(v4 + 384) )
    {
      ;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v10);
    while ( *(_DWORD *)(v5 + 8) )
    {
      ;
    }
    if ( (*(_BYTE *)(v4 + 393) & 0x20) != 0 )
    {
      IppRecomputeMetric(v4);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 376), &v11);
    IppNotifyInterfaceChange(v4, 0, 0, 0LL, 0x16u);
    RtlReleaseReadLock(v4 + 376, v11);
  }
  return 0LL;
}
