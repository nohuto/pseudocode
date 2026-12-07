/*
 * XREFs of ?OnContentBoundsUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnContentBoundsUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x4000000);
}
