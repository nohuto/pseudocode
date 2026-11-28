/*
 * XREFs of ??1CRemoveLocationTask@@QEAA@XZ @ 0x180525154
 * Callers:
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1805251DC (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRemoveLocationTask::~CRemoveLocationTask(LPITEMIDLIST *this)
{
  ILFree(*this);
  ILFree(this[1]);
}
