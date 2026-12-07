/*
 * XREFs of ?OnRootVisualChanged@CCaptureController@@IEAAXXZ
 * Callers:
 *     ?SetRootVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 */

void __fastcall CCaptureController::OnRootVisualChanged(CCaptureController *this)
{
  CResource ***v1; // rsi
  CResource ***i; // rbx

  v1 = (CResource ***)*((_QWORD *)this + 20);
  for ( i = (CResource ***)*((_QWORD *)this + 19); i != v1; ++i )
  {
    CCaptureRenderTarget::SetTargetVisual(*i, *((struct CVisual **)this + 13));
  }
}
