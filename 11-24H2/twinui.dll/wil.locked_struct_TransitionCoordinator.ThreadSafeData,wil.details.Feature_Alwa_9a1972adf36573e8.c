/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@TransitionCoordinator@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ
 * Callees:
 *     ??1ThreadSafeData@TransitionCoordinator@@QEAA@XZ
 */

void __fastcall wil::locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        TransitionCoordinator::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  TransitionCoordinator::ThreadSafeData::~ThreadSafeData(this);
}
