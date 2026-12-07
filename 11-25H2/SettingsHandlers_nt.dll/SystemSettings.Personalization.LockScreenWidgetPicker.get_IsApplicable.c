/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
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
    if ( !SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(Instance)
      && SystemSettings::Personalization::IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable(v5)
      && SystemSettings::Personalization::IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable(v6) )
    {
      v3 = *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 236) != 0;
    }
  }
  *a2 = v3;
  return 0LL;
}
