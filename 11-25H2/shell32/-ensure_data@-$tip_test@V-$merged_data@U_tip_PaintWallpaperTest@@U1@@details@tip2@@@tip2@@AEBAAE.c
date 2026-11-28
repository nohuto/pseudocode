/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18006BDA8 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@1@XZ @ 0x1800C5B3C (--C-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_da.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800DF7C4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801400D8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800331C0 (-Release@-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801FFD6C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ @ 0x180219494 (--0-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rcx

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x128uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v4 = tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>(v2);
    v5 = *a1;
    *a1 = (volatile signed __int32 *)v4;
    if ( v5 )
      tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::Release(v5);
  }
  return a1;
}
