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
  void *DeviceContextBufferVA; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int DeviceContextBufferSize; // eax
  __int64 v13; // r15
  size_t v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // edi
  int MessageGuid; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+28h] [rbp-50h]

  v5 = a3;
  DeviceContextBufferVA = (void *)XilCoreUsbDevice_GetDeviceContextBufferVA(a2 + (*(_BYTE *)(a2 + 665) != 0
                                                                                ? 624LL
                                                                                : 616LL));
  DeviceContextBufferSize = XilUsbDevice_GetDeviceContextBufferSize(v9, v9, v10, v11);
  v13 = a1[7];
  v14 = DeviceContextBufferSize;
  v15 = *(_QWORD *)(a1[3] + 16LL);
  if ( !DeviceContextBufferLA )
  {
    DeviceContextBufferLA = XilCoreUsbDevice_GetDeviceContextBufferLA(a2 + (*(_BYTE *)(a2 + 665) != 0 ? 624LL : 616LL));
  }
  memset(DeviceContextBufferVA, 0, v14);
  if ( *(_QWORD *)(v13 + 8 * v5) || *(_QWORD *)(v15 + 8 * v5) )
  {
    v18 = -1073741790;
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
        *(_QWORD *)(v13 + 8 * v5));
    }
  }
  else
  {
    *(_QWORD *)(v13 + 8 * v5) = a2;
    *(_QWORD *)(v15 + 8 * v5) = DeviceContextBufferLA;
    v18 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdi(*(PVOID *)(a1[1] + 72LL), 0LL, v16, v17, MessageGuid);
    }
  }
  return v18;
}
