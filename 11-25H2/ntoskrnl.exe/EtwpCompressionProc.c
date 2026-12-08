/*
 * XREFs of EtwpCompressionProc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCompressPendingBuffers
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EtwpCompressionProc(unsigned int *a1)
{
  unsigned int *v1; // rsi
  signed __int32 i; // eax
  bool v4; // zf
  unsigned int v5; // eax
  __int64 *v6; // rax
  __int64 *v7; // rbp

  v1 = a1 + 358;
  for ( i = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 350, 0xFFFFFFFF);
        ;
        i = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 350, 0xFFFFFFFF) )
  {
    v4 = i == 2;
    v5 = *v1;
    if ( !v4 )
    {
      break;
    }
    if ( v5 )
    {
      EtwpCompressPendingBuffers((__int64)a1);
    }
  }
  if ( !v5 )
  {
    v6 = KeAbPreAcquire((__int64)(a1 + 352), 0LL);
    v7 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 352, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 176, (char *)v6, (__int64)(a1 + 352));
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    EtwpRelinquishCompressionTarget((__int64)a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 176, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a1 + 176);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 352));
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)a1 + 170) + 704LL) + 8LL * *a1),
    1u);
}
