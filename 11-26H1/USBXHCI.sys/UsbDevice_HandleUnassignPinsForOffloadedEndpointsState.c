/*
 * XREFs of UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_SetResourceAssignment
 */

void __fastcall UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int i; // ebp
  __int64 v9; // rax

  v2 = a2;
  LOBYTE(a2) = *(_DWORD *)(a2 + 40) != 0;
  Debug_FreAssertMsg(
    "Unexpected EndpointsToDisableCount",
    a2,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    4460LL);
  v4 = 0;
  v5 = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(v2);
  v7 = 0LL;
  *(_DWORD *)(a1 + 588) = v5;
  for ( i = v5; (unsigned int)v7 < *(_DWORD *)(v2 + 40); v7 = (unsigned int)(v7 + 1) )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(*(_QWORD *)(v2 + 48) + 8 * v7),
           off_140070068);
    if ( *(_DWORD *)(v9 + 1384) == 2 )
    {
      ++v4;
      UsbDevice_SetResourceAssignment(a1, v9, 0);
    }
  }
  LOBYTE(v6) = v4 == i;
  Debug_FreAssertMsg(
    "Mismatch encountered in UnassignPinsForOffloadedEndpointsState",
    v6,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    4484LL);
}
