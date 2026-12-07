/*
 * XREFs of NormBuffer__InsertAtBlockedLocation
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__AppendAndSortDecomposed
 * Callees:
 *     NormBuffer__AppendEx
 *     NormBuffer__Insert
 */

char __fastcall NormBuffer__InsertAtBlockedLocation(_QWORD *a1, int a2, char a3, __int64 a4)
{
  __int16 *v5; // r8

  v5 = (__int16 *)a1[13];
  if ( v5 == (__int16 *)a1[5] )
  {
    return NormBuffer__AppendEx((__int64)a1, a2, a3, a4);
  }
  else
  {
    return NormBuffer__Insert(a1, a2, v5, a4);
  }
}
