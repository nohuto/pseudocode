/*
 * XREFs of ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 * Callers:
 *     ?GDISurfaceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 */

__int64 __fastcall CWindowList::UpdateDesktopWindowReplacement(CWindowList *this, __int64 a2)
{
  char v2; // bl
  HWND ShellWindowForDesktop; // rax
  struct CWindowData *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0LL;
  ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(this, a2);
  if ( !ShellWindowForDesktop
    || (CWindowList::GetSyncedWindowDataByHwnd(this, ShellWindowForDesktop, &v7), !v7)
    || (*((_BYTE *)v7 + 736) & 1) == 0
    || (*((_BYTE *)v7 + 737) & 0x20) == 0 )
  {
    v2 = 1;
  }
  CDesktopManager::ShowDesktopWindowReplacement(CDesktopManager::s_pDesktopManagerInstance, v2, a2);
  return 0LL;
}
