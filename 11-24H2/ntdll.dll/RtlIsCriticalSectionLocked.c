/*
 * XREFs of RtlIsCriticalSectionLocked
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL RtlIsCriticalSectionLocked(PRTL_CRITICAL_SECTION CriticalSection)
{
  return (CriticalSection->LockCount & 1) == 0;
}
