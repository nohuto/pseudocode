/*
 * XREFs of PspGetServerSiloStatePointer
 * Callers:
 *     PspBeginServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspNotifyServerSiloCreation
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetServerSiloStatePointer(__int64 a1)
{
  return *(_QWORD *)(a1 + 1504) + 1272LL;
}
