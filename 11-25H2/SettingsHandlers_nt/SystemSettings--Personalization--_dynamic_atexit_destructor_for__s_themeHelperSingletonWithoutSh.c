/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__ @ 0x1802F4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ @ 0x18005A8A4 (--1-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QE.c)
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__()
{
  if ( byte_18042F258 )
    wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>((void (__fastcall ***)(_QWORD, _QWORD))&qword_18042EE30);
}
