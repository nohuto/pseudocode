/*
 * XREFs of VrpUnlockJobContextShared
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpTranslatePath
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall VrpUnlockJobContextShared(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 16;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  KeAbPostRelease(v1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
