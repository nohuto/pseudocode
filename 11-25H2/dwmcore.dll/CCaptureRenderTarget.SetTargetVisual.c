/*
 * XREFs of ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?OnRootVisualChanged@CCaptureController@@IEAAXXZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?ReevaluateRootVisual@CCaptureRenderTarget@@QEAAXXZ
 */

void __fastcall CCaptureRenderTarget::SetTargetVisual(CResource **this, struct CVisual *a2)
{
  wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=(this + 389, a2);
  CCaptureRenderTarget::ReevaluateRootVisual(this);
}
