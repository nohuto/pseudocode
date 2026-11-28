/*
 * XREFs of WfpShutdownFastRWLockModule @ 0x140174CC8
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
}
