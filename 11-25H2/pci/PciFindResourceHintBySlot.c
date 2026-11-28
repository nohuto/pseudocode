/*
 * XREFs of PciFindResourceHintBySlot @ 0x14007F748
 * Callers:
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x14004F66C (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciBridgeFixChildrenResourceHints @ 0x140050AE0 (PciBridgeFixChildrenResourceHints.c)
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciBridgeSpreadExtraResources @ 0x140059054 (PciBridgeSpreadExtraResources.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x14005E8C4 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1400808F0 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciBridgeRevalidateSpreadResources @ 0x140080AB0 (PciBridgeRevalidateSpreadResources.c)
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindResourceHintBySlot(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
      goto LABEL_6;
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
