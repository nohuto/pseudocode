/*
 * XREFs of ?SignalDesktopModeSwitchImpl@CAnalogCompositorManager@@AEAAJ_K@Z
 * Callers:
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callees:
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 */

__int64 __fastcall CAnalogCompositorManager::SignalDesktopModeSwitchImpl(CAnalogCompositorManager *this, __int64 a2)
{
  *((_QWORD *)this + 8) = a2;
  return CAnalogCompositorManager::UpdateHolographicLockState(this);
}
