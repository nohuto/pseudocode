/*
 * XREFs of ObpReferenceDeviceMapFastRef
 * Callers:
 *     ObpSetCurrentProcessDeviceMap
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     PsGetCurrentServerSiloGlobals
 */

unsigned __int64 __fastcall ObpReferenceDeviceMapFastRef(signed __int64 *a1)
{
  signed __int64 v2; // r8
  signed __int64 v3; // rax
  unsigned __int64 result; // rax
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  signed __int64 *v7; // rsi
  __int64 *v8; // rdi
  volatile signed __int64 *v9; // rdi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt

  _m_prefetchw(a1);
  v2 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64(a1, v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  result = v2 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (v2 & 0xF) == 0 )
  {
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    v7 = (signed __int64 *)(CurrentServerSiloGlobals + 120);
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 120), 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v7, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v7, 0, v8, (__int64)v7);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v9 = (volatile signed __int64 *)(*a1 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd64(v9 + 30, 0xFuLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      _m_prefetchw(a1);
      v10 = *a1;
      while ( (unsigned __int64)(v10 & 0xF) + 14 <= 0xF
           && v9 == (volatile signed __int64 *)(v10 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange64(a1, v10 + 14, v10);
        if ( v11 == v10 )
        {
          goto LABEL_10;
        }
      }
      ObDereferenceDeviceMap(v9, 0xEu);
    }
LABEL_10:
    if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveGuardedRegion();
    return (unsigned __int64)v9;
  }
  return result;
}
