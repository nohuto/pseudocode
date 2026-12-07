/*
 * XREFs of UsbDevice_DisableCompletion
 * Callers:
 *     UsbDevice_DisableCompletionReturnFailure
 *     UsbDevice_DisableCompletionReturnSuccess
 *     UsbDevice_OnResetDisableCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     Endpoint_Disable
 *     memset
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqL
 *     XilCoreDeviceSlot_ClearDeviceContext
 *     XilDeviceSlot_SendClearDeviceContextRequest
 */

void __fastcall UsbDevice_DisableCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  int v4; // r15d
  char v6; // cl
  char v7; // r14
  __int64 v8; // rbp
  __int64 i; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v3 = *(__int64 **)(a1 + 48);
  v4 = a3;
  if ( (_DWORD)a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v3[1] + 72),
        4u,
        0xCu,
        0x49u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *((unsigned __int8 *)v3 + 143),
        *v3);
    }
    UsbDevice_SetDeviceDisabled((__int64)v3, a2, a3);
    goto LABEL_19;
  }
  v6 = *(_BYTE *)(a1 + 60);
  if ( v6 != 1 && v6 != 11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqL(*(PVOID *)(v3[1] + 72), 2u, a3, 0x4Bu, MessageGuid);
    }
    Controller_HwVerifierBreakIfEnabled(
      v3[1],
      *v3,
      0LL,
      0x100000LL,
      "Disable Slot Command failed",
      (_OWORD *)(a1 + 24),
      0LL);
    Controller_ReportFatalError(v3[1], 2u, 4120, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
    v7 = 0;
    v13 = 3221225473LL;
    goto LABEL_20;
  }
  v7 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v3[1] + 72),
      4u,
      0xCu,
      0x4Au,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v3);
  }
  v8 = *(_QWORD *)(v3[1] + 136);
  if ( v4 != 2 )
  {
    LOBYTE(a2) = 1;
    Endpoint_Disable(v3[23], a2, a3);
  }
  for ( i = 2LL; i != 32; ++i )
  {
    v10 = v3[i + 22];
    if ( v10 )
    {
      LOBYTE(a2) = 1;
      Endpoint_Disable(v10, a2, a3);
      v3[i + 22] = 0LL;
    }
  }
  v11 = *((unsigned __int8 *)v3 + 143);
  if ( *(_BYTE *)(v8 + 80) )
  {
    XilDeviceSlot_SendClearDeviceContextRequest((__int64 *)(v8 + 16), (__int64)v3);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 88)
                          + (-(__int64)(*(_BYTE *)(*(_QWORD *)(v8 + 88) + 80LL) != 0) & 0xFFFFFFFFFFFFFFD0uLL)
                          + 72)
              + 8 * v11) = 0LL;
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v8 + 88));
    XilCoreDeviceSlot_ClearDeviceContext(XilCoreDeviceSlotData, (__int64)v3, v11);
  }
  *((_WORD *)v3 + 71) = 0;
  v13 = 0LL;
  v3[21] = 0LL;
  if ( v4 == 2 )
  {
    memset(v3 + 58, 0, 0x60uLL);
    v14 = v3[1];
    v3[63] = (__int64)UsbDevice_EnableCompletion;
    v3[64] = (__int64)v3;
    *((_DWORD *)v3 + 125) = 9216;
    v3[67] = 0LL;
    v3[68] = 0LL;
    v3[69] = 0LL;
    Command_SendCommand(*(_QWORD *)(v14 + 144), (__int64)(v3 + 58));
    return;
  }
LABEL_20:
  if ( v4 == 1 )
  {
    v13 = 3221225473LL;
  }
  if ( v7 )
  {
    v15 = v3[54];
    v3[54] = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v15,
      v13);
  }
}
