/*
 * XREFs of XilCoreDeviceSlot_SetDeviceContext
 * Callers:
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qdi
 *     XilCoreUsbDevice_GetDeviceContextBufferLA
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilUsbDevice_GetDeviceContextBufferSize
 */

__int64 __fastcall XilCoreDeviceSlot_SetDeviceContext(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 DeviceContextBufferLA)
{
  __int64 v5; // rbp
  void *DeviceContextBufferVA; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int DeviceContextBufferSize; // eax
  unsigned int v13; // edi
  __int64 v14; // r12
  size_t v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r8
  __int64 v18; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+28h] [rbp-40h]

  v5 = a3;
  DeviceContextBufferVA = (void *)XilCoreUsbDevice_GetDeviceContextBufferVA(a2 + (*(_BYTE *)(a2 + 665) != 0
                                                                                ? 624LL
                                                                                : 616LL));
  DeviceContextBufferSize = XilUsbDevice_GetDeviceContextBufferSize(v9, v9, v10, v11);
  v13 = 0;
  v14 = a1[7];
  v15 = DeviceContextBufferSize;
  v16 = *(_QWORD *)(a1[3] + 16LL);
  if ( !DeviceContextBufferLA )
  {
    DeviceContextBufferLA = XilCoreUsbDevice_GetDeviceContextBufferLA(a2 + (*(_BYTE *)(a2 + 665) != 0 ? 624LL : 616LL));
  }
  memset(DeviceContextBufferVA, 0, v15);
  if ( *(_QWORD *)(v14 + 8 * v5) || *(_QWORD *)(v16 + 8 * v5) )
  {
    v13 = -1073741790;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = v5;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(a1[1] + 72LL),
        2u,
        0xAu,
        0xCu,
        (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
        v21,
        *(_QWORD *)(v14 + 8 * v5));
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8 * v5) = a2;
    *(_QWORD *)(v16 + 8 * v5) = DeviceContextBufferLA;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdi(*(PVOID *)(a1[1] + 72LL), 0LL, v17, v18, MessageGuid);
    }
  }
  return v13;
}
