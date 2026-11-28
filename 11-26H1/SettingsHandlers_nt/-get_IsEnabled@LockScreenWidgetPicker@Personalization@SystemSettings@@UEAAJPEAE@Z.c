/*
 * XREFs of ?get_IsEnabled@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180172000
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::get_IsEnabled(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  bool v4; // cf

  v2 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
      v4 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33) < 4uLL;
    else
      v4 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) < 4uLL;
    v2 = v4;
  }
  *a2 = v2;
  return 0LL;
}
