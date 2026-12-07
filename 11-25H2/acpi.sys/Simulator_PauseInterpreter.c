/*
 * XREFs of Simulator_PauseInterpreter
 * Callers:
 *     Simulator_CallbackWorker
 * Callees:
 *     AMLIPauseInterpreter
 */

__int64 Simulator_PauseInterpreter()
{
  _KEVENT *Pool2; // rax
  _KEVENT *v1; // rbx
  unsigned int Lock; // edi

  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'DASA');
  v1 = Pool2;
  if ( Pool2 )
  {
    KeInitializeEvent(Pool2, NotificationEvent, 0);
    v1[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v1;
    *(_QWORD *)&v1[2].Header.Lock = Simulator_PauseInterpreterCallback;
    v1[1].Header.WaitListHead.Blink = &v1[1].Header.WaitListHead;
    v1[1].Header.WaitListHead.Flink = &v1[1].Header.WaitListHead;
    Lock = AMLIPauseInterpreter(&v1[1].Header.WaitListHead.Flink);
    if ( Lock == 259 )
    {
      if ( KeWaitForSingleObject(v1, Executive, 0, 0, 0LL) )
      {
        Lock = -1073741823;
      }
      else
      {
        Lock = v1[1].Header.Lock;
      }
    }
    ExFreePoolWithTag(v1, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return Lock;
}
