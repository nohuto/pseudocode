/*
 * XREFs of IppForwardingTagConstraintMatch @ 0x1400E9920
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     <none>
 */

char __fastcall IppForwardingTagConstraintMatch(int a1, int a2, char a3)
{
  if ( a1 == -1 )
    return 1;
  if ( a3 )
    return (a1 & a2) != 0;
  if ( ((a2 | a1) & 0xFFFFFFFE) != 0 )
    return ((a2 ^ a1) & 0xFFFFFFFE) == 0;
  return (a1 ^ ~(_BYTE)a2) & 1;
}
