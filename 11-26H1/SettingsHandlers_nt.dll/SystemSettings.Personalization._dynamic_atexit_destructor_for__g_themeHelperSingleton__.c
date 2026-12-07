/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__()
{
  SystemSettings::Personalization::ThemeHelper::~ThemeHelper((SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton);
}
