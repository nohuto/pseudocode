/*
 * XREFs of PopFxRequestWorkerInternal
 * Callers:
 *     PopFxRequestWorker
 *     PopPepComponentSetLatency
 * Callees:
 *     ExpTryQueueWorkItem
 *     KeReleaseSemaphore
 */

char __fastcall PopFxRequestWorkerInternal(__int64 a1, char a2)
{
  _KSEMAPHORE *v3; // rbx
  signed __int32 v4; // eax
  __int64 v5; // rsi

  if ( a1 )
  {
    v3 = (_KSEMAPHORE *)(a1 + 120);
  }
  else
  {
    v3 = (_KSEMAPHORE *)&PopFxSystemWorkPool;
    if ( (a2 & 1) != 0 )
    {
      v3 = (_KSEMAPHORE *)&PopFxNoFaultSystemWorkPool;
    }
  }
  LOBYTE(v4) = KeReleaseSemaphore(v3 + 2, 0, 1, 0);
  if ( !a1 || (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    v5 = 0LL;
    do
    {
      _m_prefetchw(&v3[3]);
      v4 = _InterlockedOr(&v3[3].Header.Lock, 1 << v5);
      if ( (v4 & (1 << v5)) == 0 )
      {
        LOBYTE(v4) = ExpTryQueueWorkItem(
                       *((PVOID **)PspSystemPartition + 2),
                       (_QWORD *)&v3[v5 + 3].Header.WaitListHead.Blink + (unsigned int)v5,
                       0x30u,
                       0);
        if ( (_BYTE)v4 )
        {
          return v4;
        }
        _InterlockedAnd(&v3[3].Header.Lock, ~(1 << v5));
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < 4 );
  }
  return v4;
}
