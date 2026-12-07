/*
 * XREFs of DbgkpSuspendProcess
 * Callers:
 *     DbgkForwardException
 *     DbgkpSendApiMessage
 *     DbgkpSendApiMessageLpc
 *     DbgkpSendErrorMessage
 *     PsDispatchIumService
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     PsFreezeProcess
 */

char __fastcall DbgkpSuspendProcess(_DWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( PsFreezeProcess(a1, 0) )
  {
    return 1;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return 0;
}
