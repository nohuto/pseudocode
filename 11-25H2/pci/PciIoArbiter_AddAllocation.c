/*
 * XREFs of PciIoArbiter_AddAllocation @ 0x140050E60
 * Callers:
 *     <none>
 * Callees:
 *     PciAddOrBacktrackIoAllocation @ 0x140084AB0 (PciAddOrBacktrackIoAllocation.c)
 */

__int64 __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, ArbAddAllocation);
}
