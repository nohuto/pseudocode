/*
 * XREFs of ObClearProcessDeviceMap
 * Callers:
 *     PspAssignPrimaryToken
 *     PspProcessDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall ObClearProcessDeviceMap(__int64 a1)
{
  __int64 ProcessServerSilo; // rax
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int64 *v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rbx

  if ( *(_QWORD *)(a1 + 792) )
  {
    ProcessServerSilo = PsGetProcessServerSilo(a1);
    ServerSiloGlobals = (char *)PsGetServerSiloGlobals(ProcessServerSilo);
    CurrentThread = KeGetCurrentThread();
    v5 = (unsigned __int64 *)(ServerSiloGlobals + 120);
    --CurrentThread->SpecialApcDisable;
    v6 = KeAbPreAcquire((__int64)(ServerSiloGlobals + 120), 0LL, 0LL);
    v7 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, (char *)v6, (__int64)v5);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = _InterlockedExchange64((volatile __int64 *)(a1 + 792), 0LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveGuardedRegion();
    if ( v8 )
    {
      ObDereferenceDeviceMap((volatile signed __int64 *)(v8 & 0xFFFFFFFFFFFFFFF0uLL), (v8 & 0xF) + 1);
    }
  }
}
