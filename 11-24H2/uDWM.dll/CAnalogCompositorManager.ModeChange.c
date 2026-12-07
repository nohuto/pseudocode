/*
 * XREFs of ?ModeChange@CAnalogCompositorManager@@SAJXZ
 * Callers:
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 */

__int64 CAnalogCompositorManager::ModeChange(void)
{
  CAnalogCompositorManager::GetInstance();
  return 0LL;
}
