/*
 * XREFs of ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 * Callers:
 *     ?SignalDesktopModeSwitchImpl@CAnalogCompositorManager@@AEAAJ_K@Z
 *     ?ToggleLockBackstopImpl@CAnalogCompositorManager@@AEAAJ_N@Z
 * Callees:
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?PartitionToggleHolographicSuspension@CCompositor@@QEAAJ_N@Z
 */

__int64 __fastcall CAnalogCompositorManager::UpdateHolographicLockState(CAnalogCompositorManager *this)
{
  __int64 v1; // rcx

  if ( !*((_BYTE *)this + 72) )
  {
    v1 = *((_QWORD *)this + 8);
    if ( v1 )
    {
      CDesktopManager::IsLogonDesktop(v1);
    }
  }
  return CCompositor::PartitionToggleHolographicSuspension(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance
                                                           + 6));
}
