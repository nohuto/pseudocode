/*
 * XREFs of MiUnlockDynamicMemoryNestedExclusive
 * Callers:
 *     MiNodeZeroConductor
 *     MiReleaseAddMemoryLocks
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 MiUnlockDynamicMemoryNestedExclusive()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E38F40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E38F40);
  }
  return KeAbPostRelease((ULONG_PTR)&qword_140E38F40);
}
