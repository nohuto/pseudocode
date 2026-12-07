/*
 * XREFs of ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 * Callers:
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 * Callees:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?OnGraphicsDeviceLost@CDesktopManager@@SAXXZ
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 */

void __fastcall CGraphicsDeviceManager::HandleGraphicsDeviceLost(CGraphicsDeviceManager *this, __int64 a2, __int64 a3)
{
  CGraphicsDeviceManager::ReleaseGraphicsDevice(this, a2, a3);
  CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(this);
  CDesktopManager::OnGraphicsDeviceLost();
}
