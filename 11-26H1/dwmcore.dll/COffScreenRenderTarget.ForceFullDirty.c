/*
 * XREFs of ?ForceFullDirty@COffScreenRenderTarget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall COffScreenRenderTarget::ForceFullDirty(COffScreenRenderTarget *this)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 312);
}
