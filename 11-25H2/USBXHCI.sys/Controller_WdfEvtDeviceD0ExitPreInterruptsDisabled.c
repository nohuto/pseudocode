/*
 * XREFs of Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetPreProcessedSystemPowerAction
 *     ControllerPreInterruptsDisableAcpiCallout
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qLLL
 */

__int64 __fastcall Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // r8
  int PreProcessedSystemPowerAction; // r15d
  __int64 v9; // rcx
  __int64 v10; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  int MessageGuida; // [rsp+20h] [rbp-48h]
  char v14[8]; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int16 v17; // [rsp+30h] [rbp-38h]
  char v18[4]; // [rsp+38h] [rbp-30h]
  char v19[4]; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400712C0)
                 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v4);
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    v17 = *(unsigned __int8 *)(v4 + 868);
    v15 = v5;
    MessageGuida = a2;
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 868),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_PRE_INTERRUPTS_START,
      v7,
      *(_QWORD *)(v4 + 8),
      MessageGuida,
      v15,
      v17);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v19 = v5;
    *(_DWORD *)v18 = PreProcessedSystemPowerAction;
    LODWORD(v16) = a2;
    WPP_RECORDER_SF_qLLL(
      *(PVOID *)(v4 + 72),
      v6,
      4u,
      0x5Bu,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a1,
      v16,
      *(_DWORD *)v18,
      *(_DWORD *)v19);
  }
  ControllerPreInterruptsDisableAcpiCallout(a1);
  Interrupter_D0ExitPreInterruptsDisabled(*(_QWORD *)(v4 + 128));
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v16) = 0;
    *(_DWORD *)v14 = v5;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v9,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_PRE_INTERRUPTS_COMPLETE,
      v10,
      *(_QWORD *)(v4 + 8),
      MessageGuid,
      *(_QWORD *)v14,
      v16);
  }
  return 0LL;
}
