/*
 * XREFs of ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ
 * Callers:
 *     ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>(
        void (__fastcall ***a1)(_QWORD, _QWORD))
{
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    (**a1)(a1, 0LL);
  }
}
