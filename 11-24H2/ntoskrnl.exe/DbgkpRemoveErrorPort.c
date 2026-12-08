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

void __fastcall DbgkpRemoveErrorPort(struct _KTHREAD *a1, ULONG_PTR a2, __int64 a3)
{
  int v5; // r15d
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rbp
  _EJOB *v12; // rax

  if ( !_interlockedbittestandset((volatile signed __int32 *)(a3 + 4), 0) )
  {
    --a1->KernelApcDisable;
    v5 = 0;
    v6 = KeAbPreAcquire(a2, 0LL);
    v11 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, (char *)v6, a2);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    if ( *(_QWORD *)(a2 + 8) == a3 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v5 = 1;
      v12 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v8, v7, v9, v10);
      if ( (void *)a2 == (char *)PsGetServerSiloGlobals(v12) + 936 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a2);
    }
    KeAbPostRelease(a2);
    KeLeaveCriticalRegionThread();
    if ( v5 )
    {
      DbgkpDereferenceErrorPort((HANDLE *)a3);
      KeResetEvent(*(PRKEVENT *)(a2 + 24));
    }
  }
}
