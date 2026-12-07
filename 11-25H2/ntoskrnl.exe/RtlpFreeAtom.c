/*
 * XREFs of RtlpFreeAtom
 * Callers:
 *     RtlAddAtomToAtomTableEx
 *     RtlCreateAtomTableEx
 *     RtlDestroyAtomTable
 *     RtlDestroyLowBoxAtoms
 *     RtlEmptyAtomTable
 *     RtlpAllocateAtomTableEntry
 *     RtlpDereferenceAtom
 *     RtlpFreeAllAtom
 * Callees:
 *     ExFreePoolWithTag
 *     PsReturnSharedPoolQuota
 */

void __fastcall RtlpFreeAtom(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 16);
  PsReturnSharedPoolQuota(*(PVOID *)(a1 - 16), *(_QWORD *)(a1 - 16 + 8), 0LL);
  ExFreePoolWithTag(v1, 0);
}
