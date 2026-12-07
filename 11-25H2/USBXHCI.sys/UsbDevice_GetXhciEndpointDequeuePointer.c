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
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rdx
  char v5; // al
  __int64 DeviceContextBufferVA; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v11 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 136) + 88LL) + 8LL);
  if ( *(_BYTE *)(*(_QWORD *)(v2 + 136) + 80LL)
    && (*(_BYTE *)(a1 + 664) && *(_DWORD *)(v3 + 1176) == 2 || *(_DWORD *)(v3 + 1176) == 1) )
  {
    XilDeviceSlot_SendQueryEndpointContextInfoRequest((__int64 *)(*(_QWORD *)(v2 + 136) + 16LL), a1, a2, 0LL, &v11);
    return v11;
  }
  else
  {
    v4 = (unsigned int)(a2 - 1);
    v5 = *(_BYTE *)(a1 + 665);
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 88) + 104LL) & 4) != 0 )
    {
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a1 + (v5 != 0 ? 624LL : 616LL), v4);
      v8 = (v10 << 6) + 72;
    }
    else
    {
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a1 + (v5 != 0 ? 624LL : 616LL), v4);
      v8 = 32 * v7 + 40;
    }
    return *(_QWORD *)(v8 + DeviceContextBufferVA);
  }
}
