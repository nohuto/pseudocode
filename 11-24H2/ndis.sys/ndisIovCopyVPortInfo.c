/*
 * XREFs of ?ndisIovCopyVPortInfo@@YAXPEAU_NDIS_NIC_SWITCH_VPORT_INFO@@PEAU_NDIS_VPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisOidPreIovEnumVPorts@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     memset
 */

void __fastcall ndisIovCopyVPortInfo(struct _NDIS_NIC_SWITCH_VPORT_INFO *a1, struct _NDIS_VPORT_BLOCK *a2)
{
  NDIS_VPORT_NAME *p_VPortName; // rcx
  __int64 v5; // rdx
  _IF_COUNTED_STRING_LH *v6; // rax
  __int128 v7; // xmm1

  memset(&a1->VPortId, 0, 0x23CuLL);
  a1->Header = (NDIS_OBJECT_HEADER)37749120;
  p_VPortName = &a1->VPortName;
  a1->VPortId = a2->VPortParams.VPortId;
  a1->Flags = a2->VPortParams.Flags & 3;
  v5 = 4LL;
  a1->SwitchId = a2->VPortParams.SwitchId;
  v6 = &a2->VPortParams.VPortName;
  do
  {
    *(_OWORD *)&p_VPortName->Length = *(_OWORD *)&v6->Length;
    *(_OWORD *)&p_VPortName->String[7] = *(_OWORD *)&v6->String[7];
    *(_OWORD *)&p_VPortName->String[15] = *(_OWORD *)&v6->String[15];
    *(_OWORD *)&p_VPortName->String[23] = *(_OWORD *)&v6->String[23];
    *(_OWORD *)&p_VPortName->String[31] = *(_OWORD *)&v6->String[31];
    *(_OWORD *)&p_VPortName->String[39] = *(_OWORD *)&v6->String[39];
    *(_OWORD *)&p_VPortName->String[47] = *(_OWORD *)&v6->String[47];
    p_VPortName = (NDIS_VPORT_NAME *)((char *)p_VPortName + 128);
    v7 = *(_OWORD *)&v6->String[55];
    v6 = (_IF_COUNTED_STRING_LH *)((char *)v6 + 128);
    *(_OWORD *)&p_VPortName[-1].String[249] = v7;
    --v5;
  }
  while ( v5 );
  *(_DWORD *)&p_VPortName->Length = *(_DWORD *)&v6->Length;
  a1->AttachedFunctionId = a2->VPortParams.AttachedFunctionId;
  a1->NumQueuePairs = a2->VPortParams.NumQueuePairs;
  a1->InterruptModeration = a2->VPortParams.InterruptModeration;
  a1->VPortState = a2->VPortParams.VPortState;
  a1->ProcessorAffinity = a2->VPortParams.ProcessorAffinity;
  a1->LookaheadSize = a2->VPortParams.LookaheadSize;
  a1->NumFilters = a2->NumFilters;
}
