/*
 * XREFs of ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetTitlebarHeight@CTopLevelWindow@@AEBAHXZ
 *     ?SetHeight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 */

__int64 __fastcall CTopLevelWindow::ResizeVisualToTitlebar(CTopLevelWindow *this, struct CVisual *a2)
{
  LONG TitlebarHeight; // eax

  CVisual::SetInsetFromParentLeft(a2, 0);
  CVisual::SetInsetFromParentTop(a2, 0);
  CVisual::SetInsetFromParentRight(a2, 0);
  TitlebarHeight = CTopLevelWindow::GetTitlebarHeight(this);
  CVisual::SetHeight(a2, TitlebarHeight);
  return 0LL;
}
