/*
 * XREFs of Etw_ControllerCreate
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_ControllerCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // r11d
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // r8
  int v8; // edi
  __int64 v9; // r10
  __int64 v10; // rdx
  NTSTATUS result; // eax
  int v12; // [rsp+20h] [rbp-B8h]
  int v13; // [rsp+28h] [rbp-B0h]
  int v14; // [rsp+30h] [rbp-A8h]
  int v15; // [rsp+38h] [rbp-A0h]
  int v16; // [rsp+40h] [rbp-98h]
  int v17; // [rsp+48h] [rbp-90h]
  int v18; // [rsp+50h] [rbp-88h]
  int v19; // [rsp+78h] [rbp-60h]
  int v20; // [rsp+80h] [rbp-58h]
  int v21; // [rsp+88h] [rbp-50h]
  int v22; // [rsp+90h] [rbp-48h]

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    v3 = *(unsigned __int8 *)(a2 + 1160);
    v4 = *(unsigned __int8 *)(a2 + 656);
    v5 = a2 + 709;
    v6 = *(unsigned __int16 *)(a2 + 652);
    v7 = a2 + 714;
    v8 = *(unsigned __int16 *)(a2 + 648);
    v9 = a2 + 704;
    v10 = *(unsigned __int16 *)(a2 + 668);
    v22 = v3;
    v21 = *(_DWORD *)(a2 + 176);
    v20 = *(_DWORD *)(a2 + 792);
    v19 = *(_DWORD *)(a2 + 864);
    v18 = v4;
    v17 = v6;
    v16 = v8;
    v15 = v10;
    v14 = *(unsigned __int16 *)(a2 + 664);
    v13 = *(_DWORD *)(a2 + 660);
    v12 = *(_DWORD *)(a2 + 644);
    return McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer(
             v3,
             v10,
             v7,
             *(_QWORD *)(a2 + 8),
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v9,
             v5,
             v7,
             *(_QWORD *)(a2 + 728),
             v19,
             v20,
             v21,
             v22);
  }
  return result;
}
