/*
 * XREFs of DequeueAndReadyContext
 * Callers:
 *     ParseRelease
 *     SignalASLEvent
 *     WriteCookAccess
 * Callees:
 *     InsertReadyQueue
 */

_QWORD *__fastcall DequeueAndReadyContext(_QWORD **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v5; // rdx

  byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v2 = *a1;
  if ( *a1 == a1 )
  {
    v3 = 0LL;
  }
  else
  {
    if ( (_QWORD **)v2[1] != a1 || (v5 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    *a1 = v5;
    v5[1] = a1;
    v3 = v2 - 4;
    v2[1] = v2;
    *v2 = v2;
    InsertReadyQueue(v2 - 4);
  }
  KeReleaseSpinLock(&SpinLock, byte_14008BB80);
  return v3;
}
