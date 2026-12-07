/*
 * XREFs of ?ForceFullDirty@CDDARenderTarget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall CDDARenderTarget::ForceFullDirty(CDDARenderTarget *this)
{
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 512);
}
