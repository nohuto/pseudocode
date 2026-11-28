/*
 * XREFs of TcpCleanupPartitionModule @ 0x140151AC0
 * Callers:
 *     TcpStartPartitionModule @ 0x140152010 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1401524B0 (TcpStopPartitionModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     RngUninitializeRngPool @ 0x14015A00C (RngUninitializeRngPool.c)
 */

void __fastcall TcpCleanupPartitionModule(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 )
  {
    v1 = 0LL;
    v2 = a1;
    v3 = 0LL;
    do
    {
      RtlAcquireWriteLock(*(_QWORD *)((char *)PartitionTable + v1), &LockHandle);
      v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 8);
      RtlDeleteHashTable(v4);
      RtlDeleteHashTable(v4 + 2);
      RtlDeleteHashTable(v4 + 3);
      RtlDeleteHashTable(v4 + 1);
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v3 + 24));
      v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 16);
      RtlDeleteHashTable(v5);
      RtlDeleteHashTable(v5 + 2);
      RtlDeleteHashTable(v5 + 3);
      RtlDeleteHashTable(v5 + 1);
      v6 = *(char **)((char *)PartitionTable + v1 + 64);
      RtlCleanupTimerWheel(v6);
      RtlCleanupTimerWheel(v6 + 1592);
      RtlCleanupTimerWheel(v6 + 4720);
      RngUninitializeRngPool((char *)PartitionTable + v3 + 80);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(*(PVOID *)((char *)PartitionTable + v1), 0);
      ExFreePoolWithTag(v6, 0);
      v3 += 192LL;
      v1 += 192LL;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(PartitionTable, 0);
  PartitionTable = 0LL;
}
