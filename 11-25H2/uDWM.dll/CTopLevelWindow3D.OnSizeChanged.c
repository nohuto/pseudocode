/*
 * XREFs of ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 */

void __fastcall CTopLevelWindow3D::OnSizeChanged(RECT *this, const struct CSecondaryWindowRepresentation *a2)
{
  CTopLevelWindow3D::OnWindowSizeUpdated(this - 15);
}
