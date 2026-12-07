/*
 * XREFs of ??_GCPropertyChangeRecord@CWindowPropertyTracker@@QEAAPEAXI@Z
 * Callers:
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?_StopTrackingWindowByIndex@CWindowPropertyTracker@@AEAAXH@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

void **__fastcall CWindowPropertyTracker::CPropertyChangeRecord::`scalar deleting destructor'(void **this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 1);
  DefaultHeap::Free(this);
  return this;
}
