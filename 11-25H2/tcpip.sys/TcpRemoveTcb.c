/*
 * XREFs of TcpRemoveTcb
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     TcpLastAckToClosedStateTcb
 *     TcpShutdownTcb
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleNotifyEndpointDeactivate
 *     AleReleaseEndpointLock
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 *     WfpAleDisableWaitRef
 */

void __fastcall TcpRemoveTcb(__int64 a1, char *a2, char a3)
{
  char *PartitionFromKey; // r14
  __int64 v7; // rdi
  int v8; // eax
  unsigned __int64 v9; // r15
  __int16 v10; // r12
  PKSPIN_LOCK v11; // rdi
  __int16 v12; // r12
  PKSPIN_LOCK v13; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v15; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 120) &= ~2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    PartitionFromKey = a2;
  }
  else
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 64);
    }
    v10 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey(v9);
    v11 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v11 + 2) )
    {
      ;
    }
    if ( v10 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v12 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v9);
        v13 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v13 + 2) )
        {
          ;
        }
      }
      while ( v12 != PartitionCount );
    }
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 2),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
      0LL);
  }
  else
  {
    RtlRemoveEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
      0LL);
    if ( (*(_DWORD *)(a1 + 808) & 8) != 0 )
    {
      TcpDropSynRcvdFromPartition(
        (__int64)PartitionFromKey,
        (*(_DWORD *)(a1 + 808) & 0x10) != 0,
        (*(_WORD *)(a1 + 128) & 0x1000) != 0);
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !a3 )
  {
    v7 = *(_QWORD *)(a1 + 904);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 48);
      memset(&v15, 0, sizeof(v15));
      if ( (v8 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 352) + 32LL) + 36LL));
      }
      if ( (unsigned int)AleNotifyEndpointDeactivate(v7, a1, 3) != 259 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)v7, &v15, (__int64)"WfpAleEndpointDeactivationHandler");
        WfpAleDisableWaitRef(v7 + 128);
        AleReleaseEndpointLock(v7, &v15);
      }
    }
  }
}
