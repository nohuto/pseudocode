/*
 * XREFs of WfpAleInitializeRemoteEndpointTracking @ 0x140163980
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015B978 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163764 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163CB8 (WfpAleUninitializeRemoteEndpointPartition.c)
 */

__int64 WfpAleInitializeRemoteEndpointTracking()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x278uLL,
                                0x44656C41u,
                                0,
                                (__int64 *)&RemoteEndpointLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      8uLL,
                                      0x34616C41u,
                                      0,
                                      (__int64 *)&V4AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x10uLL,
                                      0x36616C41u,
                                      0,
                                      (__int64 *)&V6AddressLookasideList)) != 0
    || (PerProcessorLookasideList = WfpAleInitializeRemoteEndpointPartition()) != 0 )
  {
    if ( RemoteEndpointLookasideList )
      PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
    if ( V4AddressLookasideList )
      PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
    if ( V6AddressLookasideList )
      PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
    if ( pRemoteEndpointTable )
      WfpAleUninitializeRemoteEndpointPartition();
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeRemoteEndpointTracking");
  }
  else
  {
    KeInitializeDpc(&LruCleanupDpc, (PKDEFERRED_ROUTINE)LruCleanupDpcRoutine, 0LL);
    KeInitializeSemaphore(&WfpRepartitionSemaphore, 1, 1);
  }
  return PerProcessorLookasideList;
}
