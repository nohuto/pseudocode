/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x180388B90
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180255728 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1802F1234 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1800D15DC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800D2FB4 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z @ 0x180388B28 (-RemoveTasks@TaskScheduler@shell@@QEAAJH@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v4; // rax
  unsigned int v5; // ebx
  shell::TaskScheduler *v6; // rsi
  shell::TaskScheduler *v7; // rcx
  shell::TaskScheduler *v8; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 && (v6 = shell::TaskScheduler::TaskScheduler(v4, a2, &TOID_ShellItemThumbnailElement)) != 0LL )
  {
    v7 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
    if ( v7 )
    {
      shell::TaskScheduler::RemoveTasks(v7);
      v8 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
      if ( v8 )
        shell::TaskScheduler::`scalar deleting destructor'(v8);
    }
    *((_QWORD *)this + 27) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
