/*
 * XREFs of ?RestoreDDAVisuals@CComposition@@QEBAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 */

void __fastcall CComposition::RestoreDDAVisuals(CComposition *this)
{
  CVisualGroup *v1; // rcx

  v1 = (CVisualGroup *)*((_QWORD *)g_pComposition + 779);
  if ( v1 )
  {
    CVisualGroup::RestoreVisuals(v1);
  }
}
