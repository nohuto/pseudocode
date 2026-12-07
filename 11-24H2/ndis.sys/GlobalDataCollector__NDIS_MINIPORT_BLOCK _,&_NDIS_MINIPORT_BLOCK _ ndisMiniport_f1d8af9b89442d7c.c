/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_MINIPORT_BLOCK@@$1?ndisMiniportList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<_NDIS_MINIPORT_BLOCK *,&_NDIS_MINIPORT_BLOCK * ndisMiniportList>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisMiniportList, (void *)8);
}
