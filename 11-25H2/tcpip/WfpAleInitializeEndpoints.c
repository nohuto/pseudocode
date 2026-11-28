/*
 * XREFs of WfpAleInitializeEndpoints @ 0x14015F908
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015B978 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  __int64 PerProcessorLookasideList; // rbx
  int v1; // eax
  __int64 v2; // rcx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x2F0uLL,
                                0x45656C41u,
                                0,
                                (__int64 *)&endpointPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_5;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x58uLL,
                                0x6C4C6C41u,
                                0,
                                (__int64 *)&endpointLruLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_5;
  v1 = NetioInitializeWorkQueue(
         &endpointCleanupWorkQueue,
         WfpAlepEndpointCleanupWorkQueueRoutine,
         0LL,
         TcpipDeviceObject);
  if ( !v1 )
    return PerProcessorLookasideList;
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, (int)"NetioInitializeWorkQueue", v1);
  if ( PerProcessorLookasideList )
  {
LABEL_5:
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
      endpointLruLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeEndpoints");
  return PerProcessorLookasideList;
}
