/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@K$1?ndisMaxNumberOfProcessors@@3KA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<unsigned long,&unsigned long ndisMaxNumberOfProcessors>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisMaxNumberOfProcessors, (void *)4);
}
