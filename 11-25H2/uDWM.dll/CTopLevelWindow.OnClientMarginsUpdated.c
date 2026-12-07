/*
 * XREFs of ?OnClientMarginsUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnClientMarginsUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x2000);
}
