/*
 * XREFs of ?IsRemoteAppMode@CWindowList@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CWindowList::IsRemoteAppMode(CWindowList *this)
{
  return (unsigned int)(*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) - 5) <= 2;
}
