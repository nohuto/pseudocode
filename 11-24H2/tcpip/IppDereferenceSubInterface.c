/*
 * XREFs of IppDereferenceSubInterface @ 0x140014A90
 * Callers:
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IpGetAllNeighborParameters @ 0x14004D330 (IpGetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     IppIpsL2ForwardPackets @ 0x1400C2424 (IppIpsL2ForwardPackets.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     IpGetAllSubInterfaceParameters @ 0x1400DA210 (IpGetAllSubInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     IpEnumerateAllNeighbors @ 0x1400DF7D0 (IpEnumerateAllNeighbors.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB5D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     IpFlcAddSubInterface @ 0x14010F790 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x14010FDB0 (IpFlcDeleteSubInterface.c)
 *     Ipv6SetAllRouteParameters @ 0x14011BF70 (Ipv6SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x140120420 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 *     IppInterfaceRundown @ 0x1401273FC (IppInterfaceRundown.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x14012F1CC (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     IpSetAllSubInterfaceParameters @ 0x140177510 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1401779AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x140178918 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppBatchDpcRecvWorker @ 0x14017FF90 (IppBatchDpcRecvWorker.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14000CA10 (IppCleanupSubInterfaceWorkerRoutine.c)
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
      __fastfail(0xEu);
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
}
