/*
 * XREFs of PciIoArbiter_QueryArbitrate
 * Callers:
 *     <none>
 * Callees:
 *     PciArbitrateRequirementInsideBridgeWindow
 */

__int64 __fastcall PciIoArbiter_QueryArbitrate(__int64 a1, __int64 a2)
{
  return !PciArbitrateRequirementInsideBridgeWindow(
            *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL),
            *(_QWORD *)(**(_QWORD **)a2 + 32LL),
            *(_IO_RESOURCE_DESCRIPTOR **)(**(_QWORD **)a2 + 24LL),
            *(_DWORD *)(**(_QWORD **)a2 + 16LL))
       ? 0xC0000001
       : 0;
}
