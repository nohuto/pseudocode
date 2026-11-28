/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180043450
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction@@@details@wil@@QEAA_NXZ @ 0x18004F5AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestructi.c)
 *     ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ @ 0x18004FC44 (--$emplace@$$V@-$optional@V-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@.c)
 *     ??$emplace@$$V@?$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper@Personalization@SystemSettings@@XZ @ 0x1800513C8 (--$emplace@$$V@-$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper.c)
 */

SystemSettings::Personalization::ThemeHelper *SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  SystemSettings::Personalization::ThemeHelper *result; // rax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction>::GetImpl'::`2'::impl) )
    result = (SystemSettings::Personalization::ThemeHelper *)std::optional<wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>>::emplace<>();
  else
    result = (SystemSettings::Personalization::ThemeHelper *)std::optional<SystemSettings::Personalization::ThemeHelper>::emplace<>();
  SystemSettings::Personalization::g_themeHelperSingleton = result;
  return result;
}
