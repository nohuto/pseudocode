/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCF00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x1801BEC30 (-IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettin.c)
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x1801BEC68 (-IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_.c)
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801BFAD8 (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        bool *a2)
{
  bool v3; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  SystemSettings::Personalization *v5; // rcx
  SystemSettings::Personalization *v6; // rcx

  v3 = 0;
  if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 233) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(Instance) )
    {
      if ( SystemSettings::Personalization::IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable(v5) )
        v3 = SystemSettings::Personalization::IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable(v6) != 0;
    }
  }
  *a2 = v3;
  return 0LL;
}
