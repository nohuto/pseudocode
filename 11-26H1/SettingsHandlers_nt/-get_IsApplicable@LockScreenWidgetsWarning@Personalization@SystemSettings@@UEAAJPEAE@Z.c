/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171E30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x180165424 (-IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettin.c)
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ @ 0x18016545C (-IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_.c)
 *     ?LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801660BC (-LockScreenWidgetsMissingDependencies@LockScreenWidgetsSingleton@Personalization@SystemSettings@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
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
        v7 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33) < 4uLL;
      else
        v7 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) < 4uLL;
      if ( !v7 )
        v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
