/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x18053579C
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805358D0 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180535A40 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRemoveLocationTask@@QEAA@XZ @ 0x180535714 (--1CRemoveLocationTask@@QEAA@XZ.c)
 */

LPITEMIDLIST *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CRemoveLocationTask::~CRemoveLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
