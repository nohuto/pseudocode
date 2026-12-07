/*
 * XREFs of ?ForceFullDirty@CDDisplayRenderTarget@@UEAAXXZ
 * Callers:
 *     ?ForceFullDirty@CDDisplayRenderTarget@@WEI@EAAXXZ
 *     ?ForceFullDirty@CDDisplayRenderTarget@@WFA@EAAXXZ
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CDDisplayRenderTarget::ForceFullDirty(CDDisplayRenderTarget *this)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30728);
}
