/*
 * XREFs of ObpReferenceCurrentDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObQueryDeviceMapInformation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpSetCurrentProcessDeviceMap
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     SeGetTokenDeviceMap
 */

unsigned __int64 __fastcall ObpReferenceCurrentDeviceMap(__int16 a1, signed __int64 **a2)
{
  unsigned __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 Process; // rdi
  __int64 ProcessServerSilo; // r15
  _EJOB *ThreadServerSilo; // r12
  bool v8; // r13
  struct _KTHREAD *v9; // r15
  _QWORD *p_Lock; // rbx
  signed __int64 *ServerSiloGlobals; // rbx
  signed __int64 v12; // rdx
  signed __int64 v13; // rax
  volatile signed __int64 *v14; // rdi
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *v16; // rcx
  signed __int64 *v17; // rsi
  __int64 *v18; // rdi
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  unsigned __int64 v23; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->Process;
  ProcessServerSilo = PsGetProcessServerSilo(Process);
  ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
  v8 = ProcessServerSilo != (_QWORD)ThreadServerSilo;
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0
    && (a1 & 0x800) == 0
    && (_EJOB *)ProcessServerSilo == ThreadServerSilo
    && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v9 = KeGetCurrentThread();
    PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v9);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      p_Lock = &CurrentThread[1].WaitBlock[1].Thread->Header.Lock;
      if ( !p_Lock )
      {
        p_Lock = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      ObfReferenceObjectWithTag(p_Lock, 'tlfD');
    }
    else
    {
      p_Lock = 0LL;
    }
    PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v9);
    if ( p_Lock )
    {
      if ( p_Lock[3] == 999LL )
      {
        v8 = 1;
        ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
        goto LABEL_38;
      }
      v23 = 0LL;
      if ( SeGetTokenDeviceMap((__int64)p_Lock, &v23) >= 0 )
      {
        v3 = v23;
      }
      ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
      if ( v3 )
      {
        return v3;
      }
    }
  }
  if ( v8 )
  {
LABEL_38:
    ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals(ThreadServerSilo);
    goto LABEL_15;
  }
  ServerSiloGlobals = (signed __int64 *)(Process + 792);
LABEL_15:
  *a2 = ServerSiloGlobals;
  _m_prefetchw(ServerSiloGlobals);
  v12 = *ServerSiloGlobals;
  if ( (*ServerSiloGlobals & 0xF) != 0 )
  {
    do
    {
      v13 = _InterlockedCompareExchange64(ServerSiloGlobals, v12 - 1, v12);
      if ( v12 == v13 )
      {
        break;
      }
      v12 = v13;
    }
    while ( (v13 & 0xF) != 0 );
  }
  v14 = (volatile signed __int64 *)(v12 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (v12 & 0xF) == 0 )
  {
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v16 = KeGetCurrentThread();
    v17 = (signed __int64 *)(CurrentServerSiloGlobals + 120);
    --v16->SpecialApcDisable;
    v18 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 120), 0LL);
    if ( _InterlockedCompareExchange64(v17, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v17, 0, v18, (__int64)v17);
    }
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    v14 = (volatile signed __int64 *)(*ServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v14 )
    {
      if ( _InterlockedExchangeAdd64(v14 + 30, 0xFuLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      _m_prefetchw(ServerSiloGlobals);
      v20 = *ServerSiloGlobals;
      while ( (unsigned __int64)(v20 & 0xF) + 14 <= 0xF
           && v14 == (volatile signed __int64 *)(v20 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange64(ServerSiloGlobals, v20 + 14, v20);
        if ( v21 == v20 )
        {
          goto LABEL_24;
        }
      }
      ObDereferenceDeviceMap(v14, 0xEu);
    }
LABEL_24:
    if ( _InterlockedCompareExchange64(v17, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v17);
    }
    KeAbPostRelease((ULONG_PTR)v17);
    KeLeaveGuardedRegion();
  }
  if ( v14 || v8 )
  {
    return (unsigned __int64)v14;
  }
  *a2 = 0LL;
  return ObpSetCurrentProcessDeviceMap();
}
