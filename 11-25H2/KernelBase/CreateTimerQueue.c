/*
 * XREFs of CreateTimerQueue @ 0x180105880
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateTimerQueue()
{
  int v0; // eax
  HANDLE TimerQueue; // [rsp+30h] [rbp+8h] BYREF

  TimerQueue = 0LL;
  v0 = RtlCreateTimerQueue(&TimerQueue);
  if ( v0 >= 0 )
    return TimerQueue;
  BaseSetLastNTError(v0);
  return 0LL;
}
