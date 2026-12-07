/*
 * XREFs of NormBuffer__AppendEx
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__InsertAtBlockedLocation
 * Callees:
 *     NormBuffer__Append
 */

char __fastcall NormBuffer__AppendEx(__int64 a1, int a2, char a3, char a4)
{
  __int64 v7; // r11
  __int64 v8; // rax
  char result; // al

  if ( !NormBuffer__Append(a1, a2) )
  {
    return 0;
  }
  v8 = *(_QWORD *)(v7 + 40) - 2LL;
  *(_DWORD *)(v7 + 56) = a2;
  *(_QWORD *)(v7 + 64) = v8;
  result = 1;
  *(_BYTE *)(v7 + 72) = a3;
  *(_BYTE *)(v7 + 73) = a4;
  return result;
}
