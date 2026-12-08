/*
 * XREFs of USBParseGetAudioStreamingDataranges
 * Callers:
 *     USBParseGetDatarangesAndModes
 * Callees:
 *     IsSupportedFormat
 *     IsZeroBWInterface
 *     memset
 *     USBHwSelectStreamingAudioInterface
 *     USBParseConvertInterfaceToDataRange
 *     USBParseGetNextAudioInterface
 */

__int64 __fastcall USBParseGetAudioStreamingDataranges(
        __int64 a1,
        struct _USB_CONFIGURATION_DESCRIPTOR *a2,
        LONG a3,
        __int64 *a4,
        __int64 a5)
{
  PUSB_INTERFACE_DESCRIPTOR i; // rax
  unsigned __int8 *p_bLength; // r14
  int v12; // edi
  PUSB_INTERFACE_DESCRIPTOR j; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 (__fastcall **v16)(PVOID *); // rax
  __int64 v17; // rdx
  unsigned __int8 *v18; // rbp
  struct _KSPIN v20; // [rsp+40h] [rbp-178h] BYREF
  _QWORD v21[29]; // [rsp+D0h] [rbp-E8h] BYREF

  for ( i = USBD_ParseConfigurationDescriptorEx(a2, a2, a3, -1, 1, 2, -1);
        ;
        i = USBParseGetNextAudioInterface(a2, p_bLength) )
  {
    p_bLength = &i->bLength;
    if ( !i || IsZeroBWInterface(a2, &i->bLength) )
    {
      break;
    }
  }
  if ( p_bLength )
  {
    memset(&v20, 0, sizeof(v20));
    memset(v21, 0, 0xB0uLL);
    v21[2] = a1;
    v20.Context = v21;
    v12 = USBHwSelectStreamingAudioInterface(&v20, p_bLength);
  }
  else
  {
    v12 = -1073741438;
  }
  for ( j = USBD_ParseConfigurationDescriptorEx(a2, a2, a3, -1, 1, 2, -1); ; j = USBParseGetNextAudioInterface(a2, v18) )
  {
    v18 = &j->bLength;
    if ( !j || v12 < 0 )
    {
      break;
    }
    if ( IsZeroBWInterface(a2, &j->bLength) )
    {
      continue;
    }
    if ( !IsSupportedFormat(a2, v18, v14) )
    {
      continue;
    }
    *(_QWORD *)(a5 + 144) = p_bLength;
    v12 = USBParseConvertInterfaceToDataRange(a2, v18, a5);
    if ( v12 < 0 )
    {
      continue;
    }
    v15 = *(_DWORD *)(a5 + 216) & 0xF000;
    if ( !v15 )
    {
      if ( *(char *)(*(_QWORD *)(a5 + 168) + 2LL) < 0 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
        *(_QWORD *)(a5 + 128) = &USBCapturePinDispatch;
        *(_DWORD *)(a5 + 112) = *(_DWORD *)(v17 + 208) * (12 * *(_DWORD *)(a5 + 220) + 144) + 2800;
        goto LABEL_23;
      }
      v16 = &USBType1PinDispatch;
      goto LABEL_21;
    }
    if ( v15 != 4096 )
    {
      if ( v15 != 0x2000 )
      {
        goto LABEL_23;
      }
      v16 = &USBType3PinDispatch;
LABEL_21:
      *(_DWORD *)(a5 + 112) = 1008;
      goto LABEL_22;
    }
    v16 = (__int64 (__fastcall **)(PVOID *))USBType2PinDispatch;
    *(_DWORD *)(a5 + 112) = 920;
LABEL_22:
    *(_QWORD *)(a5 + 128) = v16;
LABEL_23:
    if ( *(_DWORD *)(a5 + 108) )
    {
      v12 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), *(PVOID *)(a5 + 120), ExFreePool);
      if ( v12 < 0 )
      {
        ExFreePool(*(PVOID *)(a5 + 120));
      }
    }
    if ( a4 )
    {
      *a4 = a5;
      *(_DWORD *)(a5 + 4) |= 2u;
      a4[1] = (__int64)&unk_1400283A8;
      a4 += 2;
      a5 += 232LL;
    }
  }
  return (unsigned int)v12;
}
