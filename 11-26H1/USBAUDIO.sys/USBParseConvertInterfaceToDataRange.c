/*
 * XREFs of USBParseConvertInterfaceToDataRange
 * Callers:
 *     USBParseGetAudioStreamingDataranges
 * Callees:
 *     __security_check_cookie
 *     IsAudioStreamValid
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetAudioSpecificInterface
 *     USBParseGetEndpointDescriptor
 *     USBParseGetNextAudioInterface
 */

__int64 __fastcall USBParseConvertInterfaceToDataRange(
        struct _USB_CONFIGURATION_DESCRIPTOR *a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  unsigned int v6; // edi
  PUSB_COMMON_DESCRIPTOR AudioSpecificInterface; // rax
  PUSB_COMMON_DESCRIPTOR v8; // rsi
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  unsigned __int8 *p_bLength; // r14
  PUSB_COMMON_DESCRIPTOR EndpointDescriptor; // rax
  UCHAR bLength; // r13
  PUSB_INTERFACE_DESCRIPTOR NextAudioInterface; // r12
  PUSB_COMMON_DESCRIPTOR v14; // rax
  PUSB_COMMON_DESCRIPTOR v15; // rdx
  PUSB_COMMON_DESCRIPTOR v16; // rax
  PUSB_COMMON_DESCRIPTOR v17; // rcx
  UCHAR v18; // al
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  GUID v24; // xmm0
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  unsigned __int64 v28; // rcx
  int v29; // eax
  BOOL v30; // eax
  unsigned __int8 v31; // bp
  unsigned __int64 v32; // rcx
  __int64 v33; // rsi
  int v35; // ecx
  _DWORD *Pool2; // rax
  unsigned int v37; // r9d
  unsigned int v38; // r8d
  _DWORD v39[4]; // [rsp+30h] [rbp-58h] BYREF

  v6 = 0;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(a1, a2, a3, 7uLL);
  v8 = AudioSpecificInterface;
  if ( !AudioSpecificInterface )
  {
    return v6;
  }
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                (unsigned __int16 *)&a1->bLength,
                                (char *)&AudioSpecificInterface->bLength + AudioSpecificInterface->bLength,
                                36,
                                8uLL);
  p_bLength = &DescriptorInConfiguration->bLength;
  if ( !DescriptorInConfiguration )
  {
    return v6;
  }
  *(_QWORD *)(a3 + 152) = DescriptorInConfiguration;
  *(_DWORD *)(a3 + 216) = *(unsigned __int16 *)&v8[2].bDescriptorType;
  *(_BYTE *)(a3 + 186) = v8[2].bLength;
  *(_QWORD *)(a3 + 136) = a2;
  *(_DWORD *)(a3 + 104) = DescriptorInConfiguration[3].bLength;
  EndpointDescriptor = USBParseGetEndpointDescriptor(a1, a2, 0);
  *(_QWORD *)(a3 + 168) = EndpointDescriptor;
  if ( !EndpointDescriptor )
  {
    return (unsigned int)-1073741668;
  }
  *(_DWORD *)(a3 + 220) = (unsigned __int16)EndpointDescriptor[2];
  if ( (EndpointDescriptor[1].bDescriptorType & 0xC) == 4 )
  {
    bLength = EndpointDescriptor[4].bLength;
    NextAudioInterface = USBParseGetNextAudioInterface(a1, a2);
    v14 = USBParseFindDescriptorInConfiguration(
            (unsigned __int16 *)&a1->bLength,
            (char *)(*(_QWORD *)(a3 + 168) + **(unsigned __int8 **)(a3 + 168)),
            5,
            7uLL);
    v15 = v14;
    if ( !v14
      || (v14[1].bLength & 0xF) != (bLength & 0xF)
      || NextAudioInterface && v14 > (PUSB_COMMON_DESCRIPTOR)NextAudioInterface )
    {
      v15 = 0LL;
    }
    *(_QWORD *)(a3 + 176) = v15;
  }
  v16 = USBParseGetEndpointDescriptor(a1, a2, 1);
  *(_QWORD *)(a3 + 160) = v16;
  v17 = v16;
  if ( v16 )
  {
    if ( *(char *)(*(_QWORD *)(a3 + 168) + 2LL) < 0
      || (v18 = v16[2].bLength) == 0
      || !*(_WORD *)&v17[2].bDescriptorType
      || !*(_QWORD *)(a3 + 176) && (unsigned __int8)(v18 - 1) <= 1u )
    {
      v19 = *(unsigned __int16 *)&v8[2].bDescriptorType;
      if ( (unsigned __int16)v19 > 0x1001u )
      {
        v25 = v19 - 4098;
        if ( v25 )
        {
          v26 = v25 - 4095;
          if ( v26 )
          {
            v27 = v26 - 2;
            if ( v27 )
            {
              if ( v27 != 252 )
              {
                return (unsigned int)-1073741198;
              }
              v24 = (GUID)KSDATAFORMAT_SUBTYPE_WMA_SPDIF;
            }
            else
            {
              v24 = (GUID)KSDATAFORMAT_SUBTYPE_DOLBY_MP3_SPDIF;
            }
          }
          else
          {
            v24 = (GUID)KSDATAFORMAT_SUBTYPE_DOLBY_AC3_SPDIF;
          }
        }
        else
        {
          v24 = KSDATAFORMAT_SUBTYPE_AC3_AUDIO;
        }
      }
      else if ( (_WORD)v19 == 4097 )
      {
        v24 = (GUID)KSDATAFORMAT_SUBTYPE_MPEG;
      }
      else
      {
        v20 = v19 - 1;
        if ( v20 && (v21 = v20 - 1) != 0 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 == 1 )
              {
                v24 = (GUID)KSDATAFORMAT_SUBTYPE_MULAW;
                goto LABEL_39;
              }
              return (unsigned int)-1073741198;
            }
            v24 = (GUID)KSDATAFORMAT_SUBTYPE_ALAW;
          }
          else
          {
            v24 = KSDATAFORMAT_SUBTYPE_IEEE_FLOAT;
          }
        }
        else
        {
          v24 = KSDATAFORMAT_SUBTYPE_PCM;
        }
      }
