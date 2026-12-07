/*
 * XREFs of ?DisplayModeChanged@CProjectedShadowScene@@QEAAXXZ
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?PositionProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProjectedShadowScene::DisplayModeChanged(CProjectedShadowScene *this)
{
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CProjectedShadowScene::PositionProjectedShadowReceiverVisual(this);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
