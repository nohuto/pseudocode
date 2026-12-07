/*
 * XREFs of CrmStateMonitorAttemptNpuContextRefresh
 * Callers:
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmStateMonitorResourceUsagePoll
 *     CrmStateMonitorResourceUsageQuery
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     CrmpDxUtilsContextAllocateState
 *     CrmpDxUtilsFreeContext
 *     CrmStateMonitorNpuUsageContextCleanup
 */

__int64 __fastcall CrmStateMonitorAttemptNpuContextRefresh(__int64 a1)
{
  _DWORD *Heap; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // ebx
  int State; // esi

  CrmStateMonitorNpuUsageContextCleanup(a1);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  Heap = HampAllocateHeap(0x10uLL);
  v3 = Heap;
  if ( !Heap )
  {
    v4 = -1073741801;
LABEL_8:
    CrmStateMonitorNpuUsageContextCleanup(a1);
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    return v4;
  }
  *(_OWORD *)Heap = 0LL;
  *Heap = 1;
  State = CrmpDxUtilsContextAllocateState(Heap);
  if ( State < 0 )
  {
    CrmpDxUtilsFreeContext(v3);
    v4 = State;
    goto LABEL_8;
  }
  *(_QWORD *)a1 = v3;
  return 0;
}
