/*
 * XREFs of TcpRemoveTcb @ 0x14005A2E0
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x140032AD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x14005A630 (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x140063D10 (TcpDropSynRcvdFromPartition.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, __int64 a2, char a3)
{
  __int64 PartitionFromKey; // r14
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r15
  __int16 v10; // r12
  PKSPIN_LOCK v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int16 v14; // r12
  PKSPIN_LOCK v15; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 120) &= ~2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    PartitionFromKey = a2;
  }
  else
  {
    if ( a3 )
      v9 = *(_QWORD *)(a1 + 88);
    else
      v9 = *(_QWORD *)(a1 + 64);
    v10 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey(v9);
    v11 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v11 + 2) )
      ;
    if ( v10 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v14 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v9);
        v15 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v15 + 2) )
          ;
      }
      while ( v14 != PartitionCount );
    }
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable(
      *(PRTL_DYNAMIC_HASH_TABLE *)(PartitionFromKey + 16),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
      0LL);
  }
  else
  {
    RtlRemoveEntryHashTable(
      *(PRTL_DYNAMIC_HASH_TABLE *)(PartitionFromKey + 8),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
      0LL);
    v12 = *(_DWORD *)(a1 + 808);
    if ( (v12 & 8) != 0 )
    {
      v13 = v12 >> 4;
      LOBYTE(v13) = v13 & 1;
      TcpDropSynRcvdFromPartition(PartitionFromKey, v13, (*(_WORD *)(a1 + 128) & 0x1000) != 0);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v7 = *(_QWORD *)(a1 + 904);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 48);
      memset(&v17, 0, sizeof(v17));
      if ( (v8 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 352) + 32LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v7, a1, 3LL) != 259 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)v7, &v17, (__int64)"WfpAleEndpointDeactivationHandler");
        WfpAleDisableWaitRef(v7 + 128);
        AleReleaseEndpointLock(v7, &v17);
      }
    }
  }
}
