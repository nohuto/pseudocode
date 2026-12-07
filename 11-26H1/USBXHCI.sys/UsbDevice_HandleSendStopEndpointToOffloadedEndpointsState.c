/*
 * XREFs of UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Debug_FreAssertMsg
 *     memset
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 */

__int64 __fastcall UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rdi

  result = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(a2);
  if ( (_DWORD)result )
  {
    v6 = 0LL;
    for ( *(_DWORD *)(a1 + 588) = result; (unsigned int)v6 < *(_DWORD *)(a2 + 40); v6 = (unsigned int)(v6 + 1) )
    {
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                 WdfDriverGlobals,
                 *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v6),
                 off_140070068);
      v7 = result;
      if ( *(_DWORD *)(result + 1384) == 2 )
      {
        v8 = result + 184;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL);
        memset((void *)(result + 184), 0, 0x60uLL);
        *(_QWORD *)(v7 + 232) = v7;
        *(_QWORD *)(v7 + 224) = UsbDevice_StopEndpointToOffloadedEndpointCompletion;
        *(_DWORD *)(v7 + 220) = (*(_DWORD *)(v7 + 160) << 16) & 0x1F0000 ^ 0x3C00;
        *(_BYTE *)(v7 + 223) = *(_BYTE *)(a1 + 143);
        result = Command_SendCommand(v9, v8);
      }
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
    return UsbDevice_QueueConfigureEndpointEvent(v5, 2LL);
  }
  return result;
}
