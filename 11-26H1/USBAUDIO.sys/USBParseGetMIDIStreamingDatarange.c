/*
 * XREFs of USBParseGetMIDIStreamingDatarange
 * Callers:
 *     USBParseGetDatarangesAndModes
 * Callees:
 *     USBHwAllocateAndBag
 *     USBHwSelectStreamingMIDIInterface
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetMIDIStreamingEndpointDescriptor
 */

__int64 __fastcall USBParseGetMIDIStreamingDatarange(
        __int64 a1,
        struct _USB_CONFIGURATION_DESCRIPTOR *a2,
        int a3,
        LONG a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v8; // r14
  int v10; // edi
  PUSB_INTERFACE_DESCRIPTOR v11; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rbx
  _QWORD *i; // rax
  __int64 v15; // r15
  _QWORD *v16; // rax
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rcx
  __int64 j; // rdi
  unsigned __int8 *v19; // r8
  __int64 v20; // rbp
  __int64 MIDIStreamingEndpointDescriptor; // rax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v25; // rdx
  int v26; // eax
  _QWORD *v27; // rax
  int v28; // eax
  bool v29; // zf
  __int64 (__fastcall **v30)(); // rax
  _QWORD *v31; // [rsp+90h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v10 = -1073741438;
  v11 = USBD_ParseConfigurationDescriptorEx(a2, a2, a4, -1, 1, 3, -1);
  if ( !v11 )
  {
    return (unsigned int)v10;
  }
  v12 = (_QWORD *)(v8 + 192);
  v13 = (_QWORD *)*v12;
  v31 = v13;
  for ( i = v13; ; v31 = i )
  {
    v15 = a6;
    if ( i == v12 )
    {
      break;
    }
    if ( v11 == (PUSB_INTERFACE_DESCRIPTOR)i[3] )
    {
      *(_QWORD *)(a6 + 200) = v13;
      v10 = 0;
      goto LABEL_16;
    }
    i = (_QWORD *)*v13;
    v13 = i;
  }
  v10 = USBHwAllocateAndBag(
          (PVOID *)&v31,
          8 * (unsigned int)v11->bNumEndpoints + 56,
          POOL_FLAG_NON_PAGED,
          *(void **)(a1 + 8));
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v16 = (_QWORD *)*v12;
  if ( *(_QWORD **)(*v12 + 8LL) != v12 )
  {
    __fastfail(3u);
  }
  v13 = v31;
  *v31 = v16;
  v13[1] = v12;
  v16[1] = v13;
  *v12 = v13;
  v13[3] = v11;
  v13[6] = v13 + 7;
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                (unsigned __int16 *)&a2->bLength,
                                (char *)v11,
                                36,
                                7uLL);
  if ( DescriptorInConfiguration )
  {
    for ( j = 0LL; (unsigned int)j < v11->bNumEndpoints; DescriptorInConfiguration = (PUSB_COMMON_DESCRIPTOR)&v19[*v19] )
    {
      *(_QWORD *)(v13[6] + 8 * j) = USBParseFindDescriptorInConfiguration(
                                      (unsigned __int16 *)&a2->bLength,
                                      (char *)DescriptorInConfiguration,
                                      5,
                                      7uLL);
      v19 = *(unsigned __int8 **)(v13[6] + 8 * j);
      if ( !v19 )
      {
        break;
      }
      j = (unsigned int)(j + 1);
    }
    if ( (_DWORD)j != v11->bNumEndpoints )
    {
      return (unsigned int)-1073741438;
    }
    v10 = USBHwSelectStreamingMIDIInterface(a1, (__int64)v13, 1);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
  }
LABEL_16:
  v20 = 0LL;
  if ( !v11->bNumEndpoints )
  {
    return (unsigned int)-1073741438;
  }
  while ( 1 )
  {
    MIDIStreamingEndpointDescriptor = USBParseGetMIDIStreamingEndpointDescriptor(
                                        (unsigned __int16 *)&a2->bLength,
                                        (__int64)v13,
                                        v20);
    if ( !MIDIStreamingEndpointDescriptor )
    {
      goto LABEL_22;
    }
    v22 = *(unsigned __int8 *)(MIDIStreamingEndpointDescriptor + 3);
    v23 = 0LL;
    if ( (_BYTE)v22 )
    {
      break;
    }
LABEL_21:
    if ( (unsigned int)v23 < v22 )
    {
      goto LABEL_25;
    }
LABEL_22:
    v20 = (unsigned int)(v20 + 1);
    if ( (unsigned int)v20 >= v11->bNumEndpoints )
    {
      return (unsigned int)-1073741438;
    }
  }
  while ( a3 != *(unsigned __int8 *)(MIDIStreamingEndpointDescriptor + v23 + 4) )
  {
    v23 = (unsigned int)(v23 + 1);
    if ( (unsigned int)v23 >= v22 )
    {
      goto LABEL_21;
    }
  }
LABEL_25:
  *(_DWORD *)(v15 + 212) = v23;
  *(_DWORD *)(v15 + 208) = a3;
  *(_QWORD *)(v15 + 136) = v11;
  v25 = *(_QWORD *)(v13[6] + 8 * v20);
  *(_QWORD *)(v15 + 168) = v25;
  *(_QWORD *)(v15 + 200) = v13;
  v26 = *(char *)(v25 + 2);
  *(_OWORD *)v15 = MIDIStreamingPinDataFormat;
  *(_OWORD *)(v15 + 16) = xmmword_1400215F0;
  *(_DWORD *)(v15 + 96) = ((v26 >> 31) & 8) + 8;
  v27 = a5;
  *(_OWORD *)(v15 + 32) = xmmword_140021600;
  *(_OWORD *)(v15 + 48) = xmmword_140021610;
  *(_OWORD *)(v15 + 64) = xmmword_140021620;
  *(_OWORD *)(v15 + 80) = xmmword_140021630;
  *v27 = v15;
  v28 = 32864;
  v29 = *(_DWORD *)(v15 + 96) == 16;
  if ( *(_DWORD *)(v15 + 96) != 16 )
  {
    v28 = 88;
  }
  *(_DWORD *)(v15 + 112) = v28;
  v30 = USBMidiInPinDispatch;
  if ( !v29 )
  {
    v30 = USBMidiOutPinDispatch;
  }
  *(_QWORD *)(v15 + 128) = v30;
  return (unsigned int)v10;
}
