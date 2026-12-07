/*
 * XREFs of TppQueueRemoveHead
 * Callers:
 *     TppWorkerFindTask
 *     TpReleasePool
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

_RTL_SRWLOCK *__fastcall TppQueueRemoveHead(_RTL_SRWLOCK *a1, __int64 i)
{
  _RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rbp
  char *SchedulerSharedDataSlot; // r8
  _RTL_SRWLOCK **v6; // rcx
  _RTL_SRWLOCK *Value; // rbx
  unsigned __int64 v8; // rcx

  v2 = a1 + 2;
  v3 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v6 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[8 * (unsigned int)i];
      if ( !*v6 )
      {
        if ( v6 )
        {
          *v6 = v2;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v2, i);
  }
  Value = (_RTL_SRWLOCK *)a1->Value;
  if ( *(_RTL_SRWLOCK **)(a1->Value + 8) != a1 || (v8 = Value->Value, *(_RTL_SRWLOCK **)(Value->Value + 8) != Value) )
  {
    __fastfail(3u);
  }
  a1->Value = v8;
  *(_QWORD *)(v8 + 8) = a1;
  RtlReleaseSRWLockExclusive(v2);
  if ( Value != a1 )
  {
    return Value;
  }
  return (_RTL_SRWLOCK *)v3;
}
