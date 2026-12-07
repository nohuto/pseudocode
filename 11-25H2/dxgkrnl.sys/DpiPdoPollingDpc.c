/*
 * XREFs of DpiPdoPollingDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPdoPollingDpc(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  if ( !_InterlockedExchange(&dword_14016D118, 1) )
  {
    IoQueueWorkItem(qword_14016D110, DpiPdoPollingWorkItem, DelayedWorkQueue, 0LL);
  }
}
