/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_PROTOCOL_BLOCK@@$1?ndisProtocolList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<_NDIS_PROTOCOL_BLOCK *,&_NDIS_PROTOCOL_BLOCK * ndisProtocolList>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisProtocolList, (void *)8);
}
