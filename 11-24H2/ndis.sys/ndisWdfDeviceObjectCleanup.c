/*
 * XREFs of ?ndisWdfDeviceObjectCleanup@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPCompleteRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRemoveMiniportFromGlobalList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

__int64 __fastcall ndisWdfDeviceObjectCleanup(_NDIS_MINIPORT_BLOCK *this)
{
  ndisPnPCompleteRemoveDevice(this);
  ndisRemoveMiniportFromGlobalList(this);
  ndisMDeleteMiniportBlockOnRemove(this);
  this->MiniportAdapterContext = 0LL;
  return 0LL;
}
