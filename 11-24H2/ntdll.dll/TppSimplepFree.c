/*
 * XREFs of TppSimplepFree
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TppJobpExecuteCallback
 *     TppJobpRundownJob
 *     TppTimerpStopCallbackGeneration
 *     TppWaitTimerExpiration
 *     TppWorkUnposted
 *     TpReleaseAlpcCompletion
 *     TpReleaseCleanupGroupMembers
 *     TpReleaseIoCompletion
 *     TpReleaseJobNotification
 * Callees:
 *     RtlFreeHeap
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppSimplepFree(_QWORD *a1)
{
  TppCleanupGroupMemberDestroy(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, a1);
}
