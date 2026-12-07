/*
 * XREFs of ?HideDDAVisuals@CComposition@@QEBAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?HideVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CComposition::HideDDAVisuals(CComposition *this)
{
  CVisualGroup *v1; // rcx

  v1 = (CVisualGroup *)*((_QWORD *)this + 778);
  if ( v1 )
  {
    CVisualGroup::HideVisuals(v1);
  }
}
