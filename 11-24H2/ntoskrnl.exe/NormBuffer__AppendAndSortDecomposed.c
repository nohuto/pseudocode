/*
 * XREFs of NormBuffer__AppendAndSortDecomposed
 * Callers:
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 * Callees:
 *     Normalization__GetCharacterInfo
 *     NormBuffer__InsertAtBlockedLocation
 *     NormBuffer__SortBeforeSameClass
 */

char __fastcall NormBuffer__AppendAndSortDecomposed(_QWORD *a1, int a2)
{
  __int64 v3; // rcx
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v3 = a1[14];
  v7 = 0;
  Normalization__GetCharacterInfo(v3, a2, &v6, &v7);
  NormBuffer__SortBeforeSameClass(a1, v6);
  return NormBuffer__InsertAtBlockedLocation(a1, a2, v6, v7);
}
