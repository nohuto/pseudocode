/*
 * XREFs of ExpWorkQueueManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateWorkerThread
 *     ExpGetNodeSubQueueConcurrencyCount
 *     ExpNewThreadNecessary
 *     ExpPartitionCreatePoolDelayed
 *     ExQueueWorkItem
 *     KeBugCheckEx
 *     KeIsEqualAffinityEx
 *     KeQueryNodeActiveAffinityEx
 *     KeSetActualBasePriorityThread
 *     KeSetCoalescableTimer
 *     KeSetMaximumCountPriQueue
 *     KeSetTimer2
 *     KeSetUserAffinityThread
 *     KeTimeOutQueueWaiters
 *     KeWaitForMultipleObjects
 *     memset_0
 */

void __fastcall ExpWorkQueueManagerThread(__int64 a1)
{
  _WORK_QUEUE_ITEM *v2; // r12
  _QWORD *Pool2; // r15
  char v4; // r14
  char v5; // r13
  NTSTATUS v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r14
  int j; // edi
  unsigned __int16 *v10; // rax
  unsigned int k; // esi
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  unsigned int v14; // r8d
  int m; // edi
  unsigned __int16 *v16; // rax
  unsigned int n; // r14d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  int mm; // edi
  unsigned __int16 *v22; // rdx
  unsigned int nn; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int ii; // r8d
  unsigned __int16 *v28; // rax
  unsigned int v29; // r9d
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  struct _KTHREAD *v32; // rdi
  int jj; // esi
  unsigned __int16 *v34; // rax
  unsigned int kk; // edi
  __int64 v36; // r14
  __int64 v37; // rcx
  __int64 v38; // rdx
  int NodeSubQueueConcurrencyCount; // eax
  char i; // [rsp+48h] [rbp-C0h]
  char v41; // [rsp+49h] [rbp-BFh]
  _QWORD v42[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-A8h]
  struct _KAFFINITY_EX v44; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Object[3]; // [rsp+178h] [rbp+70h] BYREF

  memset_0(&v44, 0, sizeof(v44));
  v41 = 1;
  v2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'lWxE');
  if ( Pool2 )
  {
    v2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'lWxE');
    if ( v2 )
    {
      v41 = 0;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 12);
  v42[0] = 0LL;
  v42[1] = -1LL;
  KeSetTimer2(
    a1 + 128,
    -((10000000LL * (unsigned int)ExpWorkerThreadTimeoutInSeconds) >> 2),
    (10000000LL * (unsigned int)ExpWorkerThreadTimeoutInSeconds) >> 2,
    (__int64)v42);
  v4 = 0;
  v42[0] = 10000000LL * (unsigned int)ExpWorkerThreadTimeoutInSeconds;
  Object[0] = (PVOID)(a1 + 16);
  Object[1] = (PVOID)(a1 + 40);
  Object[2] = (PVOID)(a1 + 104);
  for ( i = 0; ; v4 = i )
  {
    v5 = 0;
    v6 = KeWaitForMultipleObjects(3u, Object, WaitAny, Executive, 1, 0, 0LL, 0LL);
    if ( !v6 )
    {
      break;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = v42[0];
        for ( j = 0; j < 8; ++j )
        {
          v10 = *(unsigned __int16 **)(a1 + 8);
          for ( k = 0; k < *((_DWORD *)v10 + 214); ++k )
          {
            v12 = k + ExpMaxSubQueueCount * (j + 8 * *v10);
            v13 = 0LL;
            if ( (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v12) & 1) == 0 )
            {
              v13 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v12);
            }
            if ( v13 )
            {
              if ( (v13[178] & 0x4000) == 0 && !v13[1] )
              {
                v14 = (v13[178] & 0x3FFF) - v13[179];
                if ( v14 )
                {
                  KeTimeOutQueueWaiters((__int64)v13, v8, v14);
                }
              }
            }
            v10 = *(unsigned __int16 **)(a1 + 8);
          }
        }
        goto LABEL_50;
      }
      goto LABEL_51;
    }
    i = 0;
    for ( m = 0; m <= 1; ++m )
    {
      v16 = *(unsigned __int16 **)(a1 + 8);
      for ( n = 0; n < *((_DWORD *)v16 + 214); ++n )
      {
        v18 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        v19 = n + ExpMaxSubQueueCount * (m + 8 * *v16);
        v20 = 0LL;
        if ( (*(_QWORD *)(v18 + 8 * v19) & 1) == 0 )
        {
          v20 = *(_QWORD *)(v18 + 8 * v19);
        }
        if ( *(_DWORD *)(v20 + 704) == *(_DWORD *)(v20 + 708) && ExpNewThreadNecessary(v20, 0x3FFF) )
        {
          if ( (ExpWorkerQueueTestFlags & 2) != 0 )
          {
            KeBugCheckEx(0x163u, (unsigned int)ExpWorkerQueueTestFlags, 2uLL, 0LL, 0LL);
          }
          if ( m == 1 && !v41 )
          {
            *(_DWORD *)Pool2 = 1;
            Pool2[1] = v20;
            v2->List.Flink = 0LL;
            v2->WorkerRoutine = (void (__fastcall *)(void *))ExpIoPoolDeadlockWorker;
            v2->Parameter = Pool2;
            ExQueueWorkItem(v2, NormalWorkQueue);
            v41 = 1;
          }
          if ( (int)ExpCreateWorkerThread(v20, (_WORD *)(a1 + 276)) < 0 )
          {
            v5 = 1;
          }
        }
        v16 = *(unsigned __int16 **)(a1 + 8);
      }
    }
    v4 = 0;
