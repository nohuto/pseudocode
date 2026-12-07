/*
 * XREFs of CmpVolumeManagerLockContextListShared
 * Callers:
 *     CmpVolumeManagerGetContextForFile
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 CmpVolumeManagerLockContextListShared()
{
  __int64 *v0; // rbx
  signed __int64 result; // rax

  v0 = KeAbPreAcquire((__int64)&CmpVolumeManager, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&CmpVolumeManager, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)&CmpVolumeManager, 0, v0, (__int64)&CmpVolumeManager);
  }
  if ( v0 )
  {
    *((_BYTE *)v0 + 10) = 1;
  }
  return result;
}
