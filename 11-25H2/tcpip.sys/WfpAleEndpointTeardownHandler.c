/*
 * XREFs of WfpAleEndpointTeardownHandler
 * Callers:
 *     InetInspectCleanupEndpoint
 *     InetInspectCreateEndpoint
 *     IppCleanupNextHeaderProcessor
 *     IppDetachNlClientCompleteWorkerRoutine
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     AleNotifyEndpointTeardown
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 */

void __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 52) & 4) != 0 )
  {
    AleNotifyEndpointTeardown(a1, 2);
  }
  if ( (*(_DWORD *)(a1 + 52) & 8) != 0 )
  {
    AleNotifyEndpointTeardown(a1, 23);
  }
  WfpAleDisableWaitRef(a1 + 128);
  if ( *(_QWORD *)(a1 + 536) )
  {
    WfpAleDereferenceEndpoint(a1, 15);
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && (*(_DWORD *)(a1 + 48) & 0x400) != 0 )
    {
      KfdAleNotifyFlowDeletion(a1 + 72);
      FwppStreamDeleteDpcQueue(a1 + 72);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      goto LABEL_9;
    }
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, a1 + 616);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(a1 + 616));
    }
  }
  else
  {
LABEL_9:
    WfpAleDereferenceEndpoint(a1, 1);
  }
}
