/*
 * XREFs of ?ndisIovDeleteNicSwitchDefaultVPortAndPFBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisIovDeleteDefaultNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidPostIovDeleteNicSwitch@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 */

void __fastcall ndisIovDeleteNicSwitchDefaultVPortAndPFBlock(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2)
{
  _LIST_ENTRY *SwitchBySwitchId; // rax
  _LIST_ENTRY *v4; // rsi
  _LIST_ENTRY *Blink; // rbp
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  __int64 v7; // rdx
  struct _NDIS_MINIPORT_BLOCK *v8; // rbx
  __int64 v9; // rcx
  _NDIS_MINIPORT_BLOCK *NextMiniport; // rax
  KIRQL v11; // dl
  __int64 v12; // rdx
  wchar_t *Buffer; // rax
  struct _NDIS_MINIPORT_BLOCK **Reserved28; // r8
  _NDIS_OPEN_BLOCK *OpenQueue; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp+18h] BYREF

  NewIrql = 0;
  SwitchBySwitchId = ndisIovFindSwitchBySwitchId(a1, a2);
  v4 = SwitchBySwitchId;
  if ( SwitchBySwitchId )
  {
    Blink = SwitchBySwitchId[2].Blink;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(a1, 0);
    v8 = VPortByVPortIdInternal;
    v9 = *(_QWORD *)&VPortByVPortIdInternal->Header.Type;
    if ( *(struct _NDIS_MINIPORT_BLOCK **)(*(_QWORD *)&VPortByVPortIdInternal->Header.Type + 8LL) != VPortByVPortIdInternal )
    {
      goto LABEL_10;
    }
    NextMiniport = VPortByVPortIdInternal->NextMiniport;
    if ( *(struct _NDIS_MINIPORT_BLOCK **)&NextMiniport->Header.Type != v8 )
    {
      goto LABEL_10;
    }
    *(_QWORD *)&NextMiniport->Header.Type = v9;
    *(_QWORD *)(v9 + 8) = NextMiniport;
    a1->MiniportThread = (void *)((__int64)a1->MiniportThread & v7);
    v11 = NewIrql;
    --a1->NumActiveVPorts;
    KeReleaseSpinLock(&a1->Lock, v11);
    a1->PFBlock = 0LL;
    v12 = *(_QWORD *)&v8->Reserved4.Length;
    if ( *(struct _NDIS_MINIPORT_BLOCK **)(v12 + 8) != (struct _NDIS_MINIPORT_BLOCK *)&v8->32
      || (Buffer = v8->Reserved4.Buffer,
          *(struct _NDIS_MINIPORT_BLOCK **)Buffer != (struct _NDIS_MINIPORT_BLOCK *)&v8->32)
      || (*(_QWORD *)Buffer = v12,
          *(_QWORD *)(v12 + 8) = Buffer,
          --LODWORD(v4[3].Flink),
          Reserved28 = (struct _NDIS_MINIPORT_BLOCK **)v8->Reserved28,
          Reserved28[1] != (struct _NDIS_MINIPORT_BLOCK *)&v8->48)
      || (OpenQueue = v8->OpenQueue, OpenQueue->MacHandle != &v8->48) )
    {
LABEL_10:
      __fastfail(3u);
    }
    OpenQueue->MacHandle = Reserved28;
    Reserved28[1] = (struct _NDIS_MINIPORT_BLOCK *)OpenQueue;
    --HIDWORD(Blink[1].Blink);
    ExFreePoolWithTag(v8, 0);
    ExFreePoolWithTag(Blink, 0);
  }
}
