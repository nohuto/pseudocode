/*
 * XREFs of ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800C5DD0
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18006BDA8 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801400D8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  *a1 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  v4 = a1 + 1;
  *v4 = 0LL;
  v4[1] = a1;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  v4[4] = 0LL;
  *((_BYTE *)v4 + 40) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v4);
  v5 = *a2;
  a1[7] = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 280));
  return a1;
}
