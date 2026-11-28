/*
 * XREFs of PciIsFixedRequirement @ 0x14001D0C8
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x140070120 (PciArbitrateRequirementInsideBridgeWindow.c)
 *     PciBridgeFilterRequirement @ 0x14007E7C4 (PciBridgeFilterRequirement.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  ULONGLONG v3; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  return a1->Type && (v1 = RtlIoDecodeMemIoResource(a1, 0LL, &v4, &v3)) != 0 && v3 - v4 + 1 == v1;
}
