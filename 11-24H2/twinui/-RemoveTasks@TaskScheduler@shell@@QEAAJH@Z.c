/*
 * XREFs of ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z @ 0x180389848
 * Callers:
 *     ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x180389650 (-OnDestroy@CShellItemThumbnailElement@@UEAAXXZ.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x180389878 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803898B0 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall shell::TaskScheduler::RemoveTasks(shell::TaskScheduler *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, GUID *, shell::TaskScheduler *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           &GUID_NULL,
           this,
           0LL);
}
