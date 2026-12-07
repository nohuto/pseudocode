/*
 * XREFs of RtlConvertSRWLockExclusiveToShared
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWakeSRWLock
 *     RtlRaiseStatus
 */

BOOLEAN RtlConvertSRWLockExclusiveToShared(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v1; // rax

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17LL, 1LL);
  if ( v1 != 1 )
  {
    if ( (v1 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 2uLL) )
    {
      return 0;
    }
    RtlpWakeSRWLock((volatile signed __int64 *)SRWLock, v1 | 4, 1);
  }
  return 1;
}
