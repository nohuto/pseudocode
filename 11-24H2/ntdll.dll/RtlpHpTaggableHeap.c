/*
 * XREFs of RtlpHpTaggableHeap
 * Callers:
 *     RtlpHpTagDestroyHeap
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpTaggableHeap(__int64 a1)
{
  return *(_DWORD *)(a1 + 16) == -571548178
      && a1 != qword_1801D71D8[2 * (unsigned int)dword_180184D08[BYTE1(RtlpHpEnvHandle)]];
}
