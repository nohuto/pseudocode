/*
 * XREFs of TppAlpcpFree
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TppExecuteWaitCallback
 *     TppIopCallbackEpilog
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppJobpRundownJob
 *     TppSingleTimerExpiration
 *     TppTimerpStopCallbackGeneration
 *     TppWaitTimerExpiration
 *     TppWorkCallbackPrologRelease
 *     TppWorkPost
 *     TppWorkUnposted
 *     TpReleaseAlpcCompletion
 *     TpReleaseCleanupGroupMembers
 *     TpReleaseIoCompletion
 *     TpReleaseJobNotification
 *     TpReleaseWork
 *     TpSetTimerEx
 *     TpSimpleTryPost
 *     TpWaitForTimer
 * Callees:
 *     RtlFreeHeap
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppAlpcpFree(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx

  v2 = (_QWORD *)(a1 - 72);
  TpAdjustBindingCount(*(_QWORD *)(a1 + 144), 0xFFFFFFFF);
  v2[7] = 0LL;
  TppCleanupGroupMemberDestroy(a1, v3);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x80000, v2);
}
