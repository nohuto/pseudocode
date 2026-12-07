/*
 * XREFs of ExQueueDebuggerWorker
 * Callers:
 *     ExpWorkerInitialization
 *     KdExitDebugger
 * Callees:
 *     KeInsertQueueDpc
 */

char ExQueueDebuggerWorker()
{
  signed __int32 v0; // eax

  v0 = _InterlockedCompareExchange(&ExpDebuggerWork, 2, 1);
  if ( v0 == 1 )
  {
    LOBYTE(v0) = KeInsertQueueDpc(&ExpDebuggerDpc, 0LL, 0LL);
  }
  return v0;
}
