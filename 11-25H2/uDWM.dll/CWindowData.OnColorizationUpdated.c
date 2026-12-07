/*
 * XREFs of ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?CheckForMaximizedChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetCornerStyle@CWindowList@@UEAAJPEAUIDwmWindow@@W4CORNER_STYLE@@@Z
 *     ?SetPartColor@CWindowList@@UEAAJPEAUIDwmWindow@@PEBUNCPART_COLOR@@@Z
 *     ?SetUseDarkModeColors@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateShellWindowFrameColorization@CWindowList@@QEAAJXZ
 * Callees:
 *     ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 */

void __fastcall CWindowData::OnColorizationUpdated(CWindowData *this)
{
  CTopLevelWindow *v2; // rcx
  CWindowIconic *v3; // rcx

  v2 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    CTopLevelWindow::OnColorizationUpdated(v2);
  }
  v3 = (CWindowIconic *)*((_QWORD *)this + 61);
  if ( v3 )
  {
    CWindowIconic::OnColorizationUpdated(v3, 1);
  }
}
