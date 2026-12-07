/*
 * XREFs of WdtpAllocateTimer
 * Callers:
 *     PnpWatchdogTimerAllocate
 * Callees:
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 */

_KEVENT *__fastcall WdtpAllocateTimer(__int64 a1)
{
  _KEVENT *Pool2; // rax
  _KEVENT *v2; // rbx
  PEX_TIMER Timer; // rax

  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a1 + 141, 'TdWP');
  v2 = Pool2;
  if ( Pool2 )
  {
    Pool2->Header.Type = 119;
    Timer = ExAllocateTimer(WdtpTimerCallback, Pool2, 0);
    *(_QWORD *)&v2[2].Header.Lock = Timer;
    if ( Timer )
    {
      KeInitializeEvent(v2 + 4, NotificationEvent, 0);
    }
    else
    {
      ExFreePoolWithTag(v2, 'TdWP');
      return 0LL;
    }
  }
  return v2;
}
