/*
 * XREFs of GetSortHashValue @ 0x180090530
 * Callers:
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortHashValue(__int16 *a1, unsigned int a2)
{
  int v2; // eax
  int i; // r8d
  int v5; // r9d
  __int16 v6; // ax
  int v7; // eax

  v2 = 12;
  for ( i = 10; *a1; v2 = v5 ^ v7 )
  {
    if ( !i )
      break;
    v5 = 2 * v2;
    v6 = *a1;
    if ( *a1 == 45 || v6 == 95 )
      v7 = i;
    else
      v7 = v6 & 0xDF;
    ++a1;
    --i;
  }
  return (((unsigned __int8)v2 ^ BYTE1(a2)) + ((unsigned __int16)(v2 ^ (a2 >> 8)) >> 8)) & 0x7F;
}
