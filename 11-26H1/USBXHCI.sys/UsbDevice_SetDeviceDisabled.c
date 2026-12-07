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

void __fastcall UsbDevice_SetDeviceDisabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  bool v14; // cf
  unsigned int v15; // ebx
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
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL);
  Endpoint_Disable(*(_QWORD *)(a1 + 184), a2, a3);
  for ( i = 2LL; i != 32; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8 * i + 176);
    if ( v8 )
    {
      LOBYTE(v5) = 1;
      Endpoint_Disable(v8, v5, v6);
      *(_QWORD *)(a1 + 8 * i + 176) = 0LL;
    }
  }
  v9 = *(unsigned __int8 *)(a1 + 143);
  if ( *(_BYTE *)(v4 + 80) )
  {
    XilDeviceSlot_SendClearDeviceContextRequest((__int64 *)(v4 + 16), a1);
    *(_QWORD *)(*(_QWORD *)((-(__int64)(*(_BYTE *)(*(_QWORD *)(v4 + 88) + 80LL) != 0) & 0xFFFFFFFFFFFFFFD0uLL)
                          + *(_QWORD *)(v4 + 88)
                          + 72)
              + 8 * v9) = 0LL;
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v4 + 88));
    XilCoreDeviceSlot_ClearDeviceContext(XilCoreDeviceSlotData, a1, v9);
  }
  v13 = *(_QWORD *)(a1 + 432);
  v14 = *(_BYTE *)(a1 + 440) != 0;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_WORD *)(a1 + 142) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  v15 = v14 ? 0 : 0xC0000001;
  if ( *(_QWORD *)(a1 + 448) )
  {
    v16 = 1LL;
    if ( *(int *)(a1 + 456) < 0 )
    {
      v16 = 2LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(a1, v16, v11, v12);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v13,
      v15);
  }
}
