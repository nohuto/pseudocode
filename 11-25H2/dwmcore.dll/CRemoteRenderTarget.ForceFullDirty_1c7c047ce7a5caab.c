/*
 * XREFs of ?ForceFullDirty@CRemoteRenderTarget@@UEAAXXZ
 * Callers:
 *     ?ForceFullDirty@CRemoteRenderTarget@@WEI@EAAXXZ
 *     ?ForceFullDirty@CRemoteRenderTarget@@WFA@EAAXXZ
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CRemoteRenderTarget::ForceFullDirty(CRemoteRenderTarget *this)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 240);
}
