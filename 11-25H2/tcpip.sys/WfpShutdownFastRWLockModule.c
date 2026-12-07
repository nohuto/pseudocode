/*
 * XREFs of WfpShutdownFastRWLockModule
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
  {
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  }
}
