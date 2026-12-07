/*
 * XREFs of ?CommitRecordedStatistics@CGlobalCompositionSurfaceInfo@@UEBAJXZ
 * Callers:
 *     ?RecordCompositionSurfaceUpdates@CComposition@@QEAAJXZ
 * Callees:
 *     ?CommitRecordedStatistics@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAJXZ
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CommitRecordedStatistics(CGlobalCompositionSurfaceInfo *this)
{
  return CGlobalCompositionSurfaceInfo::CBindInfo::CommitRecordedStatistics((CGlobalCompositionSurfaceInfo *)((char *)this + 112));
}
