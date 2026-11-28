/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1800D190C
 * Callers:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800CFC68 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D15A8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x180389330 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803898B0 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
