/*
 * XREFs of ?DisplayModeChanged@CMagnifierControl@@QEAAXXZ
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?UpdateDesktopAndMonitorTopologyInformation@MagnifierExperienceHelper@@QEAAXXZ
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 */

void __fastcall CMagnifierControl::DisplayModeChanged(CMagnifierControl *this)
{
  MagnifierExperienceHelper *v2; // rcx
  CDesktopManager *v3; // rcx
  double *v4; // rdi
  double *i; // rbx

  v2 = (MagnifierExperienceHelper *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    MagnifierExperienceHelper::UpdateDesktopAndMonitorTopologyInformation(v2);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    v3 = CDesktopManager::s_pDesktopManagerInstance;
    if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
    {
      v4 = (double *)*((_QWORD *)this + 25);
      for ( i = *(double **)v4; i != v4; i = *(double **)i )
      {
        CDesktopManager::UpdateMonitorMagnification(v3, *((HMONITOR *)i + 2), i[3], (float)*((int *)i + 8));
        v3 = CDesktopManager::s_pDesktopManagerInstance;
      }
    }
  }
}
