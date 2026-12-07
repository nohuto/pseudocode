/*
 * XREFs of WfpAleInitializeEndpoints
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializeEndpoints()
{
  __int64 PerProcessorLookasideList; // rbx
  int v1; // eax
  __int64 v2; // rcx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x2F0uLL,
                                0x45656C41u,
                                0,
                                &endpointPPLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_5;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x58uLL,
                                0x6C4C6C41u,
                                0,
                                &endpointLruLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_5;
  }
  v1 = NetioInitializeWorkQueue(
         (__int64)&endpointCleanupWorkQueue,
         (__int64)WfpAlepEndpointCleanupWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( !v1 )
  {
    return PerProcessorLookasideList;
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, "NetioInitializeWorkQueue", v1);
  if ( PerProcessorLookasideList )
  {
LABEL_5:
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList((char *)endpointPPLookasideList, 'EelA');
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList((char *)endpointLruLookasideList, 'lLlA');
      endpointLruLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
