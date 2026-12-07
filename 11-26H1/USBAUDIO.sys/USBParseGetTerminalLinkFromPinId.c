/*
 * XREFs of USBParseGetTerminalLinkFromPinId
 * Callers:
 *     USBParseGetPinIndexForStreamingTerminal
 * Callees:
 *     IsZeroBWInterface
 *     USBParseGetAudioSpecificInterface
 *     USBParseGetInterfaceIdforPin
 *     USBParseGetNextAudioInterface
 */

__int64 __fastcall USBParseGetTerminalLinkFromPinId(__int64 a1, int a2)
{
  unsigned int bDescriptorType; // edi
  LONG InterfaceIdforPin; // eax
  char v5; // bp
  PUSB_INTERFACE_DESCRIPTOR NextAudioInterface; // rbx
  char v7; // al
  __int64 v8; // r8
  struct _USB_CONFIGURATION_DESCRIPTOR *v9; // rcx
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax

  bDescriptorType = -1;
  InterfaceIdforPin = USBParseGetInterfaceIdforPin(a1, a2, 0LL);
  if ( InterfaceIdforPin != -1 )
  {
    v5 = 0;
    NextAudioInterface = USBD_ParseConfigurationDescriptorEx(
                           *(PUSB_CONFIGURATION_DESCRIPTOR *)(a1 + 40),
                           *(PVOID *)(a1 + 40),
                           InterfaceIdforPin,
                           -1,
                           1,
                           2,
                           -1);
    while ( NextAudioInterface )
    {
      if ( v5 )
      {
        break;
      }
      v7 = IsZeroBWInterface(*(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 40), &NextAudioInterface->bLength);
      v9 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 40);
      if ( v7 )
      {
        NextAudioInterface = USBParseGetNextAudioInterface(v9, &NextAudioInterface->bLength);
      }
      else
      {
        v5 = 1;
        AudioSpecificInterface = USBParseGetAudioSpecificInterface(v9, &NextAudioInterface->bLength, v8, 7uLL);
        if ( AudioSpecificInterface )
        {
          bDescriptorType = AudioSpecificInterface[1].bDescriptorType;
        }
      }
    }
  }
  return bDescriptorType;
}
