/*
 * XREFs of ?OnRootVisualChanged@CCaptureController@@IEAAXXZ
 * Callers:
 *     ?SetRootVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 */

void __fastcall CCaptureController::OnRootVisualChanged(CCaptureController *this)
{
  CCaptureRenderTarget **v1; // rsi
  CCaptureRenderTarget **i; // rbx

  v1 = (CCaptureRenderTarget **)*((_QWORD *)this + 21);
  for ( i = (CCaptureRenderTarget **)*((_QWORD *)this + 20); i != v1; ++i )
  {
    CCaptureRenderTarget::SetTargetVisual(*i, *((struct CVisual **)this + 13));
  }
}
