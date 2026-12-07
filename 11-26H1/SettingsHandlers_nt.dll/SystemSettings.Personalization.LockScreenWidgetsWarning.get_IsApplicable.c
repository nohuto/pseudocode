/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsWarning::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetsWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  SystemSettings::Personalization *v5; // rcx
  SystemSettings::Personalization *v6; // rcx
  bool v7; // cf

  v3 = 0;
  if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 233) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( !SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies(Instance)
      && SystemSettings::Personalization::IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable(v5)
      && SystemSettings::Personalization::IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable(v6)
      && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 236) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
      {
        v7 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33) < 4uLL;
      }
      else
      {
        v7 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) < 4uLL;
      }
      if ( !v7 )
      {
        v3 = 1;
      }
    }
  }
  *a2 = v3;
  return 0LL;
}
