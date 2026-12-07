/*
 * XREFs of ExpPartitionCreatePoolInternal
 * Callers:
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolDelayed
 *     ExpPartitionInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateWorkerThread
 *     ExpWorkQueueDestroy
 *     ExpWorkQueueHealthMetricsAllocate
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueHealthMetricsFree
 *     ExpWorkQueueInitialize
 */

__int64 __fastcall ExpPartitionCreatePoolInternal(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        unsigned int a6,
        char **a7)
{
  void **v7; // rdi
  char *Pool2; // rbx
  int WorkerThread; // edi
  __int64 v14; // rax
  void **v15; // rsi
  int v16; // ebp
  __int64 v17; // r14
  void **v19; // [rsp+40h] [rbp-38h] BYREF

  v7 = 0LL;
  v19 = 0LL;
  *a7 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2F0uLL, 'lWxE');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( ExpWorkQueueHealthMetricsEnabled((PVOID *)a1, a5) )
  {
    WorkerThread = ExpWorkQueueHealthMetricsAllocate(&v19, *a4);
    if ( WorkerThread < 0 )
    {
      v15 = v19;
      goto LABEL_10;
    }
    v7 = v19;
  }
  ExpWorkQueueInitialize((__int64)Pool2, a2, a3, a1, (__int64)a4, a5, a6, (__int64)v7);
  v14 = *(_QWORD *)(a1 + 16);
  v15 = 0LL;
  v16 = 0;
  v17 = *(_QWORD *)(v14 + 8LL * *a4);
  if ( *((int *)Pool2 + 179) > 0 )
  {
    do
    {
      WorkerThread = ExpCreateWorkerThread((__int64)Pool2, (_WORD *)(v17 + 276));
      if ( WorkerThread < 0 )
      {
        goto LABEL_13;
      }
    }
    while ( ++v16 < *((_DWORD *)Pool2 + 179) );
  }
  *a7 = Pool2;
  Pool2 = 0LL;
  WorkerThread = 0;
LABEL_10:
  if ( v15 )
  {
    ExpWorkQueueHealthMetricsFree(v15);
  }
  if ( Pool2 )
  {
LABEL_13:
    ExpWorkQueueDestroy(Pool2);
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)WorkerThread;
}
