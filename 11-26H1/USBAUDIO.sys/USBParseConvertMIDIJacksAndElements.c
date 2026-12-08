/*
 * XREFs of USBParseConvertMIDIJacksAndElements
 * Callers:
 *     USBParseConvertUnitsToFunctionUnits
 * Callees:
 *     _guard_dispatch_icall
 *     USBParseFindDescriptor
 *     USBParseFindDescriptorInConfiguration
 *     USBParseMIDIElement
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 */

__int64 __fastcall USBParseConvertMIDIJacksAndElements(__int64 a1)
{
  int v1; // ebp
  unsigned int v2; // ebx
  __int64 v3; // r13
  struct _USB_CONFIGURATION_DESCRIPTOR *v4; // r14
  unsigned int bNumInterfaces; // r12d
  __int64 v6; // rax
  __int64 v7; // r15
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  PUSB_COMMON_DESCRIPTOR v9; // rsi
  PUSB_COMMON_DESCRIPTOR Descriptor; // rdi
  unsigned int v13; // [rsp+78h] [rbp+10h]

  v1 = 0;
  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v4 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(v3 + 40);
  bNumInterfaces = v4->bNumInterfaces;
  v13 = bNumInterfaces;
  if ( (_BYTE)bNumInterfaces )
  {
    do
    {
      v6 = *(_QWORD *)(v3 + 16);
      v7 = *(_QWORD *)(v6 + 16LL * v2);
      if ( *(_BYTE *)(v7 + 6) == 3 )
      {
        DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                      (unsigned __int16 *)&v4->bLength,
                                      *(char **)(v6 + 16LL * v2),
                                      36,
                                      7uLL);
        v9 = DescriptorInConfiguration;
        if ( DescriptorInConfiguration )
        {
          Descriptor = USBParseFindDescriptor(
                         v4,
                         DescriptorInConfiguration,
                         *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType,
                         &DescriptorInConfiguration->bLength + DescriptorInConfiguration->bLength);
          if ( Descriptor )
          {
            do
            {
              if ( v1 < 0 )
              {
                break;
              }
              if ( (unsigned __int8)(Descriptor[1].bLength - 2) <= 2u )
              {
                v1 = USBParseMidiUnitMap[Descriptor[1].bLength](a1, v7, Descriptor);
                if ( v1 >= 0 )
                {
                  Descriptor = USBParseFindDescriptor(
                                 v4,
                                 v9,
                                 *(unsigned __int16 *)&v9[2].bDescriptorType,
                                 &Descriptor->bLength + Descriptor->bLength);
                }
              }
            }
            while ( Descriptor );
            bNumInterfaces = v13;
          }
        }
      }
      ++v2;
    }
    while ( v2 < bNumInterfaces );
  }
  return (unsigned int)v1;
}
