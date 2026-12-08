/*
 * XREFs of USBParseGetUnit
 * Callers:
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 * Callees:
 *     USBParseFindDescriptor
 *     USBParseFindDescriptorInConfiguration
 */

unsigned __int8 *__fastcall USBParseGetUnit(unsigned __int16 *a1, char *a2, int a3)
{
  unsigned __int8 *i; // rbx
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  PUSB_COMMON_DESCRIPTOR v7; // rdi

  i = 0LL;
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(a1, a2, 36, 8uLL);
  v7 = DescriptorInConfiguration;
  if ( DescriptorInConfiguration )
  {
    for ( i = (unsigned __int8 *)USBParseFindDescriptor(
                                   (struct _USB_CONFIGURATION_DESCRIPTOR *)a1,
                                   DescriptorInConfiguration,
                                   *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType,
                                   &DescriptorInConfiguration->bLength + DescriptorInConfiguration->bLength);
          i;
          i = (unsigned __int8 *)((unsigned __int64)&i[*i] & -(__int64)(&i[*i] < &v7->bLength
                                                                               + *(unsigned __int16 *)&v7[2].bDescriptorType)) )
    {
      if ( i[3] == a3 )
      {
        break;
      }
    }
  }
  return i;
}
