/*
 * XREFs of UsbDevice_SetDeviceDisabled
 * Callers:
 *     DeviceSlot_DisableAllDeviceSlots
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtDisable
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     Endpoint_Disable
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_dq
 *     XilCoreDeviceSlot_ClearDeviceContext
 *     XilDeviceSlot_SendClearDeviceContextRequest
 */

void __fastcall UsbDevice_SetDeviceDisabled(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  int v12; // edi
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0xCu,
      0x4Cu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_QWORD *)a1);
  }
  LOBYTE(a2) = 1;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL);
  Endpoint_Disable(*(_QWORD *)(a1 + 184), a2);
  v5 = (_QWORD *)(a1 + 192);
  v6 = 30LL;
  do
  {
    if ( *v5 )
    {
      LOBYTE(v4) = 1;
      Endpoint_Disable(*v5, v4);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = *(unsigned __int8 *)(a1 + 143);
  if ( *(_BYTE *)(v3 + 80) )
  {
    XilDeviceSlot_SendClearDeviceContextRequest((__int64 *)(v3 + 16), a1);
    v14 = *(_QWORD *)(v3 + 88);
    if ( *(_BYTE *)(v14 + 80) )
    {
      v15 = *(_QWORD *)(v14 + 24);
    }
    else
    {
      v15 = *(_QWORD *)(v14 + 72);
    }
    *(_QWORD *)(v15 + 8 * v7) = 0LL;
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v3 + 88));
    XilCoreDeviceSlot_ClearDeviceContext(XilCoreDeviceSlotData, a1, v7);
  }
  v11 = *(_QWORD *)(a1 + 432);
  v12 = -(*(_BYTE *)(a1 + 440) != 0);
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_WORD *)(a1 + 142) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  v13 = ~v12 & 0xC0000001;
  if ( *(_QWORD *)(a1 + 448) )
  {
    v16 = 1LL;
    if ( *(int *)(a1 + 456) < 0 )
    {
      v16 = 2LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(a1, v16, v9, v10);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v11,
      v13);
  }
}
