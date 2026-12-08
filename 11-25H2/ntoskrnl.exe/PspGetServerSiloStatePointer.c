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

__int64 __fastcall PspGetServerSiloStatePointer(_EJOB *a1)
{
  return (__int64)&a1->ServerSiloGlobals->State;
}
