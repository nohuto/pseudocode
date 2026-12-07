/*
 * XREFs of ??1CWindowPropertyTracker@@QEAA@XZ
 * Callers:
 *     ??1CAnimationScheduler@@QEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 */

void __fastcall CWindowPropertyTracker::~CWindowPropertyTracker(CWindowPropertyTracker *this)
{
  CWindowPropertyTracker::StopTrackingAllWindows(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this);
}
