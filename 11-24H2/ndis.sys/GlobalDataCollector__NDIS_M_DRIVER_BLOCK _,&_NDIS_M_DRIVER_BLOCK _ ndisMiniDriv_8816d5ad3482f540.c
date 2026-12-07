/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@PEAU_NDIS_M_DRIVER_BLOCK@@$1?ndisMiniDriverList@@3PEAU1@EA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<_NDIS_M_DRIVER_BLOCK *,&_NDIS_M_DRIVER_BLOCK * ndisMiniDriverList>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisMiniDriverList, (void *)8);
}
