/*
 * XREFs of ?VidSchiQueueAsyncOperation@@YAJPEAU_VIDSCH_NODE@@W4VIDSCH_ASYNC_OPERATION_TYPE@@PEATVIDSCH_ASYNC_OPERATION_DATA@@@Z
 * Callers:
 *     ?VidSchiAsyncReCreateSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall VidSchiQueueAsyncOperation(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 result; // rax
  _WORK_QUEUE_ITEM *v6; // rax
  __int128 v7; // xmm0

  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 16488)) > 1 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 7429;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 16488));
    KeSetEvent((PRKEVENT)(a1 + 16496), 0, 0);
    return 0LL;
  }
  v6 = (_WORK_QUEUE_ITEM *)operator new(0x40uLL, 0x34626956u, POOL_FLAG_NON_PAGED);
  if ( v6 )
  {
    v7 = *a3;
    v6[1].List.Flink = (_LIST_ENTRY *)a1;
    LODWORD(v6[1].List.Blink) = 1;
    *(_OWORD *)&v6[1].WorkerRoutine = v7;
    v6->List.Flink = 0LL;
    v6->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VidSchiProcessAsyncOperation;
    v6->Parameter = v6;
    ExQueueWorkItem(v6, DelayedWorkQueue);
    return 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 16488));
  KeSetEvent((PRKEVENT)(a1 + 16496), 0, 0);
  WdLogSingleEntry0(3LL);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 7460;
  return result;
}
