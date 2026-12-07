/*
 * XREFs of ?HideVisuals@CCaptureRenderTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CCaptureRenderTarget::HideVisuals(CCaptureRenderTarget *this)
{
  CVisualGroup *v2; // rcx

  v2 = (CVisualGroup *)*((_QWORD *)this + 391);
  if ( v2 )
  {
    CVisualGroup::HideVisuals(v2);
  }
  COffScreenRenderTarget::HideVisuals(this);
}
