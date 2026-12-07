/*
 * XREFs of ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisOidPreIovEnumNicSwitches@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     memset
 */

void __fastcall ndisIovCopyNicSwitchInfo(
        struct _NDIS_NIC_SWITCH_INFO *a1,
        struct _NDIS_NIC_SWITCH_BLOCK *a2,
        struct _NDIS_NIC_SWITCH_CAPABILITIES *a3)
{
  NDIS_NIC_SWITCH_FRIENDLYNAME *p_SwitchFriendlyName; // rcx
  _OWORD *v7; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm1
  ULONG v10; // ecx

  memset(&a1->Flags, 0, 0x238uLL);
  a1->Header = (NDIS_OBJECT_HEADER)37486976;
  p_SwitchFriendlyName = &a1->SwitchFriendlyName;
  a1->SwitchType = *((_DWORD *)a2 + 27);
  a1->SwitchId = *((_DWORD *)a2 + 9);
  v7 = (_OWORD *)((char *)a2 + 116);
  v8 = 4LL;
  do
  {
    *(_OWORD *)&p_SwitchFriendlyName->Length = *v7;
    *(_OWORD *)&p_SwitchFriendlyName->String[7] = v7[1];
    *(_OWORD *)&p_SwitchFriendlyName->String[15] = v7[2];
    *(_OWORD *)&p_SwitchFriendlyName->String[23] = v7[3];
    *(_OWORD *)&p_SwitchFriendlyName->String[31] = v7[4];
    *(_OWORD *)&p_SwitchFriendlyName->String[39] = v7[5];
    *(_OWORD *)&p_SwitchFriendlyName->String[47] = v7[6];
    p_SwitchFriendlyName = (NDIS_NIC_SWITCH_FRIENDLYNAME *)((char *)p_SwitchFriendlyName + 128);
    v9 = v7[7];
    v7 += 8;
    *(_OWORD *)&p_SwitchFriendlyName[-1].String[249] = v9;
    --v8;
  }
  while ( v8 );
  *(_DWORD *)&p_SwitchFriendlyName->Length = *(_DWORD *)v7;
  a1->NumVFs = *((_DWORD *)a2 + 158);
  a1->NumAllocatedVFs = *((_DWORD *)a2 + 18);
  a1->NumVPorts = a3->MaxNumVPorts;
  a1->NumActiveVPorts = *((_DWORD *)a2 + 12);
  v10 = *((_DWORD *)a2 + 162);
  a1->NumQueuePairsForDefaultVPort = v10;
  a1->NumQueuePairsForNonDefaultVPorts = a3->MaxNumQueuePairs - v10;
  a1->NumActiveDefaultVPortMacAddresses = *((_DWORD *)a2 + 163);
  a1->NumActiveNonDefaultVPortMacAddresses = *((_DWORD *)a2 + 164);
  a1->NumActiveDefaultVPortVlanIds = *((_DWORD *)a2 + 165);
  a1->NumActiveNonDefaultVPortVlanIds = *((_DWORD *)a2 + 166);
}
