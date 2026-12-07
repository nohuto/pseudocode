/*
 * XREFs of UsbDevice_SetConfigureRequestStatus
 * Callers:
 *     UsbDevice_DropEndpointsCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetResourceAssignmentCompletion
 * Callees:
 *     <none>
 */

void __fastcall UsbDevice_SetConfigureRequestStatus(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 456) == 259 )
  {
    *(_DWORD *)(a1 + 456) = a2;
  }
}
