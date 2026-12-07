/*
 * XREFs of DbgkpRemoveErrorPort
 * Callers:
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 * Callees:
 *     DbgkpDereferenceErrorPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 */

void __fastcall DbgkpRemoveErrorPort(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  int v6; // r15d
  __int64 *v7; // rax
  __int64 *v8; // rbp
  __int64 v9; // rax

  if ( !_interlockedbittestandset((volatile signed __int32 *)(a3 + 4), 0) )
  {
    --*(_WORD *)(a1 + 484);
    v6 = 0;
    v7 = KeAbPreAcquire(a2, 0LL, 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, (char *)v7, a2);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    if ( *(_QWORD *)(a2 + 8) == a3 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v6 = 1;
      v9 = PdcCreateWatchdogAroundClientCall();
      if ( (void *)a2 == (char *)PsGetServerSiloGlobals(v9) + 936 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a2);
    }
    KeAbPostRelease(a2);
    KeLeaveCriticalRegionThread(a1);
    if ( v6 )
    {
      DbgkpDereferenceErrorPort((HANDLE *)a3);
      KeResetEvent(*(PRKEVENT *)(a2 + 24));
    }
  }
}
