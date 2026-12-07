/*
 * XREFs of UsbDevice_GetEndpointState
 * Callers:
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 *     UsbDevice_DeviceResetCompletion
 * Callees:
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 */

__int64 __fastcall UsbDevice_GetEndpointState(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v4; // rcx
  __int64 DeviceContextBufferVA; // rax
  __int64 v6; // r8
  char v7; // dl
  __int64 v8; // r8
  __int64 v10; // r8
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v11 = 0;
  v4 = *(_QWORD *)(v2 + 136);
  if ( *(_BYTE *)(v4 + 80)
    && ((v10 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 8LL), *(_BYTE *)(a1 + 664)) && *(_DWORD *)(v10 + 1176) == 2
     || *(_DWORD *)(v10 + 1176) == 1) )
  {
    XilDeviceSlot_SendQueryEndpointContextInfoRequest((__int64 *)(v4 + 16), a1, a2, &v11, 0LL);
    return v11;
  }
  else
  {
    DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a1 + (*(_BYTE *)(a1 + 665) != 0 ? 624LL : 616LL));
    if ( (v7 & 4) != 0 )
    {
      v8 = (v6 << 6) + 64;
    }
    else
    {
      v8 = 32 * v6 + 32;
    }
    return *(_DWORD *)(v8 + DeviceContextBufferVA) & 7;
  }
}
