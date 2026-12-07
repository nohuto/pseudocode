/*
 * XREFs of PoUnregisterSystemState
 * Callers:
 *     <none>
 * Callees:
 *     PoDeletePowerRequest
 */

void __stdcall PoUnregisterSystemState(PVOID StateHandle)
{
  if ( StateHandle )
  {
    PoDeletePowerRequest(StateHandle);
  }
}
