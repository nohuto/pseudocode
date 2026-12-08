/*
 * XREFs of ndisNsiSyncMiniportMediaConnectStateNotification
 * Callers:
 *     ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 */

char __fastcall ndisNsiSyncMiniportMediaConnectStateNotification(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_IF_BLOCK *IfBlock; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  IfBlock = a1->IfBlock;
  v3[0] = 1LL;
  v4 = 4;
  v5 = 644;
  v3[1] = &IfBlock->MediaConnectState;
  return ndisNsiNotifyClientInterfaceChange(IfBlock, 0, (__int64)v3, 1);
}
