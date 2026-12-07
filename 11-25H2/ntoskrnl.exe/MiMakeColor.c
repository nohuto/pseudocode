/*
 * XREFs of MiMakeColor
 * Callers:
 *     MiInitializePartitionFreeZeroLists
 *     MmRelocatePfnList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeColor(char a1, char a2, unsigned __int8 a3, char a4, char a5)
{
  return a3 | ((a2 & 1 | (2 * (a1 & 0x3F | ((a4 & 3 | (4 * (a5 & 3u))) << 7)))) << 8);
}
