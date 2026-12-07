/*
 * XREFs of ?OnTransformChanged@CCaptureController@@IEAAXXZ
 * Callers:
 *     ?SetTransform@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCTransform3D@@@Z
 * Callees:
 *     ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 */

void __fastcall CCaptureController::OnTransformChanged(CCaptureController *this)
{
  struct CResource ***v1; // rsi
  struct CResource ***i; // rbx

  v1 = (struct CResource ***)*((_QWORD *)this + 20);
  for ( i = (struct CResource ***)*((_QWORD *)this + 19); i != v1; ++i )
  {
    CCaptureRenderTarget::SetTransform(*i, *((struct CTransform3D **)this + 14));
  }
}
