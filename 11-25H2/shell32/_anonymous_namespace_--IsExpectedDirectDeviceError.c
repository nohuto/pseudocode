/*
 * XREFs of _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800DFB3C
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800DF7C4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134 @ 0x180600388 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$134.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsExpectedDirectDeviceError(int a1)
{
  return a1 == -2005270521 || a1 == -2005270523 || a1 == -2003238900;
}
