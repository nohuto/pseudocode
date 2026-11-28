/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x14027F1E4
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x14012A384 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x140266018 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction((__int64)"IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  a1[47] |= 0x10u;
  v5 = IPSecLookupInHashTable((__int64)a1, (int *)qword_14022DA08);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  a1[47] &= ~0x10u;
  return v4;
}
