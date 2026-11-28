/*
 * XREFs of USBD_QueryUsbCapability @ 0x140001184
 * Callers:
 *     QueryUSBStackAndDeviceCapabilities @ 0x140001008 (QueryUSBStackAndDeviceCapabilities.c)
 * Callees:
 *     USBDInternal_BuildandSendIoctlSynchronously @ 0x140001434 (USBDInternal_BuildandSendIoctlSynchronously.c)
 *     __security_check_cookie @ 0x140014EA0 (__security_check_cookie.c)
 */

NTSTATUS __stdcall USBD_QueryUsbCapability(
        USBD_HANDLE USBDHandle,
        const GUID *CapabilityType,
        ULONG OutputBufferLength,
        PUCHAR OutputBuffer,
        PULONG ResultLength)
{
  int v9; // eax
  NTSTATUS v10; // ebx

  if ( ResultLength )
    *ResultLength = 0;
  if ( KeGetCurrentIrql() )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "PASSIVE_LEVEL required\n");
    return -1073741811;
  }
  if ( !USBDHandle )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    return -1073741811;
  }
  if ( !CapabilityType )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "CapabilityType cant be NULL\n");
    return -1073741811;
  }
  if ( !OutputBufferLength )
  {
    if ( !OutputBuffer )
      goto LABEL_8;
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL if OutputBufferLength is zero\n");
    return -1073741811;
  }
  if ( !OutputBuffer )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "OutputBuffer cant be NULL if OutputBufferLength is not zero\n");
    return -1073741811;
  }
LABEL_8:
  v9 = *((_DWORD *)USBDHandle + 54);
  if ( v9 == -1 )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(
        0x4Du,
        0,
        "Could not exchange an interface with the Underlying USB core stack, querrying for capability is not possible\n");
    return -1073741822;
  }
  if ( v9 != 1536 )
  {
    v10 = USBDInternal_BuildandSendIoctlSynchronously(
            *((PDEVICE_OBJECT *)USBDHandle + 7),
            *((PDEVICE_OBJECT *)USBDHandle + 26));
    if ( v10 >= 0 && ResultLength )
      *ResultLength = 0;
    return v10;
  }
  if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0x10uLL) == 16 )
  {
    if ( OutputBuffer )
    {
      v10 = -1073741811;
      if ( g_EnableDbgPrints )
        DbgPrintEx(
          0x4Du,
          0,
          "OutputBuffer must be NULL for GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE\n");
      return v10;
    }
    if ( !*((_BYTE *)USBDHandle + 224) )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 3u, "Device is not High Speed\n");
      return -1073741637;
    }
    return 0;
  }
  if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) != 16 )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "QueryUsbCapability not supported/implemented by core stack\n");
    return -1073741822;
  }
  if ( !OutputBuffer )
    return 0;
  v10 = -1073741811;
  if ( g_EnableDbgPrints )
    DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL for GUID_USB_CAPABILITY_SELECTIVE_SUSPEND\n");
  return v10;
}
