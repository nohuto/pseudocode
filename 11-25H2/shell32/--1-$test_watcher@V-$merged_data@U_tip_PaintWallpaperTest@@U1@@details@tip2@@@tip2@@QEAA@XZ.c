/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18003316C
 * Callers:
 *     _PaintBatch::BeginBatch_::_1_::dtor$0 @ 0x1805FEDA0 (_PaintBatch--BeginBatch_--_1_--dtor$0.c)
 *     _PaintBatch::EndBatch_::_1_::dtor$0 @ 0x1805FEDEC (_PaintBatch--EndBatch_--_1_--dtor$0.c)
 *     _PaintBatch::ProcessBatch_::_1_::dtor$0 @ 0x18060024F (_PaintBatch--ProcessBatch_--_1_--dtor$0.c)
 *     _PaintBatch::PaintMonitor_::_1_::dtor$0 @ 0x18060145E (_PaintBatch--PaintMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800331C0 (-Release@-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180033250 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::~test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 56);
  if ( v2 )
    tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::Release(v2);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
