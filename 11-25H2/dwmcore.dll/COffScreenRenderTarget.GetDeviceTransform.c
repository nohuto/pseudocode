/*
 * XREFs of ?GetDeviceTransform@COffScreenRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall COffScreenRenderTarget::GetDeviceTransform(COffScreenRenderTarget *this)
{
  return (COffScreenRenderTarget *)((char *)this + 128);
}
