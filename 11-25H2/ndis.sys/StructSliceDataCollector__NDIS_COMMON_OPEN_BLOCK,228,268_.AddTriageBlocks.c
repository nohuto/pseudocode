/*
 * XREFs of ?AddTriageBlocks@?$StructSliceDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@$0OE@$0BAM@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall StructSliceDataCollector<_NDIS_COMMON_OPEN_BLOCK,228,268>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)(a1 + 228), (void *)0x28);
}
