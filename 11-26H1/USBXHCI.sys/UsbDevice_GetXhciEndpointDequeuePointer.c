/*
 * XREFs of UsbDevice_GetXhciEndpointDequeuePointer
 * Callers:
 *     Endpoint_OnCancelStopCompletion
 * Callees:
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 */

__int64 __fastcall UsbDevice_GetXhciEndpointDequeuePointer(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  __int64 DeviceContextBufferVA; // rax
  __int64 v6; // r8
  char v7; // dl
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v11 = 0LL;
  v4 = *(_QWORD *)(v2 + 136);
  if ( *(_BYTE *)(v4 + 80)
    && ((v10 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 8LL), *(_BYTE *)(a1 + 664)) && *(_DWORD *)(v10 + 1176) == 2
     || *(_DWORD *)(v10 + 1176) == 1) )
  {
    XilDeviceSlot_SendQueryEndpointContextInfoRequest((__int64 *)(v4 + 16), a1, a2, 0LL, &v11);
    return v11;
  }
  else
  {
    DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a1 + (*(_BYTE *)(a1 + 665) != 0 ? 624LL : 616LL));
    if ( (v7 & 4) != 0 )
    {
      v8 = (v6 << 6) + 72;
    }
    else
    {
      v8 = 32 * v6 + 40;
    }
    return *(_QWORD *)(v8 + DeviceContextBufferVA);
  }
}
