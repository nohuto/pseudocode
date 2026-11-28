/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18010F164
 * Callers:
 *     ??1BackTracker@@UEAA@XZ @ 0x1800C28FC (--1BackTracker@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        BackTracker::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  BackTracker::ThreadSafeData::~ThreadSafeData(this);
}
