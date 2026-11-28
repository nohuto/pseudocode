/*
 * XREFs of InsertLegacyDecomposedCharacter @ 0x180010FE0
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     InsertLegacyDecomposedCharacter @ 0x180010FE0 (InsertLegacyDecomposedCharacter.c)
 * Callees:
 *     InsertLegacyDecomposedCharacter @ 0x180010FE0 (InsertLegacyDecomposedCharacter.c)
 */

__int64 __fastcall InsertLegacyDecomposedCharacter(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // ecx
  int i; // r8d
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int16 v9; // r10
  int v10; // edx
  int v11; // eax
  __int64 result; // rax

  v4 = (a2 - (__int64)a1) >> 1;
  if ( (int)v4 < 1 )
    return 0LL;
  v5 = 0;
  for ( i = 600; ; i = v11 )
  {
    if ( v5 > i )
      return 1LL;
    v7 = (i + v5) / 2;
    v8 = 3LL * v7;
    v9 = LegacyDecompositionTable[3 * v7];
    if ( *a1 == v9 )
      break;
    v10 = v7 + 1;
    v11 = v7 - 1;
    if ( *a1 >= v9 )
    {
      v5 = v10;
      v11 = i;
    }
  }
  *a1 = LegacyDecompositionTable[3 * v7 + 1];
  LODWORD(result) = InsertLegacyDecomposedCharacter(a1, a2);
  if ( (int)v4 - (int)result < 1 )
    return (unsigned int)result;
  a1[(int)result] = LegacyDecompositionTable[v8 + 2];
  return (unsigned int)(result + 1);
}
