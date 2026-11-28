/*
 * XREFs of IppGetAddressEntrySize @ 0x140097A90
 * Callers:
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressEntrySize(int a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 == 4 )
    return 104LL;
  v2 = a1 - 1;
  if ( !v2 )
    return 240LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 104LL;
  if ( v3 == 1 )
    return 224LL;
  else
    return 0LL;
}
