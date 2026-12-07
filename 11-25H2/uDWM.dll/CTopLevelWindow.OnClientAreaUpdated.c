/*
 * XREFs of ?OnClientAreaUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnClientAreaUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x400000);
}
