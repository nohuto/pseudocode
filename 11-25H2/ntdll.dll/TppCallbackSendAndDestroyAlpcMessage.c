/*
 * XREFs of TppCallbackSendAndDestroyAlpcMessage
 * Callers:
 *     TpCallbackSendPendingAlpcMessage
 *     TppCallbackPerformDeferredWork
 *     TppWorkerThread
 * Callees:
 *     RtlFreeHeap
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall TppCallbackSendAndDestroyAlpcMessage(_TP_CALLBACK_INSTANCE *a1)
{
  unsigned __int32 v2; // ebx

  v2 = ZwAlpcSendWaitReceivePort(
         a1->DeferredWork.AlpcSendMessagePort,
         a1->DeferredWork.AlpcSendMessageFlags,
         a1->DeferredWork.AlpcSendMessage,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1->DeferredWork.AlpcSendMessage);
  return v2;
}
