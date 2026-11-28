/*
 * XREFs of ?get_IsApplicable@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x18016F504 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        bool *a2)
{
  bool v5; // al

  if ( !a2 )
    return 2147500035LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    v5 = 1;
  else
    v5 = *((_BYTE *)this + 292) == 0;
  *a2 = v5;
  return 0LL;
}
