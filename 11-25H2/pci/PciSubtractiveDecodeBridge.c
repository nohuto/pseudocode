/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x14001BE58
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 *     PciDecodesFromDeviceResources @ 0x14007B1CC (PciDecodesFromDeviceResources.c)
 *     PciBuildCurrentResourceList @ 0x14007D964 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 52) != 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 47) == 1 || !*(_BYTE *)(a1 + 1049) )
    return 1;
  return (*(_DWORD *)(a1 + 1712) & 0x40000LL) != 0;
}
