/*
 * XREFs of DbgkFlushErrorPort
 * Callers:
 *     PspExitProcess
 * Callees:
 *     DbgkpDereferenceErrorPort
 *     DbgkpRemoveErrorPort
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall DbgkFlushErrorPort(__int64 a1)
{
  __int64 ProcessServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  signed __int64 *v4; // rbx
  struct _KTHREAD *CurrentThread; // r14
  volatile signed __int32 *v6; // rdi
  __int64 *v7; // rbp

  ProcessServerSilo = PsGetProcessServerSilo(a1);
  ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
  v4 = ServerSiloGlobals + 117;
  if ( a1 == ServerSiloGlobals[119] )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    --CurrentThread->KernelApcDisable;
    v7 = KeAbPreAcquire((__int64)(ServerSiloGlobals + 117), 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v4, 0, v7, (__int64)v4);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    if ( a1 == v4[2] )
    {
      v6 = (volatile signed __int32 *)v4[1];
      _InterlockedIncrement(v6);
    }
    if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v6 )
    {
      DbgkpRemoveErrorPort((__int64)CurrentThread, (ULONG_PTR)v4, (__int64)v6);
      DbgkpDereferenceErrorPort((HANDLE *)v6);
    }
  }
}
