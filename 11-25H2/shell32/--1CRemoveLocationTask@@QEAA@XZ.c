/*
 * XREFs of ??1CRemoveLocationTask@@QEAA@XZ @ 0x180535714
 * Callers:
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x18053579C (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRemoveLocationTask::~CRemoveLocationTask(LPITEMIDLIST *this)
{
  ILFree(*this);
  ILFree(this[1]);
}
