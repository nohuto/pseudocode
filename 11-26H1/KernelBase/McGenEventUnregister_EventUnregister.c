/*
 * XREFs of McGenEventUnregister_EventUnregister @ 0x180106C7C
 * Callers:
 *     WilInitialize @ 0x18013B720 (WilInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister_EventUnregister()
{
  ULONG result; // eax

  if ( !FEATURECONFIGURATION_EVENT_PROVIDER_Context[0] )
    return 0;
  result = EventUnregister(FEATURECONFIGURATION_EVENT_PROVIDER_Context[0]);
  FEATURECONFIGURATION_EVENT_PROVIDER_Context[0] = 0LL;
  return result;
}
