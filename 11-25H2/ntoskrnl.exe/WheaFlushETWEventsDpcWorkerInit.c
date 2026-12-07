/*
 * XREFs of WheaFlushETWEventsDpcWorkerInit
 * Callers:
 *     WheapEtwEnableCallback
 * Callees:
 *     memset_0
 */

LONG (*WheaFlushETWEventsDpcWorkerInit())()
{
  LONG (*result)(); // rax

  memset_0(&WheaFlushETWEventsDpcWorker, 0, 0x70uLL);
  WheaFlushETWEventsDpcWorker.TargetInfoAsUlong = 275;
  WheaFlushETWEventsDpcWorker.DeferredContext = &WheaFlushETWEventsDpcWorker;
  WheaFlushETWEventsDpcWorker.DeferredRoutine = (PKDEFERRED_ROUTINE)WheaFlushETWEventsDpcRoutine;
  stru_140EF9140.WorkerRoutine = (void (__fastcall *)(void *))WheaFlushETWEventsWorkerRoutine;
  result = WheapProcessWaitingETWEvents;
  qword_140EF9168 = (__int64)WheapProcessWaitingETWEvents;
  WheaFlushETWEventsDpcWorker.DpcData = 0LL;
  WheaFlushETWEventsDpcWorker.ProcessorHistory = 0LL;
  stru_140EF9140.Parameter = &WheaFlushETWEventsDpcWorker;
  stru_140EF9140.List.Flink = 0LL;
  dword_140EF9160 = 0;
  WheaFlushETWEventsInitialized = 1;
  return result;
}
