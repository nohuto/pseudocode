/*
 * XREFs of PciBridgeInterface_Delay
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_DelayByTimePassive
 */

NTSTATUS __fastcall PciBridgeInterface_Delay(__int64 a1, _QWORD *a2)
{
  return PciDevice_DelayByTimePassive(a2);
}
