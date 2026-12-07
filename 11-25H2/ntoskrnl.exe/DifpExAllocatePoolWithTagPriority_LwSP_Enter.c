/*
 * XREFs of DifpExAllocatePoolWithTagPriority_LwSP_Enter
 * Callers:
 *     <none>
 * Callees:
 *     DifpLwSPProcessPrePoolAlloc
 */

ULONG __fastcall DifpExAllocatePoolWithTagPriority_LwSP_Enter(__int64 a1)
{
  return DifpLwSPProcessPrePoolAlloc(*(_DWORD *)(a1 + 36), *(_QWORD *)(a1 + 40));
}
