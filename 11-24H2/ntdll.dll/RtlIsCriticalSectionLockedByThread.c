/*
 * XREFs of RtlIsCriticalSectionLockedByThread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL RtlIsCriticalSectionLockedByThread(PRTL_CRITICAL_SECTION CriticalSection)
{
  return CriticalSection->OwningThread == NtCurrentTeb()->ClientId.UniqueThread;
}
