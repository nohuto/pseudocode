/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@U_NDIS_GLOBAL_TRIAGE_BLOCK@@$1?ndisGlobalTriageBlock@@3U1@A@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<_NDIS_GLOBAL_TRIAGE_BLOCK,&_NDIS_GLOBAL_TRIAGE_BLOCK ndisGlobalTriageBlock>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, ndisGlobalTriageBlock, (void *)0x1F0);
}
