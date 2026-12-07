/*
 * XREFs of IppDereferenceNlClient
 * Callers:
 *     InetDereferenceNlInterfaceAf
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpDereferenceCompartment
 *     IpNlpDereferenceInterface
 *     IpNlpDereferenceLocalAddress
 *     IppDeliverControlToProtocol
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyInterfaceChangeToNlClients
 *     IppProcessDeliverList
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IpSetAllDisconnectInterfaceParameters
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 18 * *((unsigned __int16 *)Context[5] + 2) + 139,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
    {
      IoQueueWorkItem(
        Context[8],
        (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
        DelayedWorkQueue,
        Context);
    }
    else
    {
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)Context);
    }
  }
}
