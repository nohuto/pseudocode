/*
 * XREFs of XilCoreUsbDevice_GetDeviceContextBufferVA
 * Callers:
 *     Crashdump_InitializeDeviceContext
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_SetUpConfigureEndpointCommand
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_GetEndpointState
 *     UsbDevice_GetXhciEndpointDequeuePointer
 *     UsbDevice_InitializeInputContextForDropEndpoints
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtReset
 *     XilCoreDeviceSlot_SetDeviceContext
 * Callees:
 *     <none>
 */

__int64 __fastcall XilCoreUsbDevice_GetDeviceContextBufferVA(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    return *(_QWORD *)(result + 16);
  }
  return result;
}
