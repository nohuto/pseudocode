/*
 * XREFs of _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800E1814
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800E149C (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134 @ 0x1805E98D4 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$134.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsExpectedDirectDeviceError(int a1)
{
  return a1 == -2005270521 || a1 == -2005270523 || a1 == -2003238900;
}
