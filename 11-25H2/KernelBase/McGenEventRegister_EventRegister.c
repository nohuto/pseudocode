/*
 * XREFs of McGenEventRegister_EventRegister @ 0x1800FEFD0
 * Callers:
 *     WilInitialize @ 0x180072E80 (WilInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventRegister_EventRegister()
{
  ULONG result; // eax

  result = 0;
  if ( !FEATURECONFIGURATION_EVENT_PROVIDER_Context[0] )
    return EventRegister(
             &FEATURECONFIGURATION_EVENT_PROVIDER,
             (PENABLECALLBACK)McGenControlCallbackV2,
             FEATURECONFIGURATION_EVENT_PROVIDER_Context,
             FEATURECONFIGURATION_EVENT_PROVIDER_Context);
  return result;
}
