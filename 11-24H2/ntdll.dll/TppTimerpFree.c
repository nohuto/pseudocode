/*
 * XREFs of TppTimerpFree
 * Callers:
 *     TppCallbackEpilog
 *     TppStopWaitCallbackGeneration
 *     TppWaitCompletion
 *     TpReleaseTimer
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpWaitForWait
 * Callees:
 *     RtlFreeHeap
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppTimerpFree(void *a1)
{
  TppDestroyTimer((__int64)a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x100000, a1);
}
