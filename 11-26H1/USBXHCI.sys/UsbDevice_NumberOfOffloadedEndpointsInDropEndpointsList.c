/*
 * XREFs of UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 * Callers:
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 i; // rsi
  __int64 v5; // rax
  unsigned int v6; // edx

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); v1 = v6 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * i),
           off_140070068);
    v6 = v1 + 1;
    if ( *(_DWORD *)(v5 + 1384) != 2 )
    {
      v6 = v1;
    }
    i = (unsigned int)(i + 1);
  }
  return v1;
}
