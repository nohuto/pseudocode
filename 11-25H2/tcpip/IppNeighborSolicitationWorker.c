/*
 * XREFs of IppNeighborSolicitationWorker @ 0x14004AC40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNeighborSolicitationSource @ 0x14004ABB8 (IppGetNeighborSolicitationSource.c)
 *     IppSendNeighborSolicitation @ 0x14004AE28 (IppSendNeighborSolicitation.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppTraceNsUnderDs @ 0x14012BE24 (IppTraceNsUnderDs.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 NeighborSolicitationSource; // rdi
  char v9; // cl
  __int64 v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = v3 - 19;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((PKSPIN_LOCK)(*(v3 - 18) + 376LL));
    v6 = *(v3 - 18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 296), &LockHandle);
    while ( *(_DWORD *)(v6 + 304) )
      ;
    if ( *((_BYTE *)v5 + 83) == 3 && *((_DWORD *)v5 + 7) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v3 - 19);
      if ( NeighborSolicitationSource )
      {
        --*((_BYTE *)v5 + 83);
        v9 = *((_BYTE *)v5 + 82);
        if ( v9 )
          *((_BYTE *)v5 + 82) = v9 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v10) = 0;
      RtlReleaseReadLock(v5[1] + 376LL, v10);
      if ( NeighborSolicitationSource )
      {
        if ( IsSystemInDs )
          IppTraceNsUnderDs(4LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v5[1] + 40LL) + 28LL));
        IppSendNeighborSolicitation(0LL, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v7) = 0;
      RtlReleaseReadLock(v5[1] + 376LL, v7);
    }
    IppDereferenceNeighbor(v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
