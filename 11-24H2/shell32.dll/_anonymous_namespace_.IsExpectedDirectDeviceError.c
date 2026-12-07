/*
 * XREFs of _anonymous_namespace_::IsExpectedDirectDeviceError
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsExpectedDirectDeviceError(int a1)
{
  return a1 == -2005270521 || a1 == -2005270523 || a1 == -2003238900;
}
