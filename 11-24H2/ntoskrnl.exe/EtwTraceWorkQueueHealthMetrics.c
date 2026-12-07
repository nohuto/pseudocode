/*
 * XREFs of EtwTraceWorkQueueHealthMetrics
 * Callers:
 *     ExpWorkQueueHealthMetricsMonitorCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     memset_0
 */

void __fastcall EtwTraceWorkQueueHealthMetrics(ULONGLONG a1, struct _EVENT_DATA_DESCRIPTOR *a2, ULONG a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  __int64 v8; // rcx
  struct _EVENT_DATA_DESCRIPTOR *v9; // r8

  if ( EtwWorkQueueProvRegHandle && EtwEventEnabled(EtwWorkQueueProvRegHandle, &WORK_QUEUE_EVENT_HEALTH_METRICS) )
  {
    memset_0(a2, 0, 16LL * a3);
    a2->Reserved = 0;
    a2->Ptr = a1;
    v6 = 0;
    a2->Size = 2;
    a2[1].Reserved = 0;
    a2[1].Ptr = a1 + 2;
    a2[1].Size = 1;
    v7 = 5;
    a2[2].Reserved = 0;
    a2[2].Ptr = a1 + 3;
    a2[2].Size = 1;
    a2[3].Reserved = 0;
    a2[3].Ptr = a1 + 4;
    a2[3].Size = 2;
    a2[4].Reserved = 0;
    a2[4].Ptr = a1 + 8;
    a2[4].Size = 4;
    a2[5].Reserved = 0;
    a2[5].Ptr = a1 + 12;
    for ( a2[5].Size = 4; v6 < *(_DWORD *)(a1 + 12); v9->Size = 4 )
    {
      ++v7;
      v8 = v6++ + 4LL;
      v9 = &a2[v7];
      v9->Reserved = 0;
      v9->Ptr = a1 + 4 * v8;
    }
    EtwWriteEx(EtwWorkQueueProvRegHandle, &WORK_QUEUE_EVENT_HEALTH_METRICS, 0LL, 0, 0LL, 0LL, a3, a2);
  }
}
