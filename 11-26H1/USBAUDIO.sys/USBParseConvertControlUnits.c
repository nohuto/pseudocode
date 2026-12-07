/*
 * XREFs of USBParseConvertControlUnits
 * Callers:
 *     USBParseConvertUnitsToFunctionUnits
 * Callees:
 *     _guard_dispatch_icall
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseFindDescriptor
 *     USBParseGetAudioSpecificInterface
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 */

__int64 __fastcall USBParseConvertControlUnits(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  struct _USB_CONFIGURATION_DESCRIPTOR *v5; // rbp
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax
  PUSB_COMMON_DESCRIPTOR v7; // rsi
  int v8; // ebx
  PUSB_COMMON_DESCRIPTOR Descriptor; // rdi
  __int64 bLength; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v5 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(v4 + 40);
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(v5, *(unsigned __int8 **)(v4 + 48), a3, 8uLL);
  v7 = AudioSpecificInterface;
  if ( AudioSpecificInterface )
  {
    v8 = 0;
    Descriptor = USBParseFindDescriptor(
                   (__int64)v5,
                   AudioSpecificInterface,
                   *(unsigned __int16 *)&AudioSpecificInterface[2].bDescriptorType,
                   &AudioSpecificInterface->bLength + AudioSpecificInterface->bLength);
    while ( Descriptor )
    {
      if ( v8 < 0 )
      {
        break;
      }
      bLength = Descriptor[1].bLength;
      if ( (unsigned __int8)(bLength - 2) <= 6u )
      {
        v8 = USBParseUnitMap[bLength](a1, Descriptor);
        if ( v8 >= 0 )
        {
          Descriptor = USBParseFindDescriptor(
                         (__int64)v5,
                         v7,
                         *(unsigned __int16 *)&v7[2].bDescriptorType,
                         &Descriptor->bLength + Descriptor->bLength);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return (unsigned int)v8;
}
