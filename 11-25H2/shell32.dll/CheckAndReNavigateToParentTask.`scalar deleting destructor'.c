/*
 * XREFs of ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z
 * Callees:
 *     ??1CheckAndReNavigateToParentTask@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CheckAndReNavigateToParentTask *__fastcall CheckAndReNavigateToParentTask::`scalar deleting destructor'(
        CheckAndReNavigateToParentTask *this)
{
  CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(this);
  CZeroInitNew::operator delete(this);
  return this;
}
