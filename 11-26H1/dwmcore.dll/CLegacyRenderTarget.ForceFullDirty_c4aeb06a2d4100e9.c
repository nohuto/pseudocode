/*
 * XREFs of ?ForceFullDirty@CLegacyRenderTarget@@UEAAXXZ
 * Callers:
 *     ?ForceFullDirty@CLegacyRenderTarget@@WEI@EAAXXZ
 *     ?ForceFullDirty@CLegacyRenderTarget@@WFA@EAAXXZ
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CLegacyRenderTarget::ForceFullDirty(CLegacyRenderTarget *this)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30344);
}
