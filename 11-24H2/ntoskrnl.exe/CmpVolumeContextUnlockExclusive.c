/*
 * XREFs of CmpVolumeContextUnlockExclusive
 * Callers:
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerCreateContextsForWellKnownVolumes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall CmpVolumeContextUnlockExclusive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 56;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 56));
  }
  return KeAbPostRelease(v1);
}
