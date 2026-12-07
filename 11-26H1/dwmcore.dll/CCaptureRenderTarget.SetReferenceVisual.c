/*
 * XREFs of ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 *     ?OnReferenceVisualChanged@CCaptureController@@IEAAXXZ
 *     ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?ReevaluateRootVisual@CCaptureRenderTarget@@QEAAXXZ
 */

void __fastcall CCaptureRenderTarget::SetReferenceVisual(CCaptureRenderTarget *this, struct CVisual *a2)
{
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)this + 325, (__int64)a2);
  CCaptureRenderTarget::ReevaluateRootVisual((struct CVisual **)this);
}
