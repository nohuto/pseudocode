/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCE00
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x1801CA014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        bool *a2)
{
  bool v5; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  if ( !a2 )
    return 2147500035LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    v5 = 1;
  else
    v5 = *((_BYTE *)this + 292) == 0;
  *a2 = v5;
  return 0LL;
}
