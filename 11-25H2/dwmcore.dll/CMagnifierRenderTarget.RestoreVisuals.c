/*
 * XREFs of ?RestoreVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CMagnifierRenderTarget::RestoreVisuals(CComposition **this)
{
  CVisualGroup *v2; // rcx
  CVisualGroup *v3; // rcx

  COffScreenRenderTarget::RestoreVisuals(this);
  v2 = this[368];
  if ( v2 )
  {
    CVisualGroup::RestoreVisuals(v2);
  }
  v3 = (CVisualGroup *)*((_QWORD *)this[3] + 778);
  if ( v3 )
  {
    CVisualGroup::RestoreVisuals(v3);
  }
}
