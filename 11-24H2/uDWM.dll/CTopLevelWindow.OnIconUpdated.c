/*
 * XREFs of ?OnIconUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnIconUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x20000);
}
