/*
 * XREFs of PciPtmDeviceIsValidConfig @ 0x140064240
 * Callers:
 *     PciPtmControlInterface_Disable @ 0x140063C40 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x140063E00 (PciPtmControlInterface_Enable.c)
 *     PciPtmControlInterface_QueryGranularity @ 0x1400640D0 (PciPtmControlInterface_QueryGranularity.c)
 *     PciPtmControlInterface_QueryTimeSource @ 0x140064120 (PciPtmControlInterface_QueryTimeSource.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPtmDeviceIsValidConfig(__int64 a1)
{
  if ( !a1 )
    return 3221225485LL;
  if ( *(_DWORD *)a1 == 9 )
    return 3221225659LL;
  if ( *(_DWORD *)a1 || !*(_WORD *)(a1 + 292) )
    return 3221225488LL;
  return (*(_DWORD *)(a1 + 300) & 1) == 0 ? 0xC0000182 : 0;
}
