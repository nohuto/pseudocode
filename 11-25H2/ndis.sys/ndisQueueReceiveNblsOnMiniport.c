/*
 * XREFs of ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 * Callers:
 *     ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callees:
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 */

void __fastcall ndisQueueReceiveNblsOnMiniport(struct _NDIS_SELECTIVE_SUSPEND *a1, struct _NET_BUFFER_LIST *a2)
{
  struct _NET_BUFFER_LIST *NblInNblChain; // rax

  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(a2, 0LL, *((_QWORD *)a1 + 77), 1u, 1u);
  }
  NblInNblChain = NdisLastNblInNblChain(a2);
  **((_QWORD **)a1 + 71) = a2;
  *((_QWORD *)a1 + 71) = NblInNblChain;
}
