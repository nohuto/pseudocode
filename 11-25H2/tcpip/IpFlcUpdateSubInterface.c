/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1400D4DA0
 * Callers:
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppResetAutoConfiguredSettings @ 0x14009CE74 (IppResetAutoConfiguredSettings.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     IppRecomputeMetric @ 0x1400D4FD0 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D52BC (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x140104370 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x14010FFA0 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 *a1)
{
  __int64 v1; // r13
  bool v2; // r15
  __int64 v4; // rbx
  __int64 v5; // r14
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+48h] [rbp-18h] BYREF
  KIRQL v9; // [rsp+90h] [rbp+30h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  v9 = 0;
  memset(&v8, 0, sizeof(v8));
  v4 = *(_QWORD *)(v1 + 8);
  if ( (a1[1] & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 376), &LockHandle);
    while ( *(_DWORD *)(v4 + 384) )
      ;
    v5 = v4 + 296;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 296), &v8);
    while ( *(_DWORD *)(v4 + 304) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 19716LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              *(unsigned int *)a1[2],
                              *(unsigned int *)(a1[2] + 4)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v8);
    if ( v2 )
      IppResetAutoConfiguredSettings(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v5 = v4 + 296;
  }
  if ( (a1[1] & 2) != 0 )
  {
    RtlAcquireWriteLock(v5, &LockHandle);
    IppSetSubInterfaceMtuUnderLock(v1, *(unsigned int *)(a1[2] + 8));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 376), &LockHandle);
    while ( *(_DWORD *)(v4 + 384) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v8);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    if ( (*(_BYTE *)(v4 + 393) & 0x20) != 0 )
      IppRecomputeMetric(v4);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v8);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 376), &v9);
    IppNotifyInterfaceChange(v4, 0, 0, 0, 22);
    RtlReleaseReadLock(v4 + 376, v9);
  }
  return 0LL;
}
