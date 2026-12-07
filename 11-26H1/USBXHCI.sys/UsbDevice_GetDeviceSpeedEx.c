/*
 * XREFs of UsbDevice_GetDeviceSpeedEx
 * Callers:
 *     Endpoint_SetUpConfigureEndpointCommand
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_ReconfigureEndpoint
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetAddress
 *     UsbDevice_UcxEvtUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbDevice_GetDeviceSpeedEx(_DWORD *a1)
{
  if ( a1[4] >= 0x40u )
  {
    return (unsigned int)a1[18];
  }
  else
  {
    return (unsigned int)a1[5];
  }
}
