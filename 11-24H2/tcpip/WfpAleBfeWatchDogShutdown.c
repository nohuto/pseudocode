/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x14016BD5C
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x14016BB80 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x14016C344 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x14017499C (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x140174C4C (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_14022CCF0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_14022CC48);
  result = (unsigned int)_InterlockedExchange(&dword_14022CC40, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
