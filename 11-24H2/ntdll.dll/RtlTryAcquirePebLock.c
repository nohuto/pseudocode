/*
 * XREFs of RtlTryAcquirePebLock
 * Callers:
 *     <none>
 * Callees:
 *     RtlTryEnterCriticalSection
 */

LOGICAL RtlTryAcquirePebLock(void)
{
  return RtlTryEnterCriticalSection(NtCurrentPeb()->FastPebLock);
}
