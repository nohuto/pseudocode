/*
 * XREFs of ?OnGraphicsDeviceLost@CDesktopManager@@SAXXZ
 * Callers:
 *     ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 * Callees:
 *     ?OnGraphicsDeviceLost@CWindowList@@QEAAXXZ
 */

void CDesktopManager::OnGraphicsDeviceLost(void)
{
  CWindowList::OnGraphicsDeviceLost(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
}
