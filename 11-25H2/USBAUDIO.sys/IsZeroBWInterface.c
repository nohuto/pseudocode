/*
 * XREFs of IsZeroBWInterface
 * Callers:
 *     USBHwSelectStreamingAudioInterface
 *     USBParseCountFormatsForAudioStreamingInterface
 *     USBParseGetAudioStreamingDataranges
 *     USBParseGetTerminalLinkFromPinId
 * Callees:
 *     USBParseGetEndpointDescriptor
 */

char __fastcall IsZeroBWInterface(struct _USB_CONFIGURATION_DESCRIPTOR *a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // al
  char v3; // bl
  PUSB_COMMON_DESCRIPTOR EndpointDescriptor; // rax

  v2 = a2[4];
  v3 = 0;
  if ( !v2 )
  {
    return 1;
  }
  if ( v2 == 1 )
  {
    EndpointDescriptor = USBParseGetEndpointDescriptor(a1, a2, 0);
    if ( !EndpointDescriptor || !*(_WORD *)&EndpointDescriptor[2] )
    {
      return 1;
    }
  }
  return v3;
}
