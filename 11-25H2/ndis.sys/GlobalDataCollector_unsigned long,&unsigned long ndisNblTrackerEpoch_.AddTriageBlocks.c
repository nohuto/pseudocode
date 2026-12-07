/*
 * XREFs of ?AddTriageBlocks@?$GlobalDataCollector@K$1?ndisNblTrackerEpoch@@3KA@@SAXPEAXPEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall GlobalDataCollector<unsigned long,&unsigned long ndisNblTrackerEpoch>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  return TriageDataArray::AddDataBlock(a2, (char *)&ndisNblTrackerEpoch, (void *)4);
}
