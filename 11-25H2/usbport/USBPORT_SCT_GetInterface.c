/*
 * XREFs of USBPORT_SCT_GetInterface @ 0x18003BD30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_GetInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  char v9; // r9
  char v10; // r8
  char v11; // dl
  char v12; // r8
  char v13; // r8
  __int64 v14; // r8
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+78h] [rbp+18h] BYREF
  __int64 v19; // [rsp+80h] [rbp+20h] BYREF

  v19 = a3;
  v18 = a2;
  v9 = *(_BYTE *)(a3 + 128);
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v10 = v9 ^ (v9 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v10;
  v11 = v10 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v11;
  v12 = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 14) ^ v11;
  *(_WORD *)(a3 + 130) = 0;
  v13 = (v11 ^ v12 & 3) & 0xE3;
  *(_BYTE *)(a3 + 128) = v13;
  *(_WORD *)(a3 + 132) = *(_WORD *)(v19 + 132);
  *(_WORD *)(a3 + 134) = *(_WORD *)(v19 + 36);
  if ( v13 >= 0 )
    *(_DWORD *)(v19 + 32) &= ~1u;
  else
    *(_DWORD *)(v19 + 32) |= 1u;
  v14 = a6;
  *(_DWORD *)(v19 + 32) |= 2u;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v14,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_INTERFACE,
    a7,
    (__int64)&v18,
    v16,
    (__int64)&v19,
    v17,
    v19,
    136);
  USBPORT_Core_QueueTransferUrb(v19);
  return 259LL;
}
