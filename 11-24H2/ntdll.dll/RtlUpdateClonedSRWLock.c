/*
 * XREFs of RtlUpdateClonedSRWLock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlUpdateClonedSRWLock(PRTL_SRWLOCK SRWLock, LOGICAL Shared)
{
  SRWLock->Value = Shared != 0 ? 17LL : 1LL;
}
