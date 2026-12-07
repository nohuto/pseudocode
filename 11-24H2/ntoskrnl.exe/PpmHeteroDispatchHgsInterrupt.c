/*
 * XREFs of PpmHeteroDispatchHgsInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeInsertQueueDpc
 */

char PpmHeteroDispatchHgsInterrupt()
{
  __int32 v0; // eax

  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE) )
  {
    EtwWriteEx(PpmEtwHandle, &PPM_ETW_WPS_DYNAMIC_UPDATE, 0LL, 0, 0LL, 0LL, 0, 0LL);
  }
  v0 = _InterlockedExchange(&PpmHeteroHgsUpdateQueued, 1);
  if ( !v0 )
  {
    LOBYTE(v0) = KeInsertQueueDpc(&PpmHeteroHgsUpdateDpc, 0LL, 0LL);
  }
  return v0;
}
