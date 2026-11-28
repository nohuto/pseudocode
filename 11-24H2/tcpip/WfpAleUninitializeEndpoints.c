/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x14015FCA0
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x14015F90C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
}
