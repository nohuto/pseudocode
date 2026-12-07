/*
 * XREFs of ?OnReferenceVisualChanged@CCaptureController@@IEAAXXZ
 * Callers:
 *     ?SetReferenceVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 */

void __fastcall CCaptureController::OnReferenceVisualChanged(CCaptureController *this)
{
  CCaptureRenderTarget **v1; // rsi
  CCaptureRenderTarget **i; // rbx

  v1 = (CCaptureRenderTarget **)*((_QWORD *)this + 21);
  for ( i = (CCaptureRenderTarget **)*((_QWORD *)this + 20); i != v1; ++i )
  {
    CCaptureRenderTarget::SetReferenceVisual(*i, *((struct CVisual **)this + 15));
  }
}
