/*
 * XREFs of USBParseGetPinIndexForStreamingTerminal
 * Callers:
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 *     USBParseTerminalUnit
 * Callees:
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetTerminalLinkFromPinId
 */

__int64 __fastcall USBParseGetPinIndexForStreamingTerminal(__int64 a1, unsigned __int8 *a2, char a3)
{
  char v3; // di
  unsigned int v6; // ebx
  unsigned int v7; // esi
  int TerminalLinkFromPinId; // edx
  unsigned int v9; // r15d
  unsigned int v10; // esi
  unsigned int i; // edx
  unsigned int v12; // eax
  unsigned int j; // r14d
  char *v14; // rdx
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  UCHAR *v16; // rcx
  UCHAR *v17; // rdx
  unsigned int v18; // eax

  v3 = 0;
  v6 = -1;
  if ( a3 )
  {
    v9 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 4LL);
    if ( *(_BYTE *)(a1 + 5) || !(_BYTE)v9 )
    {
      v10 = 0;
      if ( !(_BYTE)v9 )
      {
        return v6;
      }
    }
    else
    {
      v10 = 0;
      for ( i = 0; i < v9; ++i )
      {
        v12 = v10 + 1;
        if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL * i) + 6LL) != 2 )
        {
          v12 = v10;
        }
        v10 = v12;
      }
    }
    for ( j = 0; j < v9; ++j )
    {
      v14 = *(char **)(*(_QWORD *)(a1 + 16) + 16LL * j);
      if ( v14[6] == 3 )
      {
        DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                      *(unsigned __int16 **)(a1 + 40),
                                      v14,
                                      36,
                                      7uLL);
        if ( DescriptorInConfiguration )
        {
          if ( !v3 )
          {
            v16 = &DescriptorInConfiguration->bLength + DescriptorInConfiguration->bLength;
            v17 = &DescriptorInConfiguration->bLength
                + *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType;
            while ( v16 < v17 )
            {
              if ( v16 == a2 )
              {
                v3 = 1;
                break;
              }
              v18 = v10 + 1;
              v3 = 0;
              if ( v16[3] != 1 )
              {
                v18 = v10;
              }
              v10 = v18;
              v16 += *v16;
            }
          }
        }
      }
    }
    if ( v3 )
    {
      return v10;
    }
  }
  else
  {
    v7 = 0;
    TerminalLinkFromPinId = USBParseGetTerminalLinkFromPinId(a1, 0);
    while ( TerminalLinkFromPinId != -1 )
    {
      if ( v3 )
      {
        break;
      }
      if ( TerminalLinkFromPinId == a2[3] )
      {
        v3 = 1;
        v6 = v7;
      }
      else
      {
        TerminalLinkFromPinId = USBParseGetTerminalLinkFromPinId(a1, ++v7);
      }
    }
  }
  return v6;
}
