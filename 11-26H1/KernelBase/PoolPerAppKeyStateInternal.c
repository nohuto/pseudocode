/*
 * XREFs of PoolPerAppKeyStateInternal @ 0x1800C09D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PoolPerAppKeyStateInternal()
{
  __int64 EventInformation; // [rsp+40h] [rbp+8h] BYREF

  EventInformation = 0LL;
  if ( dword_1803B030C )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0
      && HIDWORD(EventInformation) == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_1803B030C, 0, 1);
    }
  }
}
