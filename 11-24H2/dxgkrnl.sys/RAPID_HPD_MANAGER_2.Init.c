/*
 * XREFs of ?Init@RAPID_HPD_MANAGER_2@@QEAAJXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RAPID_HPD_MANAGER_2::Init(RAPID_HPD_MANAGER_2 *this)
{
  PIO_WORKITEM WorkItem; // rax

  *((_QWORD *)this + 32) = this;
  *((_QWORD *)this + 31) = RAPID_HPD_MANAGER_2::OnReEnableTimerFired;
  WorkItem = IoAllocateWorkItem(g_pDriverObject);
  *((_QWORD *)this + 30) = WorkItem;
  return WorkItem == 0LL ? 0xC000009A : 0;
}
