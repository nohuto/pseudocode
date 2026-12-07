/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BackTracker@@UEAA@XZ
 * Callees:
 *     ??1ThreadSafeData@BackTracker@@QEAA@XZ
 */

void __fastcall wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BackTracker::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  BackTracker::ThreadSafeData::~ThreadSafeData(this);
}
