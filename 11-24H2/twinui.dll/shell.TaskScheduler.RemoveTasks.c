/*
 * XREFs of ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z
 * Callers:
 *     ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall shell::TaskScheduler::RemoveTasks(shell::TaskScheduler *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, GUID *, shell::TaskScheduler *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           &GUID_NULL,
           this,
           0LL);
}
