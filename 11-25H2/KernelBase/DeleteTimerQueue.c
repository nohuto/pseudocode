/*
 * XREFs of DeleteTimerQueue @ 0x180102BC0
 * Callers:
 *     <none>
 * Callees:
 *     DeleteTimerQueueEx @ 0x180102BE0 (DeleteTimerQueueEx.c)
 */

BOOL __stdcall DeleteTimerQueue(HANDLE TimerQueue)
{
  return DeleteTimerQueueEx(TimerQueue, 0LL);
}
