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

void __fastcall COffScreenRenderTarget::UpdateTransformAndTreeBounds(
        COffScreenRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v6; // r8

  COffScreenRenderTarget::CalcTransform(this, a2, a3, a4);
  COffScreenRenderTarget::CalcTreeBounds(this, v5, v6);
}
