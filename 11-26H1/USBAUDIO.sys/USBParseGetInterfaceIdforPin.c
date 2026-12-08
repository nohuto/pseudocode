/*
 * XREFs of USBParseGetInterfaceIdforPin
 * Callers:
 *     USBParseGetDatarangesAndModes
 *     USBParseGetTerminalLinkFromPinId
 * Callees:
 *     USBParseFindDescriptor
 *     USBParseFindDescriptorInConfiguration
 */

__int64 __fastcall USBParseGetInterfaceIdforPin(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  unsigned int v7; // r14d
  unsigned int v8; // edx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r15
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // r12
  PUSB_COMMON_DESCRIPTOR Descriptor; // rdx
  int v16; // eax
  unsigned int v18; // [rsp+70h] [rbp+8h]

  v3 = -1;
  v4 = 0;
  v7 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 4LL);
  v18 = v7;
  if ( *(_BYTE *)(a1 + 5) || !(_BYTE)v7 )
  {
LABEL_10:
    v11 = 0;
    if ( (_BYTE)v7 )
    {
      do
      {
        if ( v3 != -1 )
        {
          break;
        }
        v12 = *(_QWORD *)(a1 + 16);
        v13 = *(_QWORD *)(v12 + 16LL * v11);
        if ( *(_BYTE *)(v13 + 6) == 3 )
        {
          DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                        *(unsigned __int16 **)(a1 + 40),
                                        *(char **)(v12 + 16LL * v11),
                                        36,
                                        7uLL);
          Descriptor = USBParseFindDescriptor(
                         *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 40),
                         DescriptorInConfiguration,
                         *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType,
                         &DescriptorInConfiguration->bLength + DescriptorInConfiguration->bLength);
          if ( Descriptor )
          {
            do
            {
              if ( v3 != -1 )
              {
                break;
              }
              if ( Descriptor[1].bLength == 2 || Descriptor[1].bLength == 3 )
              {
                if ( Descriptor[1].bDescriptorType == 1 )
                {
                  v16 = v4++;
                  if ( v16 == a2 )
                  {
                    v3 = *(unsigned __int8 *)(v13 + 2);
                  }
                }
                *a3 = Descriptor[2].bLength;
              }
              Descriptor = USBParseFindDescriptor(
                             *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 40),
                             DescriptorInConfiguration,
                             *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType,
                             &Descriptor->bLength + Descriptor->bLength);
            }
            while ( Descriptor );
            v7 = v18;
          }
        }
        ++v11;
      }
      while ( v11 < v7 );
    }
  }
  else
  {
    v8 = 0;
    while ( v3 == -1 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v8);
      if ( *(_BYTE *)(v9 + 6) == 2 )
      {
        v10 = v4++;
        if ( v10 == a2 )
        {
          v3 = *(unsigned __int8 *)(v9 + 2);
        }
      }
      if ( ++v8 >= v7 )
      {
        if ( v3 != -1 )
        {
          return v3;
        }
        goto LABEL_10;
      }
    }
  }
  return v3;
}
