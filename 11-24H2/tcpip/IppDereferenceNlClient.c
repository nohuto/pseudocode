/*
 * XREFs of IppDereferenceNlClient @ 0x140009BB0
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F18C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDeliverControlToProtocol @ 0x14005F74C (IppDeliverControlToProtocol.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     IpNlpDereferenceCompartment @ 0x14008DD70 (IpNlpDereferenceCompartment.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IpFlcIndicateOffloadEvent @ 0x1400D8290 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400F83C0 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcIndicateWakeEvent @ 0x14011A6D0 (IpFlcIndicateWakeEvent.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpNlpDereferenceInterface @ 0x1401269A0 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140177100 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x14017EC64 (IppNotifyCompartmentChangeToNlClients.c)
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
