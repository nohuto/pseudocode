/*
 * XREFs of PciBridgeInterface_Stall @ 0x14001BB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciBridgeInterface_Stall(__int64 a1, ULONG a2)
{
  KeStallExecutionProcessor(a2);
}
