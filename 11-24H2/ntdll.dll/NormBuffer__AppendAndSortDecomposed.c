/*
 * XREFs of NormBuffer__AppendAndSortDecomposed
 * Callers:
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 * Callees:
 *     NormBuffer__InsertAtBlockedLocation
 *     NormBuffer__SortBeforeSameClass
 */

char __fastcall NormBuffer__AppendAndSortDecomposed(_QWORD *a1, int a2)
{
  __int64 v4; // r8
  char v5; // bl
  __int64 v6; // r9

  v4 = (__int64)a2 >> 7;
  v5 = *(_BYTE *)((a2 & 0x7F)
                + ((unsigned __int64)*(unsigned __int8 *)(v4 + *(_QWORD *)(a1[14] + 32LL)) << 7)
                + *(_QWORD *)(a1[14] + 40LL)
                - 128);
  NormBuffer__SortBeforeSameClass(a1, v5 & 0x3F, v4);
  LOBYTE(v6) = v5 & 0xC0;
  return NormBuffer__InsertAtBlockedLocation(a1, a2, v5 & 0x3F, v6);
}
