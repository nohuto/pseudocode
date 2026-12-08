/*
 * XREFs of FsRtlAcquireHeaderMutex
 * Callers:
 *     FsRtlpWaitForIoAtEof
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 */

volatile signed __int32 *__fastcall FsRtlAcquireHeaderMutex(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 *v4; // rsi
  unsigned __int8 CurrentIrql; // r15
  int v6; // ebp
  _KLOCK_ENTRY *v7; // rdi
  int i; // r14d
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  signed __int32 v11; // ett
  volatile signed __int32 *result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v4 = KeAbPreAcquire(v2, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  v6 = 1;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v2, 0) )
  {
    ++*(_DWORD *)(v2 + 16);
    v7 = (_KLOCK_ENTRY *)v4;
    for ( i = 4; ; i = 2 )
    {
      v9 = *(_DWORD *)v2;
      do
      {
        while ( (v9 & 1) != 0 )
        {
          v11 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)v2, v6 ^ v9, v9);
          if ( v11 == v9 )
          {
            goto LABEL_13;
          }
        }
        v10 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)v2, i + v9, v9);
      }
      while ( v10 != v9 );
      if ( v7 )
      {
        KeAbPreWait((char *)v7, v3);
      }
      KeWaitForSingleObject((PVOID)(v2 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v2);
      v6 = 3;
      if ( v7 )
      {
        v7 = (_KLOCK_ENTRY *)KeAbPreAcquire(v2, v7);
      }
    }
  }
LABEL_13:
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  *(_QWORD *)(v2 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v2 + 48) = CurrentIrql;
  result = a2;
  if ( a2 )
  {
    result = a2;
    _InterlockedIncrement(a2);
  }
  return result;
}
