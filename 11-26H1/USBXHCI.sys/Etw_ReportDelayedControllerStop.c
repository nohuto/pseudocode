/*
 * XREFs of Etw_ReportDelayedControllerStop
 * Callers:
 *     Register_ControllerStop
 * Callees:
 *     McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer
 */

int __fastcall Etw_ReportDelayedControllerStop(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  int v5; // [rsp+28h] [rbp-A0h]
  char v6; // [rsp+30h] [rbp-98h]
  char v7; // [rsp+38h] [rbp-90h]
  int v8; // [rsp+40h] [rbp-88h]
  int v9; // [rsp+48h] [rbp-80h]
  int v10; // [rsp+50h] [rbp-78h]
  int v11; // [rsp+58h] [rbp-70h]
  int v12; // [rsp+60h] [rbp-68h]
  int v13; // [rsp+68h] [rbp-60h]
  int v14; // [rsp+90h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( (unk_140070E71 & 0x40) != 0 )
  {
    v14 = *(_DWORD *)(a2 + 176);
    v13 = *(unsigned __int8 *)(a2 + 656);
    v12 = *(unsigned __int16 *)(a2 + 652);
    v11 = *(unsigned __int16 *)(a2 + 648);
    v10 = *(unsigned __int16 *)(a2 + 668);
    v9 = *(unsigned __int16 *)(a2 + 664);
    v8 = *(_DWORD *)(a2 + 660);
    v7 = *(_BYTE *)(a2 + 721);
    v6 = *(_BYTE *)(a2 + 720);
    v5 = *(_DWORD *)(a2 + 644);
    LODWORD(v3) = McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer(
                    a2 + 714,
                    &USBXHCI_ETW_EVENT_CONTROLLER_DELAYED_STOP,
                    *(unsigned __int16 *)(a2 + 664),
                    *(_QWORD *)(a2 + 8),
                    a2 + 244,
                    v5,
                    v6,
                    v7,
                    v8,
                    v9,
                    v10,
                    v11,
                    v12,
                    v13,
                    a2 + 704,
                    a2 + 709,
                    a2 + 714,
                    *(_QWORD *)(a2 + 728),
                    v14,
                    a3);
  }
  return (int)v3;
}
