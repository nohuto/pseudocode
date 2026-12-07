/*
 * XREFs of USBParseFindDescriptorInConfiguration
 * Callers:
 *     IsSupportedFormat
 *     USBParseConvertInterfaceToDataRange
 *     USBParseConvertMIDIJacksAndElements
 *     USBParseGetAudioSpecificInterface
 *     USBParseGetEndpointDescriptor
 *     USBParseGetInterfaceIdforPin
 *     USBParseGetMIDIStreamingDatarange
 *     USBParseGetMIDIStreamingEndpointDescriptor
 *     USBParseGetPinIndexForStreamingTerminal
 *     USBParseGetUnit
 * Callees:
 *     <none>
 */

PUSB_COMMON_DESCRIPTOR __fastcall USBParseFindDescriptorInConfiguration(
        unsigned __int16 *a1,
        char *a2,
        LONG a3,
        unsigned __int64 a4)
{
  PUSB_COMMON_DESCRIPTOR v5; // r11
  __int64 v8; // rdx
  PUSB_COMMON_DESCRIPTOR v9; // rax

  v5 = 0LL;
  v8 = a1[1];
  if ( a2 + 2 < (char *)a1 + v8 )
  {
    v9 = USBD_ParseDescriptors(a1, v8, a2, a3);
    v5 = v9;
    if ( v9 )
    {
      if ( v9->bLength < a4 )
      {
        return 0LL;
      }
    }
  }
  return v5;
}
