/*
 * XREFs of PciPreScanAddBridgeWindowRequirements
 * Callers:
 *     PciPreScanUpdateParent
 * Callees:
 *     PciPreScanAddBridgeWindowRequirement
 */

unsigned __int64 __fastcall PciPreScanAddBridgeWindowRequirements(__int64 a1, __int64 a2)
{
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 176LL, *(_QWORD *)(a2 + 104) + 176LL);
  PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 112LL, *(_QWORD *)(a2 + 104) + 112LL);
  return PciPreScanAddBridgeWindowRequirement(*(_QWORD *)(a1 + 104) + 144LL, *(_QWORD *)(a2 + 104) + 144LL);
}
