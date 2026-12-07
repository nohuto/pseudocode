/*
 * XREFs of UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendStopEndpointToOffloadedEndpoint
 *     UsbDevice_SetConfigureRequestStatus
 */

void __fastcall UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(a2);
  v5 = 0LL;
  if ( v4 )
  {
    *(_DWORD *)(a1 + 588) = v4;
    if ( *(_DWORD *)(a2 + 40) )
    {
      do
      {
        v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v5),
               off_140071068);
        if ( *(_DWORD *)(v7 + 1384) == 2 )
        {
          UsbDevice_SendStopEndpointToOffloadedEndpoint(a1, v7);
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < *(_DWORD *)(a2 + 40) );
    }
  }
  else
  {
    Debug_FreAssertMsg(
      "Unexpected numberOfOffloadedEndpointsInDropEndpointsList in UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
      3713LL);
    UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
    UsbDevice_QueueConfigureEndpointEvent(v6, 2LL);
  }
}
