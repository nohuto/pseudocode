/*
 * XREFs of TcpResizeHashTablesForProcessor @ 0x1400B62E0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpResizeHashTable @ 0x1400B6440 (TcpResizeHashTable.c)
 */

__int64 __fastcall TcpResizeHashTablesForProcessor(unsigned int a1)
{
  ULONG MaximumProcessorCount; // ebp
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( ; a1 < (unsigned __int16)PartitionCount; a1 += MaximumProcessorCount )
  {
    v4 = 192LL * a1;
    v5 = *(_QWORD *)((char *)PartitionTable + v4);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    TcpResizeHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v4 + 8));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 8) + 120LL));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 8) + 80LL));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 8) + 40LL));
    TcpResizeHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v4 + 16));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 16) + 120LL));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 16) + 80LL));
    TcpResizeHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)((char *)PartitionTable + v4 + 16) + 40LL));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    result = (unsigned __int16)PartitionCount;
  }
  return result;
}
