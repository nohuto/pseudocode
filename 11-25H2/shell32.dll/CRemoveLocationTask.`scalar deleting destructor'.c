/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??1CRemoveLocationTask@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPITEMIDLIST *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CRemoveLocationTask::~CRemoveLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
