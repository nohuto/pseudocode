/*
 * XREFs of DeleteTimerQueue @ 0x180106B00
 * Callers:
 *     <none>
 * Callees:
 *     DeleteTimerQueueEx @ 0x180106B20 (DeleteTimerQueueEx.c)
 */

BOOL __stdcall DeleteTimerQueue(HANDLE TimerQueue)
{
  return DeleteTimerQueueEx(TimerQueue, 0LL);
}
