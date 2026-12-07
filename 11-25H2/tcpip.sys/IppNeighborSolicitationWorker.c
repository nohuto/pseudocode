/*
 * XREFs of IppNeighborSolicitationWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetNeighborSolicitationSource
 *     IppSendNeighborSolicitation
 *     IppTraceNsUnderDs
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 NeighborSolicitationSource; // rdi
  char v8; // cl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL v10; // [rsp+70h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
    {
      break;
    }
    v10 = 0;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = (__int64)(v3 - 19);
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((volatile signed __int32 *)(*(v3 - 18) + 376LL), &v10);
    v6 = *(v3 - 18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 296), &LockHandle);
    while ( *(_DWORD *)(v6 + 304) )
    {
      ;
    }
    if ( *(_BYTE *)(v5 + 83) == 3 && *(_DWORD *)(v5 + 28) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource((__int64)(v3 - 19));
      if ( NeighborSolicitationSource )
      {
        --*(_BYTE *)(v5 + 83);
        v8 = *(_BYTE *)(v5 + 82);
        if ( v8 )
        {
          *(_BYTE *)(v5 + 82) = v8 - 1;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      RtlReleaseReadLock(*(_QWORD *)(v5 + 8) + 376LL, v10);
      if ( NeighborSolicitationSource )
      {
        if ( IsSystemInDs )
        {
          IppTraceNsUnderDs(4, *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v5 + 8) + 40LL) + 28LL));
        }
        IppSendNeighborSolicitation(0LL, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      RtlReleaseReadLock(*(_QWORD *)(v5 + 8) + 376LL, v10);
    }
    IppDereferenceNeighbor((volatile signed __int64 *)v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
