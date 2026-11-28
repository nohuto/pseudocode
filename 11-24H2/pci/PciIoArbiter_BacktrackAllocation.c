/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x140051C90
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x140084C80 (PciAddOrBacktrackIoAllocation.c)
 */

__int64 __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, ArbBacktrackAllocation);
}
