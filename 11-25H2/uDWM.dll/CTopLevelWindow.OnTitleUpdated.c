/*
 * XREFs of ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnTitleUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x10000);
}
