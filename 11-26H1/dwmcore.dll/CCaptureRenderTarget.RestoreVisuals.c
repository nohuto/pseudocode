/*
 * XREFs of ?RestoreVisuals@CCaptureRenderTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CCaptureRenderTarget::RestoreVisuals(CComposition **this)
{
  CVisualGroup *v2; // rcx

  COffScreenRenderTarget::RestoreVisuals(this);
  v2 = this[353];
  if ( v2 )
  {
    CVisualGroup::RestoreVisuals(v2);
  }
}
