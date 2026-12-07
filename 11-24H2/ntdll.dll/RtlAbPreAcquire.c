/*
 * XREFs of RtlAbPreAcquire
 * Callers:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlTryAcquireSRWLockShared
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlAbPreAcquire(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // edx

  if ( a2 )
  {
    return (_QWORD *)a2;
  }
  result = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        result = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( result )
  {
    *result = a1;
  }
  return result;
}
