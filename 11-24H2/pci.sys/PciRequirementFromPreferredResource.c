/*
 * XREFs of PciRequirementFromPreferredResource
 * Callers:
 *     PciPopulateBarRequirements
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall PciRequirementFromPreferredResource(_CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG result; // rax

  *(_BYTE *)(a2 + 1) = a1->Type;
  *(_WORD *)(a2 + 4) = a1->Flags;
  *(_BYTE *)(a2 + 2) = a1->ShareDisposition;
  *(_DWORD *)(a2 + 8) = a1->u.Generic.Length;
  *(_QWORD *)(a2 + 16) = a1->u.Generic.Start.QuadPart;
  *(_BYTE *)a2 = 1;
  *(_DWORD *)(a2 + 12) = 1;
  result = a1->u.Generic.Start.QuadPart - 1 + RtlCmDecodeMemIoResource(a1, 0LL);
  *(_QWORD *)(a2 + 24) = result;
  return result;
}
