/*
 * XREFs of ?ToggleLockBackstopImpl@CAnalogCompositorManager@@AEAAJ_N@Z
 * Callers:
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?SetBackStop@CDesktopManager@@SAXPEAVCAccent@@@Z
 * Callees:
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 */

__int64 __fastcall CAnalogCompositorManager::ToggleLockBackstopImpl(CAnalogCompositorManager *this, char a2)
{
  *((_BYTE *)this + 72) = a2;
  return CAnalogCompositorManager::UpdateHolographicLockState(this);
}
