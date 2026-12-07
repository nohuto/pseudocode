/*
 * XREFs of RtlAcquireReleaseSRWLockExclusive
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlpHpHeapExtendContext
 *     RtlRcuSynchronize
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void RtlAcquireReleaseSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  signed __int32 v2[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v2, 0);
  if ( (SRWLock->Value & 1) != 0 )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
    RtlReleaseSRWLockExclusive(SRWLock);
  }
}
