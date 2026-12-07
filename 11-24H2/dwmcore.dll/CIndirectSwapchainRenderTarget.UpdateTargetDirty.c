/*
 * XREFs of ?UpdateTargetDirty@CIndirectSwapchainRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CIndirectSwapchainRenderTarget::UpdateTargetDirty(
        CIndirectSwapchainRenderTarget *this,
        const struct CTreeDirty *a2)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 320);
}