LABEL_39:
      *(_QWORD *)a3 = 88LL;
      *(GUID *)(a3 + 32) = v24;
      *(_QWORD *)(a3 + 8) = 0LL;
      *(GUID *)(a3 + 48) = KSDATAFORMAT_SPECIFIER_WAVEFORMATEX;
      *(GUID *)(a3 + 16) = KSDATAFORMAT_TYPE_AUDIO;
      v28 = (unsigned __int64)a1 + a1->wTotalLength;
      v29 = *(_WORD *)&v8[2].bDescriptorType & 0xF000;
      if ( v29 )
      {
        if ( v29 == 4096 )
        {
          *(_QWORD *)(a3 + 64) = 6LL;
          *(_DWORD *)(a3 + 72) = 0;
          v30 = IsAudioStreamValid((__int64)p_bLength, *p_bLength, 9uLL, *(_WORD *)&v8[2].bDescriptorType & 0xF000, v28);
          v31 = p_bLength[8];
          v32 = (unsigned __int64)(p_bLength + 9);
          goto LABEL_46;
        }
        if ( v29 != 0x2000 )
        {
          goto LABEL_47;
        }
        *(_DWORD *)(a3 + 64) = 2;
        *(_DWORD *)(a3 + 68) = 16;
        *(_DWORD *)(a3 + 72) = 16;
      }
      else
      {
        *(_DWORD *)(a3 + 64) = p_bLength[4];
        *(_DWORD *)(a3 + 68) = 8 * p_bLength[5];
        *(_DWORD *)(a3 + 72) = 8 * p_bLength[5];
        *(_BYTE *)(a3 + 187) = p_bLength[5];
      }
      v30 = IsAudioStreamValid((__int64)p_bLength, *p_bLength, 8uLL, *(_WORD *)&v8[2].bDescriptorType & 0xF000, v28);
      v31 = p_bLength[7];
      v32 = (unsigned __int64)(p_bLength + 8);
LABEL_46:
      v33 = v32 & -(__int64)v30;
      if ( v33 )
      {
        v35 = *(unsigned __int8 *)(v32 & -(__int64)v30) | (*(unsigned __int16 *)((v32 & -(__int64)v30) + 1) << 8);
        *(_DWORD *)(a3 + 76) = v35;
        *(_DWORD *)(a3 + 80) = v35;
        *(_DWORD *)(a3 + 108) = v31;
        if ( v31 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v31, 'AbxE');
          *(_QWORD *)(a3 + 120) = Pool2;
          if ( Pool2 )
          {
            v37 = 1;
            for ( *Pool2 = *(_DWORD *)(a3 + 76); v37 < v31; ++v37 )
            {
              v38 = *(unsigned __int8 *)(v37 + v33 + 2LL * v37) | (*(unsigned __int16 *)(v37 + v33 + 2LL * v37 + 1) << 8);
              *(_DWORD *)(*(_QWORD *)(a3 + 120) + 4LL * v37) = v38;
              if ( v38 < *(_DWORD *)(a3 + 76) )
              {
                *(_DWORD *)(a3 + 76) = v38;
              }
              if ( v38 > *(_DWORD *)(a3 + 80) )
              {
                *(_DWORD *)(a3 + 80) = v38;
              }
            }
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
        else
        {
          *(_DWORD *)(a3 + 80) = *(unsigned __int8 *)(v33 + 3) | (*(unsigned __int16 *)(v33 + 4) << 8);
        }
        return v6;
      }
LABEL_47:
      v39[0] = 53956414;
      v39[1] = 1;
      v39[2] = -1073741668;
      RtlLogUnexpectedCodepath((__int64)v39);
      return 3221225628LL;
    }
  }
  return (unsigned int)-1073741438;
}
