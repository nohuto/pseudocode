/*
 * XREFs of IppDereferenceSubInterface
 * Callers:
 *     InetDereferenceNextHopAf
 *     IpEnumerateAllNeighbors
 *     IpFlcAddSubInterface
 *     IpFlcDeleteSubInterface
 *     IpGetAllNeighborParameters
 *     IpGetAllSubInterfaceParameters
 *     IpNlpDereferenceNextHop
 *     IppBatchDpcRecvWorker
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDereferenceNeighbor
 *     IppFillPathRodUnderLock
 *     IppFindNextHopAtDpc
 *     IppFreePacket
 *     IppGetNextSubInterfaceOnInterface
 *     IppInitializeNeighbor
 *     IppInjectIpsPackets
 *     IppInspectInjectForward
 *     IppInterfaceRundown
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppLbIndicatePackets
 *     IppSetAllNeighborParametersHelper
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllSubInterfaceParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine
 */

void __fastcall IppDereferenceSubInterface(PVOID Context)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 8, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    if ( KeGetCurrentIrql() )
    {
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    }
    else
    {
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
    }
  }
}
