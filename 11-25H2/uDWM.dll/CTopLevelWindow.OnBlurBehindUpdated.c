/*
 * XREFs of ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?BlurBehindChange@CWindowList@@UEAAJPEAUIDwmWindow@@PEBU_DWM_BLURBEHIND@@@Z
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnBlurBehindUpdated(CTopLevelWindow *this)
{
  CRenderDataVisual *v2; // rcx

  v2 = (CRenderDataVisual *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    CRenderDataVisual::ClearInstructions(v2);
  }
  CVisual::SetDirtyFlags(this, 0x80000);
}
