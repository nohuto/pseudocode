/*
 * XREFs of USBD_AssignUrbToIoStackLocation @ 0x140001938
 * Callers:
 *     InitializeFunctionSuspendControlRequest @ 0x140001B2C (InitializeFunctionSuspendControlRequest.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E38 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     <none>
 */

void __stdcall USBD_AssignUrbToIoStackLocation(USBD_HANDLE USBDHandle, PIO_STACK_LOCATION IoStackLocation, PURB Urb)
{
  if ( (unsigned int)(*((_DWORD *)USBDHandle + 54) - 1538) <= 0xFFFFF9FC )
    IoStackLocation->FileObject = (_FILE_OBJECT *)Urb;
  IoStackLocation->Parameters.WMI.ProviderId = (unsigned __int64)Urb;
}
