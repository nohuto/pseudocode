/*
 * XREFs of ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMTimerDpcX@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMWakeUpDpc@@YAXPEAX000@Z
 *     ?ndisMWakeUpDpcX@@YAXPEAX000@Z
 *     ndisInterruptDpc
 *     ndisMDpc
 *     ndisMDpcX
 *     ndisMTimerObjectDpc
 *     ndisQueuedMiniportDpcWorkItem
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 */

void __fastcall ndisTraceDpcStart(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  _NET_LUID_LH v4; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-58h]
  _WORD WnodeEventItem[2]; // [rsp+30h] [rbp-48h] BYREF
  char v8; // [rsp+34h] [rbp-44h]
  __int16 v9; // [rsp+35h] [rbp-43h]
  char v10; // [rsp+37h] [rbp-41h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]
  GUID v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+5Ch] [rbp-1Ch]
  int v16; // [rsp+60h] [rbp-18h]
  int v17; // [rsp+64h] [rbp-14h]
  unsigned int Number; // [rsp+68h] [rbp-10h]
  int v19; // [rsp+6Ch] [rbp-Ch]

  v15 = 0x20000;
  WnodeEventItem[1] = 0;
  v9 = 0;
  v10 = 0;
  v12 = 0LL;
  v14 = 0;
  v19 = 0;
  v4.Value = (ULONG64)a1->NetLuid;
  v8 = 21;
  v16 = (v4.Value >> 24) & 0xFFFFFF;
  v13 = EtwGuidNdisReceive;
  v17 = a2;
  Number = KeGetPcr()->Prcb.Number;
  WnodeEventItem[0] = 64;
  v11 = qword_140133270;
  IoWMIWriteEvent(WnodeEventItem);
  if ( (byte_140123105 & 2) != 0 )
  {
    LODWORD(v6) = a2;
    McTemplateK0qq_EtwWriteTransfer(v5, &DpcStart, &a1->InterfaceGuid, (a1->NetLuid.Value >> 24) & 0xFFFFFF, v6);
  }
}
