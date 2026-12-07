/*
 * XREFs of MiInSwapStore
 * Callers:
 *     MmInSwapWorkingSet
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeInitializeEvent
 *     KeQueryPriorityThread
 *     KeWaitForSingleObject
 *     MiAllocatePool
 *     MiGetProcessPartition
 *     MiInSwapStoreContextDereference
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiInSwapStore(PVOID Object)
{
  __int64 Pool; // rax
  __int64 v3; // rsi
  __int64 ProcessPartition; // rax
  int v6; // r8d
  int v7; // edx
  __int64 v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  Pool = MiAllocatePool(0x40uLL, 0x48uLL);
  v3 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  KeInitializeEvent((PRKEVENT)(Pool + 40), NotificationEvent, 0);
  *(_QWORD *)(v3 + 24) = v3;
  *(_QWORD *)(v3 + 16) = MiInSwapStoreWorker;
  *(_QWORD *)v3 = 0LL;
  ObfReferenceObjectWithTag(Object, 'sWmM');
  *(_QWORD *)(v3 + 32) = Object;
  *(_DWORD *)(v3 + 64) = 2;
  KeQueryPriorityThread(KeGetCurrentThread());
  ProcessPartition = MiGetProcessPartition((__int64)Object);
  v7 = v6 + 1;
  v8 = ProcessPartition;
  if ( v6 >= 15 )
  {
    v7 = v6;
  }
  ExQueueWorkItemToPartition((_QWORD *)v3, v7 + 32, 0xFFFFFFFF, *(_QWORD *)(ProcessPartition + 184));
  v9 = Mi30Milliseconds;
  if ( *(_BYTE *)(v8 + 1713) )
  {
    v9.QuadPart = 0LL;
  }
  Timeout = v9;
  KeWaitForSingleObject((PVOID)(v3 + 40), WrKernel, 0, 0, &Timeout);
  MiInSwapStoreContextDereference((volatile signed __int32 *)v3);
  return 0LL;
}
