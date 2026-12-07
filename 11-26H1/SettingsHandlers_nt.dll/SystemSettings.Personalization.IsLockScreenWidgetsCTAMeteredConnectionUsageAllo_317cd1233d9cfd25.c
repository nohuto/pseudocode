/*
 * XREFs of ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 *     ?IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ
 */

char __fastcall SystemSettings::Personalization::IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable(
        SystemSettings::Personalization *this)
{
  SystemSettings::Personalization *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( !SystemSettings::Personalization::IsInCTARegion(this)
    || !SystemSettings::Personalization::IsMeteredNetworkConnected(v1)
    || *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 235) )
  {
    return 1;
  }
  return v2;
}
