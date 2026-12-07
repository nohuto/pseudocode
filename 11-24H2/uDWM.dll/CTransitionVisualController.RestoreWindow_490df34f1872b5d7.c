/*
 * XREFs of ?RestoreWindow@CTransitionVisualController@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ??1CAnimationComponent@@UEAA@XZ
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 */

void __fastcall CTransitionVisualController::RestoreWindow(_RTL_CRITICAL_SECTION *this, HWND a2)
{
  struct CWindowData *WindowDataByHwnd; // rax

  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                       a2);
  if ( WindowDataByHwnd )
  {
    CTransitionVisualController::RestoreWindow(this, WindowDataByHwnd, 1);
  }
}
