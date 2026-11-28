/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x14008F6A4
 * Callers:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x140085D90 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086950 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x140086DB0 (InetInspectCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x14008F5C0 (InetInspectCleanupEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x14017E050 (IppCleanupNextHeaderProcessor.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x140040660 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x14005A630 (WfpAleDisableWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x14010AE38 (AleNotifyEndpointTeardown.c)
 */

void __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 52) & 4) != 0 )
    AleNotifyEndpointTeardown(a1, 2LL);
  if ( (*(_DWORD *)(a1 + 52) & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 23LL);
  WfpAleDisableWaitRef(a1 + 128);
  if ( *(_QWORD *)(a1 + 536) )
    WfpAleDereferenceEndpoint(a1, 15);
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && (*(_DWORD *)(a1 + 48) & 0x400) != 0 )
    {
      KfdAleNotifyFlowDeletion(a1 + 72);
      FwppStreamDeleteDpcQueue(a1 + 72);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      goto LABEL_9;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 )
  {
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 616);
    else
      WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(a1 + 616));
  }
  else
  {
LABEL_9:
    WfpAleDereferenceEndpoint(a1, 1);
  }
}
