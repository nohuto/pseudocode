/*
 * XREFs of ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?SetReferenceVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?ReevaluateRootVisual@CCaptureRenderTarget@@QEAAXXZ
 */

void __fastcall CCaptureRenderTarget::SetReferenceVisual(CResource **this, struct CVisual *a2)
{
  wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=(this + 365, a2);
  CCaptureRenderTarget::ReevaluateRootVisual(this);
}
