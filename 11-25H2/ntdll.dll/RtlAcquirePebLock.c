/*
 * XREFs of RtlAcquirePebLock
 * Callers:
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpMoveActCtxToFreeList
 *     RtlpPlaceActivationContextOnLiveList
 * Callees:
 *     RtlEnterCriticalSection
 */

NTSTATUS RtlAcquirePebLock(void)
{
  return RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
}
