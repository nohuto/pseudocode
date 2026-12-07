/*
 * XREFs of ?UpdateTabletMode@CDesktopManager@@QEAAJH@Z
 * Callers:
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ?UpdateShellWindowFrameColorization@CWindowList@@QEAAJXZ
 */

__int64 __fastcall CDesktopManager::UpdateTabletMode(CDesktopManager *this, int a2)
{
  *((_BYTE *)this + 516) = a2 != 0;
  CWindowList::UpdateShellWindowFrameColorization(*((CWindowList **)this + 53));
  return 0LL;
}
