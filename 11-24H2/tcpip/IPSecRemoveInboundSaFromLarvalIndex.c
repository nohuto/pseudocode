/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x140264090
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140264008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 112);
  if ( (result & 8) != 0 )
  {
    result = IPSecDeleteFromHashTable(a1 + 64);
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return result;
}
