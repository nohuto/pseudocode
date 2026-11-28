/*
 * XREFs of USBPORT_GetMSFeatureDescriptor @ 0x18003B980
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_GetMSFeatureDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v10; // rcx
  char v11; // dl
  char v12; // r8
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+78h] [rbp+18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v10 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v10 = 1145466215;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = v17;
    v8 = v17;
  }
  v11 = *(_BYTE *)(v8 + 128);
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  v12 = v11 ^ (v11 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v17 + 2) + 13))) & 0x60;
  *(_BYTE *)(v8 + 128) = v12;
  *(_BYTE *)(v8 + 128) = v12 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v17 + 2) + 12) << 7);
  *(_DWORD *)(v17 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v17 + 32) &= ~1u;
  else
    *(_DWORD *)(v17 + 32) |= 1u;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    a6,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
    a7,
    (__int64)&v16,
    v14,
    (__int64)&v17,
    v15,
    v17,
    136);
  USBPORT_Core_QueueTransferUrb(v17);
  return 259LL;
}
