/*
 * XREFs of PciSubtractiveDecodeBridge
 * Callers:
 *     PciBridgeInterface_Constructor
 *     PciBuildCurrentResourceList
 *     PciBuildRequirementsList
 *     PciDecodesFromDeviceResources
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 52) != 1 )
  {
    return 0;
  }
  if ( *(_BYTE *)(a1 + 47) == 1 || !*(_BYTE *)(a1 + 1049) )
  {
    return 1;
  }
  return (*(_DWORD *)(a1 + 1712) & 0x40000LL) != 0;
}
