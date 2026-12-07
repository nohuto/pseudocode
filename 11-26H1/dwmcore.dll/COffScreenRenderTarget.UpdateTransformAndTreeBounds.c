/*
 * XREFs of ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 * Callers:
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?ProcessSetTransform@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETTRANSFORM@@@Z
 *     ?ProcessUpdate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET@@@Z
 *     ?ProcessUpdateTargetBounds@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_UPDATETARGETBOUNDS@@@Z
 * Callees:
 *     ?CalcTransform@COffScreenRenderTarget@@IEAAXXZ
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 */

void __fastcall COffScreenRenderTarget::UpdateTransformAndTreeBounds(COffScreenRenderTarget *this)
{
  __int64 v2; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v3; // r8

  COffScreenRenderTarget::CalcTransform(this);
  COffScreenRenderTarget::CalcTreeBounds(this, v2, v3);
}
