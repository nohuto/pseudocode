/*
 * XREFs of PciKsrCompareBusSlotKeys @ 0x140062278
 * Callers:
 *     PciKsrCompareKsrDataOnBusAndSlot @ 0x14002DF10 (PciKsrCompareKsrDataOnBusAndSlot.c)
 *     PciKsrLowerBoundKsrData @ 0x14002E5B4 (PciKsrLowerBoundKsrData.c)
 *     PciKsrCompareDeviceOnBusAndSlot @ 0x1400622D0 (PciKsrCompareDeviceOnBusAndSlot.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrCompareBusSlotKeys(_DWORD *a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // edx

  if ( *a1 >= *a2 )
  {
    if ( *a1 > *a2 )
      return 1LL;
    v2 = a1[1];
    v3 = a2[1];
    v4 = v2 & 0x1F;
    v5 = v3 & 0x1F;
    if ( v4 >= v5 )
    {
      if ( v4 <= v5 )
      {
        v6 = (unsigned __int8)v2 >> 5;
        v7 = (unsigned __int8)v3 >> 5;
        if ( v6 >= v7 )
          return v6 > v7;
        return 0xFFFFFFFFLL;
      }
      return 1LL;
    }
  }
  return 0xFFFFFFFFLL;
}
