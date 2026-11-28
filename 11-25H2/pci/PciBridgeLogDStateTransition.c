/*
 * XREFs of PciBridgeLogDStateTransition @ 0x14000EC20
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceEndDStateTransition @ 0x14000C8D0 (PciLogDeviceEndDStateTransition.c)
 *     PciLogDeviceBeginDStateTransition @ 0x14000E0B0 (PciLogDeviceBeginDStateTransition.c)
 */

__int64 __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, unsigned int a3)
{
  if ( a2 )
    return PciLogDeviceBeginDStateTransition(a1, a3, 0);
  else
    return PciLogDeviceEndDStateTransition(a1, a3, 0);
}
