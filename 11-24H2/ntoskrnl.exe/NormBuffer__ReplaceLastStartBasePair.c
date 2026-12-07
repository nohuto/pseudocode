/*
 * XREFs of NormBuffer__ReplaceLastStartBasePair
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     Normalization__GetThirdAndLastDecomposedCharPlane0
 *     NormBuffer__AppendAndSortDecomposed
 */

char __fastcall NormBuffer__ReplaceLastStartBasePair(__int64 a1, int a2, char a3, char a4)
{
  int ThirdAndLastDecomposedCharPlane0; // eax

  ThirdAndLastDecomposedCharPlane0 = Normalization__GetThirdAndLastDecomposedCharPlane0(
                                       *(_QWORD *)(a1 + 112),
                                       *(_DWORD *)(a1 + 88));
  *(_WORD *)(*(_QWORD *)(a1 + 80) - 2LL) = a2;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 88) = a2;
  *(_BYTE *)(a1 + 92) = a3;
  *(_BYTE *)(a1 + 93) = a4;
  if ( ThirdAndLastDecomposedCharPlane0 )
  {
    return NormBuffer__AppendAndSortDecomposed((_QWORD *)a1, ThirdAndLastDecomposedCharPlane0);
  }
  else
  {
    return 1;
  }
}
