/*
 * XREFs of DifpExFreePool_LwSP_Enter
 * Callers:
 *     <none>
 * Callees:
 *     DifpLwSPProcessPostPoolAlloc
 */

__int64 __fastcall DifpExFreePool_LwSP_Enter(__int64 a1)
{
  return DifpLwSPProcessPostPoolAlloc(*(_QWORD *)(a1 + 8));
}
