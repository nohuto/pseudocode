/*
 * XREFs of ObDereferenceDeviceMap
 * Callers:
 *     ObCleanupSiloState
 *     ObClearProcessDeviceMap
 *     ObpDeleteDeviceMap
 *     ObpDirectoryTeardownCallback
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryDeviceMapInformation
 *     SeGetTokenDeviceMap
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpDeleteDeviceMap
 *     PsGetServerSiloGlobals
 */

void __fastcall ObDereferenceDeviceMap(volatile signed __int64 *P, unsigned int a2)
{
  volatile signed __int64 *v3; // rdi
  signed __int64 v4; // rax
  __int64 v5; // r15
  signed __int64 v6; // rtt
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v9; // rsi
  __int64 *v10; // rax
  __int64 *v11; // r14
  __int64 v12; // rax

  v3 = P;
  _m_prefetchw((const void *)(P + 30));
  v4 = *((_QWORD *)P + 30);
  v5 = a2;
  while ( v4 - a2 > 0 )
  {
    v6 = v4;
    v4 = _InterlockedCompareExchange64(P + 30, v4 - a2, v4);
    if ( v6 == v4 )
    {
      return;
    }
  }
  if ( v4 != a2 )
  {
    __fastfail(0xEu);
  }
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(*((_QWORD *)P + 2));
  CurrentThread = KeGetCurrentThread();
  v9 = (unsigned __int64 *)(ServerSiloGlobals + 120);
  --CurrentThread->SpecialApcDisable;
  v10 = KeAbPreAcquire((__int64)(ServerSiloGlobals + 120), 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, (char *)v10, (__int64)v9);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = _InterlockedExchangeAdd64(v3 + 30, -a2) - v5;
  if ( v12 > 0 )
  {
    v3 = 0LL;
  }
  else
  {
    if ( v12 )
    {
      __fastfail(0xEu);
    }
    *(_QWORD *)(*v3 + 304) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveGuardedRegion();
  if ( v3 )
  {
    ObpDeleteDeviceMap((char *)v3);
  }
}
