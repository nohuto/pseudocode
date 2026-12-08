/*
 * XREFs of PciRequirementInsideWindow
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(_CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, _IO_RESOURCE_DESCRIPTOR *a2)
{
  ULONGLONG v3; // rax
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  Start = 0LL;
  return (a1->Type == 1 || a1->Type == 3 || a1->Type == 7)
      && (v3 = RtlCmDecodeMemIoResource(a1, &Start)) != 0
      && Start <= a2->u.Port.MinimumAddress.QuadPart
      && Start + v3 - 1 >= a2->u.Port.MaximumAddress.QuadPart;
}
