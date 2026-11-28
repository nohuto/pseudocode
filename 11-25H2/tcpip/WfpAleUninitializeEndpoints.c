/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x14015FA80
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F6EC (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
}
