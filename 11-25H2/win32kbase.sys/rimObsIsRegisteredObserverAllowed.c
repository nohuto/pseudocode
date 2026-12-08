/*
 * XREFs of rimObsIsRegisteredObserverAllowed
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 * Callees:
 *     ?rimIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsTestSigningOn
 */

__int64 __fastcall rimObsIsRegisteredObserverAllowed(WPP_TRACE_CONTROL_BLOCK *a1)
{
  unsigned int v1; // ebx

  v1 = 1;
  if ( !(unsigned int)rimIsProcessLocalSystem((struct _EPROCESS *)a1->RegistryPath)
    && !(unsigned int)RIMIsTestSigningOn() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 94);
    return 0;
  }
  return v1;
}
