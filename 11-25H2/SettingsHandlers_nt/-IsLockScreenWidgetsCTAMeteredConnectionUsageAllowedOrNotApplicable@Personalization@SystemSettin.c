/*
 * XREFs of ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x1801BEC30
 * Callers:
 *     ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCD90 (-get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCE60 (-get_IsApplicable@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCF00 (-get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCF60 (-get_IsEnabled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCFC0 (-get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801BE978 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ @ 0x1801BEC98 (-IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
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
