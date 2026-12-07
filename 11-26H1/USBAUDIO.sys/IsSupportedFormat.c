/*
 * XREFs of IsSupportedFormat
 * Callers:
 *     USBParseCountFormatsForAudioStreamingInterface
 *     USBParseGetAudioStreamingDataranges
 * Callees:
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetAudioSpecificInterface
 */

char __fastcall IsSupportedFormat(struct _USB_CONFIGURATION_DESCRIPTOR *a1, unsigned __int8 *a2, __int64 a3)
{
  char v4; // bl
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  int v11; // edx
  int v12; // edx
  int v13; // edx

  v4 = 0;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(a1, a2, a3, 7uLL);
  if ( AudioSpecificInterface )
  {
    v6 = *(unsigned __int16 *)&AudioSpecificInterface[2].bDescriptorType;
    if ( (unsigned __int16)v6 > 0x1001u )
    {
      v11 = v6 - 4098;
      if ( !v11 )
      {
        return 1;
      }
      v12 = v11 - 4095;
      if ( !v12 )
      {
        return 1;
      }
      v13 = v12 - 2;
      if ( !v13 || v13 == 252 )
      {
        return 1;
      }
    }
    else
    {
      if ( (_WORD)v6 == 4097 )
      {
        return 1;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( (unsigned int)(v9 - 1) >= 2 )
            {
              return v4;
            }
          }
        }
        return 1;
      }
      DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                    (unsigned __int16 *)&a1->bLength,
                                    (char *)&AudioSpecificInterface->bLength + AudioSpecificInterface->bLength,
                                    36,
                                    8uLL);
      if ( DescriptorInConfiguration && DescriptorInConfiguration[3].bLength != 8 )
      {
        return 1;
      }
    }
  }
  return v4;
}
