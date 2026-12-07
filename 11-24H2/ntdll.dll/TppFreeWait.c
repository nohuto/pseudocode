/*
 * XREFs of TppFreeWait
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TppCallbackEpilog
 *     TppExecuteWaitCallback
 *     TppIopCallbackEpilog
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppJobpRundownJob
 *     TppSingleTimerExpiration
 *     TppStopWaitCallbackGeneration
 *     TppTimerpStopCallbackGeneration
 *     TppWaitCompletion
 *     TppWaitTimerExpiration
 *     TppWorkCallbackPrologRelease
 *     TppWorkPost
 *     TppWorkUnposted
 *     TpReleaseAlpcCompletion
 *     TpReleaseCleanupGroupMembers
 *     TpReleaseIoCompletion
 *     TpReleaseJobNotification
 *     TpReleaseTimer
 *     TpReleaseWait
 *     TpReleaseWork
 *     TpSetTimerEx
 *     TpSetWaitEx
 *     TpSimpleTryPost
 *     TpWaitForTimer
 *     TpWaitForWait
 * Callees:
 *     NtClose
 *     RtlFreeHeap
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppFreeWait(__int64 a1)
{
  TppDestroyTimer(a1);
  NtClose(*(HANDLE *)(a1 + 368));
  *(_QWORD *)(a1 + 448) = 0LL;
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 1835008, (PVOID)a1);
}
