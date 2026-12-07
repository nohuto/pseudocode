/*
 * XREFs of NdisMInitializeScatterGatherDma
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 */

NDIS_STATUS __stdcall NdisMInitializeScatterGatherDma(
        NDIS_HANDLE MiniportAdapterHandle,
        BOOLEAN Dma64BitAddresses,
        ULONG MaximumPhysicalMapping)
{
  return ndisMInitializeScatterGatherDmaInternal(
           (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
           *((PDEVICE_OBJECT *)MiniportAdapterHandle + 479),
           Dma64BitAddresses,
           0,
           2u,
           MaximumPhysicalMapping);
}
