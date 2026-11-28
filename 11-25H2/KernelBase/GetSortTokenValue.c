/*
 * XREFs of GetSortTokenValue @ 0x1800BC850
 * Callers:
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     MakeSortHashNode @ 0x180096C30 (MakeSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortTokenValue(int a1, int a2, int a3)
{
  if ( a2 > 0xFFFF || a1 > 4095 )
    return 0LL;
  else
    return a1 | (a2 << 16) | (a3 != 0 ? 0x8000 : 0);
}
