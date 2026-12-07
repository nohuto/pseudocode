/*
 * XREFs of ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?MouseLeaveWindow@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW@@@Z
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 * Callees:
 *     ?ChangeMouseOver@CTopLevelWindow@@AEAAXPEAVCVisual@@@Z
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 */

void __fastcall CTopLevelWindow::NotifyMouseLeave(CTopLevelWindow *this)
{
  CTopLevelWindow::UpdateCapturedButton(this, 0);
  CTopLevelWindow::ChangeMouseOver(this, 0LL);
}
