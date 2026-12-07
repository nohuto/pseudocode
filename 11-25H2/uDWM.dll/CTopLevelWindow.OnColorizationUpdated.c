/*
 * XREFs of ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnColorizationUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x100000);
}
