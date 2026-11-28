/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227398
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18006BDA8 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800DF7C4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801C0B98 (--1-$test_data_control@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800331C0 (-Release@-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>::Release(result);
  return result;
}
