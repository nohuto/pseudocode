/*
 * XREFs of Controller_LogDiagnosticsOnD0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetPreProcessedSystemPowerAction
 *     McTemplateK0pqqhq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_qLLL
 */

void __fastcall Controller_LogDiagnosticsOnD0Entry(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  int PreProcessedSystemPowerAction; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebp
  int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
                 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v4);
  v9 = PreProcessedSystemPowerAction;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0pqqhq_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 868),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_START_V1,
      v8,
      *(_QWORD *)(v4 + 8),
      a2,
      v5,
      *(unsigned __int8 *)(v4 + 868),
      PreProcessedSystemPowerAction);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v9;
    LODWORD(v12) = a2;
    WPP_RECORDER_SF_qLLL(
      *(PVOID *)(v4 + 72),
      v7,
      4u,
      0x3Fu,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a1,
      v12,
      v13,
      v5);
  }
  v10 = *(_DWORD *)(v4 + 820);
  if ( v5 )
  {
    if ( (unsigned int)(v10 - 1) <= 1 )
    {
      return;
    }
  }
  else if ( v10 == 7 || !v10 )
  {
    return;
  }
  if ( *(_DWORD *)(v4 + 644) == 1 )
  {
    v11 = *(unsigned __int16 *)(v4 + 652) | (*(unsigned __int16 *)(v4 + 648) << 16);
  }
  else
  {
    v11 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v11,
    v10 | (v5 << 16),
    (__int64)"D0 Entry - WDF and Pre Processed System Power Action are different");
}
