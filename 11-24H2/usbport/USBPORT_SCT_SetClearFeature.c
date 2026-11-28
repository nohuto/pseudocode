/*
 * XREFs of USBPORT_SCT_SetClearFeature @ 0x18003C050
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_SetClearFeature(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v9; // r10
  __int64 v11; // rcx
  char v12; // dl
  char v13; // r8
  char v14; // dl
  const EVENT_DESCRIPTOR *v15; // r9
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+78h] [rbp+18h] BYREF
  __int64 v20; // [rsp+80h] [rbp+20h] BYREF

  v20 = a3;
  v19 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1162240883;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
    v9 = v20;
  }
  v12 = *(_BYTE *)(v9 + 128);
  *(_WORD *)(v9 + 134) = 0;
  v13 = v12 ^ (v12 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 13))) & 0x60;
  *(_BYTE *)(v9 + 128) = v13;
  v14 = v13 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 12) << 7);
  *(_BYTE *)(v9 + 128) = v14;
  *(_BYTE *)(v9 + 128) = (v14 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 14) ^ v14) & 3) & 0xE3;
  *(_BYTE *)(v9 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 15);
  *(_DWORD *)(v20 + 36) = 0;
  *(_DWORD *)(v20 + 32) |= 2u;
  if ( *(char *)(v9 + 128) >= 0 )
    *(_DWORD *)(v20 + 32) &= ~1u;
  else
    *(_DWORD *)(v20 + 32) |= 1u;
  switch ( *(_WORD *)(v20 + 2) )
  {
    case 0xD:
      goto LABEL_21;
    case 0xE:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
      goto LABEL_22;
    case 0xF:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      goto LABEL_22;
    case 0x10:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
      goto LABEL_22;
    case 0x11:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
      goto LABEL_22;
    case 0x12:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
      goto LABEL_22;
    case 0x22:
      v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
      goto LABEL_22;
  }
  if ( *(_WORD *)(v20 + 2) != 35 )
  {
LABEL_21:
    v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
    goto LABEL_22;
  }
  v15 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
LABEL_22:
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v15, a7, (__int64)&v19, v17, (__int64)&v20, v18, v20, 136);
  USBPORT_Core_QueueTransferUrb(v20);
  return 259LL;
}
