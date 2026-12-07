/*
 * XREFs of PciIsFixedRequirement
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow
 *     PciBridgeFilterRequirement
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(_IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  ULONGLONG v3; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  return a1->Type && (v1 = RtlIoDecodeMemIoResource(a1, 0LL, &v4, &v3)) != 0 && v3 - v4 + 1 == v1;
}
