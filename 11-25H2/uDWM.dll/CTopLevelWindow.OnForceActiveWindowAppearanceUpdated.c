/*
 * XREFs of ?OnForceActiveWindowAppearanceUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?ForceActiveWindowAppearanceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnForceActiveWindowAppearanceUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 1081346);
}
