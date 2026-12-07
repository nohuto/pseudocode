/*
 * XREFs of ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?IsEmpty@CTreeDirty@@QEBA_NXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 */

void __fastcall COffScreenRenderTarget::UpdateTargetDirty(COffScreenRenderTarget *this, const struct CTreeDirty *a2)
{
  __int64 v2; // r8

  if ( *((_DWORD *)this + 44) )
  {
    CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion((__int64)this + 320, (__int64)a2);
  }
  else if ( !CTreeDirty::IsEmpty(a2) )
  {
    CTargetDirtyBase<8>::SetFullDirty(v2 + 320);
  }
}
