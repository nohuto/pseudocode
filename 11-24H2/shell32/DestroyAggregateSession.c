/*
 * XREFs of DestroyAggregateSession @ 0x18005D530
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18005DF24 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x18005E154 (CreateTlgAggregateSession.c)
 *     TlgUnregisterAggregateProvider @ 0x18005E3A4 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18005DD38 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    CancelTimerCallbacksAndDeleteTimer();
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
