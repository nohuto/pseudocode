/*
 * XREFs of ExTryToAcquireFastMutex
 * Callers:
 *     CreateMiniNtBootKey
 *     DifExTryToAcquireFastMutexWrapper
 *     DifKeTryToAcquireGuardedMutexWrapper
 *     FsRtlTryToAcquireHeaderMutex
 *     KeTryToAcquireGuardedMutex
 *     PopFlushVolumeBlameResolverCallback
 *     RawScanDeletedList
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

BOOLEAN __stdcall ExTryToAcquireFastMutex(PFAST_MUTEX FastMutex)
{
  int v2; // edx
  __int64 *v3; // rdi
  unsigned __int8 CurrentIrql; // si
  BOOLEAN result; // al

  v3 = KeAbPreAcquire((__int64)FastMutex, 0LL, 1LL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
  }
  if ( _interlockedbittestandreset(&FastMutex->Count, 0) )
  {
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    result = 1;
    FastMutex->Owner = KeGetCurrentThread();
    FastMutex->OldIrql = CurrentIrql;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v3 )
    {
      KeAbPostReleaseEx((ULONG_PTR)FastMutex, (ULONG_PTR)v3);
    }
    _mm_pause();
    return 0;
  }
  return result;
}
