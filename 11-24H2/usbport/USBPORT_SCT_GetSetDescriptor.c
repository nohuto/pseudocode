/*
 * XREFs of USBPORT_SCT_GetSetDescriptor @ 0x18000D5C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_GetSetDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  char v11; // dl
  char v12; // r8
  char v13; // dl
  void *v14; // r9
  __int64 v16; // rcx
  __int64 v17; // [rsp+78h] [rbp+18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h]

  v18 = a3;
  v17 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v16 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v16 = 1162113895;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v18;
    v8 = v18;
  }
  v11 = *(_BYTE *)(v8 + 128);
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  *(_BYTE *)(v8 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 15);
  v12 = v11 ^ (v11 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 13))) & 0x60;
  *(_BYTE *)(v8 + 128) = v12;
  v13 = v12 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 12) << 7);
  *(_BYTE *)(v8 + 128) = v13;
  *(_BYTE *)(v8 + 128) = (v13 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 14) ^ v13) & 3) & 0xE3;
  *(_DWORD *)(v18 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v18 + 32) &= ~1u;
  else
    *(_DWORD *)(v18 + 32) |= 1u;
  switch ( *(_WORD *)(v18 + 2) )
  {
    case 0xB:
      goto LABEL_6;
    case 0xC:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_DEVICE;
      goto LABEL_7;
    case 0x24:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_ENDPOINT;
      goto LABEL_7;
    case 0x25:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_ENDPOINT;
      goto LABEL_7;
    case 0x28:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_INTERFACE;
      goto LABEL_7;
  }
  if ( *(_WORD *)(v18 + 2) != 41 )
LABEL_6:
    v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_DEVICE;
  else
    v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_INTERFACE;
LABEL_7:
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v14, a7, &v17);
  USBPORT_Core_QueueTransferUrb(v18);
  return 259LL;
}
