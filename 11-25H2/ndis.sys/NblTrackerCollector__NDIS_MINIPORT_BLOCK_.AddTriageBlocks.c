/*
 * XREFs of ?AddTriageBlocks@?$NblTrackerCollector@U_NDIS_MINIPORT_BLOCK@@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAddNblTrackerToTriageArray@@YAXPEAVTriageDataArray@@PEAUNDIS_NBL_TRACKER_HANDLE__@@@Z
 */

void __fastcall NblTrackerCollector<_NDIS_MINIPORT_BLOCK>::AddTriageBlocks(__int64 a1, TriageDataArray *a2)
{
  ndisAddNblTrackerToTriageArray(a2, *(_QWORD *)(a1 + 4080));
}
