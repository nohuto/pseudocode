/*
 * XREFs of Controller_InternalReset
 * Callers:
 *     Controller_InitiateBootRecovery
 *     Controller_InitiateRecovery
 *     Controller_UcxEvtReset
 * Callees:
 *     _guard_dispatch_icall
 *     Command_ControllerResetPostReset
 *     Command_ControllerResetPostResetSuccess
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalErrorEx
 *     Controller_Start
 *     DeviceSlot_ControllerResetPostReset
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     ESM_AddEsmEvent
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_Initialize
 *     Interrupter_InterruptEnable
 *     Interrupter_InterrupterRegisterIntialize
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

int __fastcall Controller_InternalReset(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned int i; // esi
  __int64 v8; // rbp
  __int64 j; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // esi
  int v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rbx
  unsigned int k; // ebp
  __int64 v17; // rcx
  int v18; // edx
  int v19; // eax
  int result; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v24[8]; // [rsp+28h] [rbp-60h]
  char v25[8]; // [rsp+28h] [rbp-60h]

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_START, a3, *(_QWORD *)(a1 + 8));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xDBu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 816)) != 1 && !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 804), 1u);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1428), 0, 1)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1424), 0, 0) )
  {
    ++*(_DWORD *)(a1 + 876);
    ++*(_DWORD *)(a1 + 1008);
    *(_BYTE *)(a1 + 872) = 1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 808), 1u);
  }
  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 760),
    a3);
  v4 = *(_QWORD *)(a1 + 144);
  DynamicLock_Acquire(*(_QWORD *)(v4 + 112));
  v5 = *(_QWORD *)(v4 + 112);
  *(_DWORD *)(v4 + 36) = 3;
  *(_BYTE *)(v4 + 121) = 0;
  DynamicLock_Release(v5);
  v6 = *(_QWORD *)(a1 + 136);
  for ( i = 1; i <= *(_DWORD *)(v6 + 96); ++i )
  {
    v8 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(v6) + 8LL * i);
    if ( v8 )
    {
      for ( j = 1LL; j != 32; ++j )
      {
        v10 = *(_QWORD *)(v8 + 8 * j + 176);
        if ( v10 )
        {
          ESM_AddEsmEvent(v10, 15);
        }
      }
    }
  }
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  v11 = (int)Register_ControllerStop(*(_QWORD *)(a1 + 88));
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  if ( (int)v11 >= 0 )
  {
    v13 = Register_ControllerReset(*(_QWORD *)(a1 + 88), 1);
    v12 = v13;
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDDu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v13);
    }
  }
  else
  {
    v12 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDCu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v11);
    }
    Controller_DisableController(a1);
  }
  Command_ControllerResetPostReset(*(_QWORD *)(a1 + 144));
  v14 = *(_QWORD **)(a1 + 120);
  if ( v14 )
  {
    CommonBuffer_FlushWorkItems(v14);
  }
  DeviceSlot_ControllerResetPostReset(*(_QWORD *)(a1 + 136));
  RootHub_D0Entry(*(_QWORD *)(a1 + 152));
  if ( (int)v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v24 = v11;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDEu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v24);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      8LL,
      "During controller reset recovery, controller stop timed out",
      0LL,
      0LL);
    Controller_ReportFatalErrorEx(a1, 4LL, 4107LL, 0LL, v11, 0LL, 0LL, 0LL);
LABEL_45:
    Command_FailAllCommands(*(_QWORD *)(a1 + 144));
    result = ((__int64 (__fastcall *)(__int64, _QWORD))qword_140070D00)(UcxDriverGlobals, *(_QWORD *)(a1 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v25 = v11;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(a1 + 72),
                 2u,
                 4u,
                 0xE2u,
                 (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                 *(_QWORD *)v25);
    }
    goto LABEL_49;
  }
  v15 = *(_QWORD *)(a1 + 128);
  if ( Controller_IsControllerAccessible(*(_QWORD *)(v15 + 8)) )
  {
    Interrupter_Initialize(v15);
    Interrupter_InterrupterRegisterIntialize(v15);
    for ( k = 0; k < *(_DWORD *)(v15 + 92); ++k )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 8LL * k);
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 112);
        *(_DWORD *)(v17 + 112) = v18 & 0xFFFFFFEF;
        if ( (v18 & 4) != 0 )
        {
          Interrupter_InterruptEnable(v17);
        }
      }
    }
  }
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v24 = v12;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDFu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v24);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      16LL,
      "During controller reset recovery, controller reset timed out",
      0LL,
      0LL);
    Controller_ReportFatalErrorEx(a1, 4LL, 4103LL, 0LL, v12, 0LL, 0LL, 0LL);
    LODWORD(v11) = v12;
    goto LABEL_45;
  }
  v19 = Controller_Start(a1);
  v11 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v24 = v19;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xE0u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v24);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      32LL,
      "During controller reset recovery, controller start timed out",
      0LL,
      0LL);
    Controller_ReportFatalErrorEx(a1, 4LL, 4104LL, 0LL, v11, 0LL, 0LL, 0LL);
    goto LABEL_45;
  }
  result = Command_ControllerResetPostResetSuccess(*(_QWORD *)(a1 + 144));
  LODWORD(v11) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_RECORDER_SF_(
               *(PVOID *)(a1 + 72),
               4u,
               4u,
               0xE1u,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
LABEL_49:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v11;
    result = McTemplateK0pq_EtwWriteTransfer(
               v21,
               &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_COMPLETE,
               v22,
               *(_QWORD *)(a1 + 8),
               MessageGuid);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 816));
  return result;
}
