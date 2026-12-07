/*
 * XREFs of ?GetDeviceTransform@CDDARenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CDDARenderTarget::GetDeviceTransform(CDDARenderTarget *this)
{
  return (CDDARenderTarget *)((char *)this + 212);
}
