/*
 * XREFs of ExpWorkQueueInitialize
 * Callers:
 *     ExpPartitionCreatePoolInternal
 * Callees:
 *     ExpGetNodeSubQueueConcurrencyCount
 *     KeInitializePriQueue
 *     memset_0
 */

__int64 __fastcall ExpWorkQueueInitialize(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        __int64 a8)
{
  int NodeSubQueueConcurrencyCount; // eax
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x2F0uLL);
  NodeSubQueueConcurrencyCount = ExpGetNodeSubQueueConcurrencyCount(a5, a7);
  KeInitializePriQueue(a1, NodeSubQueueConcurrencyCount);
  *(_DWORD *)(a1 + 728) = a6;
  result = a8;
  *(_QWORD *)(a1 + 688) = a4;
  *(_QWORD *)(a1 + 696) = a5;
  *(_DWORD *)(a1 + 716) = a2;
  *(_QWORD *)(a1 + 744) = a8;
  *(_DWORD *)(a1 + 724) = a3;
  *(_DWORD *)(a1 + 732) = a7;
  return result;
}
