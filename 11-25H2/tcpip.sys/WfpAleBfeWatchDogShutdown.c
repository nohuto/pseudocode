/*
 * XREFs of WfpAleBfeWatchDogShutdown
 * Callers:
 *     WfpAleBfeStateChangeCallback
 *     WfpAleShutdownIo
 * Callees:
 *     WfpCleanupTimerManager
 *     WfpStopTimer
 */

void WfpAleBfeWatchDogShutdown()
{
  if ( _InterlockedExchange(&dword_14022CCB0, 0) )
  {
    WfpStopTimer(bfeWatchdog, (__int64)&stru_14022CC08);
  }
  if ( _InterlockedExchange(&dword_14022CC00, 0) )
  {
    WfpCleanupTimerManager((__int64)bfeWatchdog);
  }
}
