/*
 * XREFs of FsRtlAcquireEofLock
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpWaitForIoAtEof
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall FsRtlAcquireEofLock(__int64 a1, volatile signed __int32 *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v4; // rbx
  __int64 *v5; // rbp
  unsigned __int8 CurrentIrql; // r13
  __int64 v7; // rdx
  _KLOCK_ENTRY *v8; // rsi
  int v9; // r12d
  int i; // r15d
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  signed __int32 v13; // ett

  CurrentThread = KeGetCurrentThread();
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v5 = KeAbPreAcquire(v4, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  v7 = 1LL;
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    v7 = 1LL;
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)v4, 0) )
  {
    ++*(_DWORD *)(v4 + 16);
    v8 = (_KLOCK_ENTRY *)v5;
    v9 = 1;
    for ( i = 4; ; i = 2 )
    {
      v11 = *(_DWORD *)v4;
      do
      {
        while ( (v11 & 1) != 0 )
        {
          v13 = v11;
          v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, v9 ^ v11, v11);
          if ( v13 == v11 )
          {
            goto LABEL_13;
          }
        }
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)v4, i + v11, v11);
      }
      while ( v12 != v11 );
      if ( v8 )
      {
        KeAbPreWait((char *)v8, v7);
      }
      KeWaitForSingleObject((PVOID)(v4 + 24), WrFastMutex, 0, 0, 0LL);
      _m_prefetchw((const void *)v4);
      v9 = 3;
      if ( v8 )
      {
        v8 = (_KLOCK_ENTRY *)KeAbPreAcquire(v4, v8);
      }
    }
  }
LABEL_13:
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  *(_QWORD *)(v4 + 8) = KeGetCurrentThread();
  *(_DWORD *)(v4 + 48) = CurrentIrql;
  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  if ( *(struct _KTHREAD **)a1 == CurrentThread )
  {
    ++*(_WORD *)(a1 + 38);
  }
  else if ( *(_QWORD *)a1 )
  {
    FsRtlpWaitForIoAtEof(a1, a2, -1LL);
  }
  else
  {
    *(_QWORD *)a1 = CurrentThread;
    *(_WORD *)(a1 + 38) = 1;
  }
  if ( a2 )
  {
    _InterlockedIncrement(a2);
  }
  KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(*(_QWORD *)(a1 + 24) + 48LL));
}
