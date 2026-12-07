/*
 * XREFs of KiEpfHandleNotification
 * Callers:
 *     KiVirtualizationException
 * Callees:
 *     KiEpfDrainCompletionQueue
 *     KiEpfStart
 */

char __fastcall KiEpfHandleNotification(unsigned __int64 a1)
{
  KiEpfDrainCompletionQueue();
  return KiEpfStart(a1);
}
