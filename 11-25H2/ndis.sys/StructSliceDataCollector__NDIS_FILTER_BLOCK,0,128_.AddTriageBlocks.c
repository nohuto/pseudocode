/*
 * XREFs of ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_FILTER_BLOCK@@$0A@$0IA@@@SAXPEAU_NDIS_FILTER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall StructSliceDataCollector<_NDIS_FILTER_BLOCK,0,128>::AddTriageBlocks(char *a1, TriageDataArray *this)
{
  return TriageDataArray::AddDataBlock(this, a1, (void *)0x80);
}
