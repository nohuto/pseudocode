/*
 * XREFs of PciApplyBrokenVideoHack @ 0x14005F590
 * Callers:
 *     PciApplyInitialHacks @ 0x14007F1E4 (PciApplyInitialHacks.c)
 * Callees:
 *     ArbBuildAssignmentOrdering @ 0x14006F8BC (ArbBuildAssignmentOrdering.c)
 *     ArbFreeOrderingList @ 0x1400707A8 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciApplyBrokenVideoHack(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 696);
  ArbFreeOrderingList(v1 + 56);
  ArbFreeOrderingList(v1 + 72);
  result = ArbBuildAssignmentOrdering(v1, v3, L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 8uLL);
  return result;
}