LABEL_52:
    for ( ii = 0; ii <= 1; ++ii )
    {
      v28 = *(unsigned __int16 **)(a1 + 8);
      v29 = 0;
      if ( *((_DWORD *)v28 + 214) )
      {
        do
        {
          v30 = v29 + ExpMaxSubQueueCount * (ii + 8 * *v28);
          v31 = 0LL;
          if ( (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v30) & 1) == 0 )
          {
            v31 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v30);
          }
          v31[177] = v31[176];
          if ( (v31[178] & 0x3FFF) >= v31[181] || v5 )
          {
            v4 = 1;
          }
          v28 = *(unsigned __int16 **)(a1 + 8);
          ++v29;
        }
        while ( v29 < *((_DWORD *)v28 + 214) );
        i = v4;
      }
    }
    if ( v4 )
    {
      KeSetCoalescableTimer((PKTIMER)(a1 + 40), (LARGE_INTEGER)-10000000LL, 0, 0xA0u, 0LL);
    }
LABEL_64:
    v44.Reserved = 0;
    *(_DWORD *)&v44.Count = 2097153;
    memset_0(&v44.8, 0, sizeof(v44.8));
    KeQueryNodeActiveAffinityEx(**(_WORD **)(a1 + 8), &v44.Count, 0LL);
    v32 = CurrentThread;
    if ( !(unsigned int)KeIsEqualAffinityEx(&v44.Count, &CurrentThread->UserAffinity->Count) )
    {
      KeSetUserAffinityThread((__int64)v32, &v44);
    }
    for ( jj = 0; jj < 8; ++jj )
    {
      v34 = *(unsigned __int16 **)(a1 + 8);
      for ( kk = 0; kk < *((_DWORD *)v34 + 214); ++kk )
      {
        v36 = 0LL;
        v37 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        v38 = kk + ExpMaxSubQueueCount * (jj + 8 * *v34);
        if ( (*(_QWORD *)(v37 + 8 * v38) & 1) == 0 )
        {
          v36 = *(_QWORD *)(v37 + 8 * v38);
        }
        if ( v36 )
        {
          NodeSubQueueConcurrencyCount = ExpGetNodeSubQueueConcurrencyCount(*(_QWORD *)(a1 + 8), kk);
          if ( *(_DWORD *)(v36 + 664) != NodeSubQueueConcurrencyCount )
          {
            KeSetMaximumCountPriQueue(v36, NodeSubQueueConcurrencyCount);
          }
        }
        v34 = *(unsigned __int16 **)(a1 + 8);
      }
    }
  }
  if ( !*(_DWORD *)(a1 + 272) )
  {
    for ( mm = 0; mm < 8; ++mm )
    {
      v22 = *(unsigned __int16 **)(a1 + 8);
      for ( nn = 0; nn < *((_DWORD *)v22 + 214); ++nn )
      {
        if ( (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8LL * (nn + ExpMaxSubQueueCount * (mm + 8 * *v22))) & 1) != 0
          && (int)ExpPartitionCreatePoolDelayed(*(_QWORD *)a1, v22, mm, nn) < 0 )
        {
          v5 = 1;
        }
        else
        {
          v24 = nn + ExpMaxSubQueueCount * (mm + 8 * **(unsigned __int16 **)(a1 + 8));
          v25 = 0LL;
          if ( (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v24) & 1) == 0 )
          {
            v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 8 * v24);
          }
          if ( v25
            && ExpNewThreadNecessary(v25, *(_DWORD *)(v25 + 724))
            && (int)ExpCreateWorkerThread(v26, (_WORD *)(a1 + 276)) < 0 )
          {
            v5 = 1;
          }
        }
        v22 = *(unsigned __int16 **)(a1 + 8);
      }
    }
LABEL_50:
    v4 = i;
LABEL_51:
    if ( v4 )
    {
      goto LABEL_64;
    }
    goto LABEL_52;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
