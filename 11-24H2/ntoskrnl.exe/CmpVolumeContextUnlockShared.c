/*
 * XREFs of CmpVolumeContextUnlockShared
 * Callers:
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 */

__int64 __fastcall CmpVolumeContextUnlockShared(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 56;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  return KeAbPostRelease(v1);
}
