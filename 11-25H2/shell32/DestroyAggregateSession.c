/*
 * XREFs of DestroyAggregateSession @ 0x18003D990
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18003E384 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x18003E5B4 (CreateTlgAggregateSession.c)
 *     TlgUnregisterAggregateProvider @ 0x18003E804 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18003E198 (CancelTimerCallbacksAndDeleteTimer.c)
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
