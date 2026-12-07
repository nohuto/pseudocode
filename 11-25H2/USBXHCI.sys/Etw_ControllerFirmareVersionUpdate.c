/*
 * XREFs of Etw_ControllerFirmareVersionUpdate
 * Callers:
 *     Command_D0EntryPostInterruptsEnabled
 *     Register_ParseCapabilityRegister
 * Callees:
 *     McTemplateK0pqqqqqqqsssxqqqt_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_ControllerFirmareVersionUpdate(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v3; // [rsp+20h] [rbp-88h]
  int v4; // [rsp+28h] [rbp-80h]
  int v5; // [rsp+30h] [rbp-78h]
  int v6; // [rsp+38h] [rbp-70h]
  int v7; // [rsp+40h] [rbp-68h]
  int v8; // [rsp+48h] [rbp-60h]
  int v9; // [rsp+50h] [rbp-58h]
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+80h] [rbp-28h]
  int v12; // [rsp+88h] [rbp-20h]
  int v13; // [rsp+90h] [rbp-18h]

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    v13 = *(unsigned __int8 *)(a2 + 1160);
    v12 = *(_DWORD *)(a2 + 176);
    v11 = *(_DWORD *)(a2 + 792);
    v10 = *(_DWORD *)(a2 + 864);
    v9 = *(unsigned __int8 *)(a2 + 656);
    v8 = *(unsigned __int16 *)(a2 + 652);
    v7 = *(unsigned __int16 *)(a2 + 648);
    v6 = *(unsigned __int16 *)(a2 + 668);
    v5 = *(unsigned __int16 *)(a2 + 664);
    v4 = *(_DWORD *)(a2 + 660);
    v3 = *(_DWORD *)(a2 + 644);
    return McTemplateK0pqqqqqqqsssxqqqt_EtwWriteTransfer(
             a2 + 714,
             &USBXHCI_ETW_EVENT_CONTROLLER_FIRMWARE_VERSION_UPDATE,
             a2 + 709,
             *(_QWORD *)(a2 + 8),
             v3,
             v4,
             v5,
             v6,
             v7,
             v8,
             v9,
             a2 + 704,
             a2 + 709,
             a2 + 714,
             *(_QWORD *)(a2 + 728),
             v10,
             v11,
             v12,
             v13);
  }
  return result;
}
