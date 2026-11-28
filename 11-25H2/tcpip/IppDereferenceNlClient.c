/*
 * XREFs of IppDereferenceNlClient @ 0x140009BB0
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F22C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDeliverControlToProtocol @ 0x14005F7CC (IppDeliverControlToProtocol.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     IpNlpDereferenceCompartment @ 0x14008E130 (IpNlpDereferenceCompartment.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IpFlcIndicateOffloadEvent @ 0x1400D51B0 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400F8660 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcIndicateWakeEvent @ 0x14011A970 (IpFlcIndicateWakeEvent.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D6E0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpNlpDereferenceInterface @ 0x140126C40 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140176EF0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x14017EA54 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 18 * *((unsigned __int16 *)Context[5] + 2) + 139,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
