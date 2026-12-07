/*
 * XREFs of Etw_DeviceRundown
 * Callers:
 *     Etw_DeviceListRundown
 * Callees:
 *     __security_check_cookie
 *     Etw_EndpointListRundown
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 */

void __fastcall Etw_DeviceRundown(const GUID *a1, __int64 a2)
{
  char v2; // r11
  char v5; // r8
  char v6; // dl
  unsigned __int8 v7; // r9
  __int128 v8; // xmm1
  char v9; // cl
  __int128 *v10; // rax
  __int128 *v11; // rax
  int v12; // [rsp+68h] [rbp-F8h]
  __int128 v13; // [rsp+E0h] [rbp-80h] BYREF
  __int128 v14; // [rsp+F0h] [rbp-70h]
  __int128 v15; // [rsp+100h] [rbp-60h] BYREF
  __int128 v16; // [rsp+110h] [rbp-50h]

  v2 = *(_BYTE *)(a2 + 664);
  v15 = 0LL;
  v16 = 0LL;
  if ( !v2 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0LL;
    v9 = 0;
    v13 = 0LL;
LABEL_3:
    v14 = v8;
    goto LABEL_4;
  }
  v10 = *(__int128 **)(a2 + 688);
  v5 = *(_BYTE *)(a2 + 680);
  v6 = *(_BYTE *)(a2 + 681);
  v7 = *(_BYTE *)(a2 + 682);
  if ( v10 )
  {
    v15 = *v10;
    v16 = v10[1];
  }
  v11 = *(__int128 **)(a2 + 704);
  v9 = *(_BYTE *)(a2 + 696);
  v13 = 0LL;
  v14 = 0LL;
  if ( v11 )
  {
    v13 = *v11;
    v8 = v11[1];
    goto LABEL_3;
  }
LABEL_4:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
  {
    McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer(
      v7,
      &USBXHCI_ETW_EVENT_RUNDOWN_DEVICE_INFORMATION_V3,
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      *(_QWORD *)(a2 + 24),
      *(_QWORD *)a2,
      *(_DWORD *)(a2 + 20),
      *(_DWORD *)(a2 + 36),
      a2 + 44,
      *(_BYTE *)(a2 + 143),
      *(_BYTE *)(a2 + 144) != 0,
      *(_DWORD *)(a2 + 148),
      *(_DWORD *)(a2 + 152),
      v12,
      a2 + 124,
      v2,
      *(_BYTE *)(a2 + 665),
      *(_BYTE *)(a2 + 666),
      *(_BYTE *)(a2 + 578),
      *(_BYTE *)(a2 + 579),
      *(_BYTE *)(a2 + 580),
      *(_DWORD *)(a2 + 584),
      v5,
      v6,
      v7,
      v9,
      (__int64)&v15,
      (__int64)&v13);
  }
  Etw_EndpointListRundown(a1, a2);
}
