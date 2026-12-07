/*
 * XREFs of USBParseGetNextAudioInterface
 * Callers:
 *     USBParseConvertInterfaceToDataRange
 *     USBParseCountFormatsForAudioStreamingInterface
 *     USBParseGetAudioSpecificInterface
 *     USBParseGetAudioStreamingDataranges
 *     USBParseGetEndpointDescriptor
 *     USBParseGetTerminalLinkFromPinId
 * Callees:
 *     <none>
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall USBParseGetNextAudioInterface(
        struct _USB_CONFIGURATION_DESCRIPTOR *a1,
        unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r9

  v2 = a2;
  if ( a2 )
  {
    return USBD_ParseConfigurationDescriptorEx(a1, &a2[*a2], a2[2], -1, 1, a2[6], -1);
  }
  return (PUSB_INTERFACE_DESCRIPTOR)v2;
}
