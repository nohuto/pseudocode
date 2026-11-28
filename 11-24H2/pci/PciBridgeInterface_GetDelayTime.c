/*
 * XREFs of PciBridgeInterface_GetDelayTime @ 0x140004AC0
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_GetDelayTime @ 0x140004AD8 (PciDevice_GetDelayTime.c)
 */

__int64 __fastcall PciBridgeInterface_GetDelayTime(__int64 a1, __int64 a2, __int64 a3)
{
  return PciDevice_GetDelayTime(a1, a2, a3);
}
