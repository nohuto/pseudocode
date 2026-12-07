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
  if ( _InterlockedExchange(&dword_14022CCF0, 0) )
  {
    WfpStopTimer(bfeWatchdog, (__int64)&stru_14022CC48);
  }
  if ( _InterlockedExchange(&dword_14022CC40, 0) )
  {
    WfpCleanupTimerManager((__int64)bfeWatchdog);
  }
}
