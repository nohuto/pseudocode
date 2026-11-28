/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x14016BB4C
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x14016B970 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x14016C134 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x14017478C (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x140174A3C (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_14022CCB0, 0) )
    WfpStopTimer(&bfeWatchdog, &stru_14022CC08);
  result = (unsigned int)_InterlockedExchange(&dword_14022CC00, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(&bfeWatchdog);
  return result;
}
